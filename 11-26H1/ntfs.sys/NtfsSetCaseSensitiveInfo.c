/*
 * XREFs of NtfsSetCaseSensitiveInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer
 *     NtfsCaseSensitiveInfoAccessCheck
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupTransaction
 *     NtfsClearPrefixHashForTree
 *     NtfsDoesDirHaveCaseDifferingNames
 *     NtfsIsFileDeleteable
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateStandardInformation
 */

__int64 __fastcall NtfsSetCaseSensitiveInfo(__int64 a1, _DWORD *a2, PIRP a3, __int64 a4, __int64 a5)
{
  int v7; // r13d
  char v8; // r15
  char v9; // di
  int v10; // ebx
  unsigned int v11; // r8d
  __int64 *v12; // rdi
  __int64 v13; // r12
  unsigned int v14; // r8d
  __int64 v15; // r9
  __int64 v16; // r11
  unsigned int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  unsigned int v20; // eax
  _DWORD *p_Type; // [rsp+F8h] [rbp+10h] BYREF
  int v23; // [rsp+100h] [rbp+18h]
  __int64 v24; // [rsp+108h] [rbp+20h]

  v24 = a4;
  p_Type = a2;
  LOWORD(v7) = 0;
  v8 = 0;
  v9 = 0;
  p_Type = &a3->AssociatedIrp.MasterIrp->Type;
  if ( *(_BYTE *)(a5 + 88) == 3 )
  {
    if ( *(_QWORD *)(a1 + 400) )
    {
      v10 = -1072103423;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_44;
      }
      v11 = 990976;
      goto LABEL_4;
    }
    v12 = (__int64 *)(a4 + 184);
    v10 = NtfsCaseSensitiveInfoAccessCheck(a1, (__int64)a3, *(_QWORD **)(a4 + 184), a5);
    if ( v10 < 0 )
    {
      goto LABEL_43;
    }
    v13 = *v12;
    v7 = *(_DWORD *)(*v12 + 16);
    if ( (*p_Type & 1) != 0 )
    {
      if ( (dword_140099CD4 & 1) == 0 )
      {
        v10 = -1073741637;
        if ( NtfsStatusDebugFlags )
        {
          v14 = 990999;
LABEL_14:
          NtfsStatusTraceAndDebugInternal(0LL, v10, v14);
        }
LABEL_43:
        v9 = 0;
        goto LABEL_44;
      }
      v15 = *(_QWORD *)(a4 + 192);
      if ( a4 == *(_QWORD *)(v15 + 32) )
      {
        v16 = *(_QWORD *)(v15 + 248);
        v23 = *(_DWORD *)(*(_QWORD *)(v16 + 16) + 48LL);
        if ( (v23 & 0x200100) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            v17 = *(unsigned __int16 *)(v16 + 6);
            if ( v17 > 0x40 || (v17 & 1) != 0 )
            {
              v17 = 0;
            }
            LODWORD(p_Type) = v17;
            McTemplateU0ppwwpipdwd_EtwWriteTransfer(
              *(unsigned __int16 *)(a4 + 264) >> 1,
              &fileinfo_c7973,
              KeGetCurrentThread());
          }
          v10 = -1073741790;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_43;
          }
          v14 = 991030;
          goto LABEL_14;
        }
      }
      if ( (v7 & 0x400) == 0 )
      {
        if ( (dword_140099CD4 & 2) != 0 && !NtfsIsFileDeleteable(a1, v13, &p_Type) )
        {
          v10 = -1073741567;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_43;
          }
          v14 = 991047;
          goto LABEL_14;
        }
        NtfsClearPrefixHashForTree(a1, a4);
        *(_DWORD *)(*v12 + 16) |= 0x400u;
        v8 = 1;
      }
      v12 = (__int64 *)(a4 + 184);
LABEL_41:
      if ( v8 )
      {
        NtfsUpdateStandardInformation(a1, *v12, a4);
        NtfsCleanupTransaction(a1, v10, 0);
        NtfsCheckpointCurrentTransaction(a1);
        v9 = 1;
        goto LABEL_44;
      }
      goto LABEL_43;
    }
    if ( *(_WORD *)a4 != 1795 )
    {
      if ( *(_WORD *)a4 != 1796 )
      {
        goto LABEL_41;
      }
      v12 = (__int64 *)(a4 + 184);
    }
    if ( (v7 & 0x400) != 0 )
    {
      if ( NtfsDoesDirHaveCaseDifferingNames(a1, a4) )
      {
        v10 = -1073740621;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_43;
        }
        v14 = 991079;
        goto LABEL_14;
      }
      *(_DWORD *)(*v12 + 16) &= ~0x400u;
      v8 = 1;
    }
    goto LABEL_41;
  }
  v10 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v11 = 990970;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
  }
LABEL_44:
  if ( v8 && !v9 )
  {
    v18 = *(_QWORD *)(a4 + 184);
    v19 = *(_DWORD *)(v18 + 16);
    if ( (v7 & 0x400) != 0 )
    {
      v20 = v19 | 0x400;
    }
    else
    {
      v20 = v19 & 0xFFFFFBFF;
    }
    *(_DWORD *)(v18 + 16) = v20;
  }
  return (unsigned int)v10;
}
