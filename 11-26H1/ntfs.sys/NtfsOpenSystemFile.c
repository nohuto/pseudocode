/*
 * XREFs of NtfsOpenSystemFile
 * Callers:
 *     NtfsMountVolume
 *     NtfsUpgradeAttributeDefTable
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreatePrerestartScb
 *     NtfsIncrementCloseCounts
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateScbFromAttribute
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsOpenSystemFile(_QWORD *a1, _WORD **a2, __int64 a3, int a4, __int64 a5, int a6, char a7)
{
  _WORD *v11; // rbx
  UNICODE_STRING *p_DestinationString; // r10
  __int16 v13; // ax
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 result; // rax
  unsigned int *v17; // r12
  bool v18; // sf
  signed __int64 v19; // r9
  unsigned int v20; // ecx
  unsigned int v21; // eax
  __int64 v22; // rcx
  signed __int64 v23; // r11
  signed __int64 v24; // rdi
  __int64 v25; // r10
  signed __int64 v26; // r9
  __int64 v27; // [rsp+58h] [rbp-50h] BYREF
  _WORD *v28; // [rsp+60h] [rbp-48h]
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-40h] BYREF

  v11 = *a2;
  v28 = *a2;
  v27 = 0LL;
  DestinationString = 0LL;
  p_DestinationString = 0LL;
  if ( a4 == 8 )
  {
    RtlInitUnicodeString(&DestinationString, L"$Bad");
    p_DestinationString = &DestinationString;
  }
  if ( !v11 )
  {
    WORD2(v27) = 0;
    LODWORD(v27) = a4;
    v13 = 1;
    if ( a4 )
    {
      v13 = a4;
    }
    HIWORD(v27) = v13;
    v11 = NtfsCreatePrerestartScb((__int64)a1, a3, &v27, a6, p_DestinationString, 0, 0);
    v28 = v11;
    NtfsAcquireExclusiveScbEx(a1, (__int64)v11, 0);
  }
  if ( a7 )
  {
    *((_DWORD *)v11 + 128) |= 0x20u;
  }
  if ( a5 )
  {
    v19 = -*(_DWORD *)(a3 + 356) & (unsigned __int64)(a5 + *(_DWORD *)(a3 + 356) - 1);
    v17 = (unsigned int *)(v11 + 100);
    v20 = *((_DWORD *)v11 + 50);
    v21 = v20;
    if ( (v20 & 0x20000) != 0 && *((_QWORD *)v11 + 3) > v19 && *((_QWORD *)v11 + 58) > v19 )
    {
      if ( (v20 & 0x200) != 0 )
      {
        v21 = *v17;
      }
      *((_QWORD *)v11 + 58) = v19;
    }
    *((_QWORD *)v11 + 3) = v19;
    if ( (v21 & 0x20000) == 0 || *((_QWORD *)v11 + 4) >= a5 )
    {
      goto LABEL_44;
    }
    v22 = *((_QWORD *)v11 + 58);
    if ( a5 < v22 )
    {
      v22 = a5;
    }
    if ( v22 <= *((_QWORD *)v11 + 5) )
    {
LABEL_44:
      *((_QWORD *)v11 + 4) = a5;
      if ( (*v17 & 0x20000) != 0 )
      {
        v25 = *((_QWORD *)v11 + 58);
        if ( v25 < a5 )
        {
LABEL_51:
          *((_QWORD *)v11 + 58) = a5;
          goto LABEL_52;
        }
        if ( *((_QWORD *)v11 + 5) > a5 )
        {
          if ( *(_QWORD *)(*((_QWORD *)v11 + 36) + 16LL) && a5 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v26 = (a5 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v26 < v25 )
            {
              *((_QWORD *)v11 + 58) = v26;
            }
            goto LABEL_52;
          }
          goto LABEL_51;
        }
      }
LABEL_52:
      *((_QWORD *)v11 + 5) = a5;
      result = SetFlagInterlocked((unsigned int *)v11 + 50, 0x20u);
      goto LABEL_12;
    }
    if ( (*v17 & 0x20000) != 0 )
    {
      v23 = *((_QWORD *)v11 + 58);
      if ( v23 < v22 )
      {
LABEL_42:
        *((_QWORD *)v11 + 58) = v22;
        goto LABEL_43;
      }
      if ( *((_QWORD *)v11 + 5) > v22 )
      {
        if ( *(_QWORD *)(*((_QWORD *)v11 + 36) + 16LL) )
        {
          if ( v22 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *((_QWORD *)v11 + 58) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v24 = (v22 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v24 < v23 )
            {
              *((_QWORD *)v11 + 58) = v24;
            }
          }
          goto LABEL_43;
        }
        goto LABEL_42;
      }
    }
LABEL_43:
    *((_QWORD *)v11 + 5) = v22;
    goto LABEL_44;
  }
  NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v11, 0LL);
  result = *((_QWORD *)v11 + 3);
  if ( *((_QWORD *)v11 + 4) > result )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0x10200461DDBLL,
      v15,
      (_DWORD *)(*((_QWORD *)v11 + 23) + 8LL),
      *((_QWORD *)v11 + 23),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x10200461DDBLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x461DDBu);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *((_QWORD *)v11 + 23) + 8, *((_QWORD *)v11 + 23), 4595163LL);
  }
  v17 = (unsigned int *)(v11 + 100);
LABEL_12:
  if ( a6 != 160 )
  {
    ClearFlagInterlocked(v17, 0x80000);
    result = 65280LL;
    v18 = (__int16)v11[230] < 0;
    v11[230] &= 0xFF00u;
    if ( !v18 )
    {
      *((_DWORD *)v11 + 113) = 0;
      *((_BYTE *)v11 + 462) = 0;
    }
  }
  if ( a4 == 3 || a4 == 8 )
  {
    if ( !*((_QWORD *)v11 + 35) )
    {
      result = NtfsIncrementCloseCounts(v14, (__int64)v11, 1, 0);
      *((_QWORD *)v11 + 35) = 1LL;
    }
  }
  else
  {
    result = (__int64)NtfsCreateInternalAttributeStream((__int64)a1, (__int64)v11, 1, 0, 0LL, 0LL);
  }
  *a2 = v11;
  return result;
}
