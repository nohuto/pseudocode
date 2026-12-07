/*
 * XREFs of MakeRoomForAttribute
 * Callers:
 *     AddToIndex
 *     NtfsChangeAttributeSize
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 * Callees:
 *     __security_check_cookie
 *     FindLargestMoveableAttributes
 *     McTemplateU0pddddd_EtwWriteTransfer
 *     MoveAttributeToOwnRecord
 *     NtfsAllocateDiskFullContext
 *     NtfsConvertToNonresident
 *     NtfsCreateScb
 *     NtfsPushIndexRoot
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     SplitFileRecord
 */

void __fastcall MakeRoomForAttribute(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbp
  __int64 v6; // r12
  __int64 v9; // r15
  int v10; // r14d
  unsigned int *v11; // rdi
  __int64 v12; // rcx
  unsigned int v13; // eax
  unsigned int v14; // edx
  char v15; // r8
  bool v16; // zf
  __int16 *Scb; // rax
  void *Src[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v19; // [rsp+50h] [rbp-58h]

  v4 = *(_QWORD *)(a2 + 96);
  v6 = a4[1];
  v9 = (unsigned int)a3;
  v19 = 0LL;
  *(_OWORD *)Src = 0LL;
  FindLargestMoveableAttributes(v4, v6, a3, (__int64)Src);
  v10 = 0;
  while ( 1 )
  {
    v11 = (unsigned int *)Src[v10];
    if ( !v11 )
    {
      goto LABEL_19;
    }
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 184LL) )
    {
      break;
    }
    v13 = v11[1];
    if ( v13 >= *(_DWORD *)(v4 + 344)
      || *v11 == 32
      && (unsigned __int64)((unsigned int)v9 + (_DWORD)v11 + v13 - (_DWORD)v6) + 8 > *(unsigned int *)(v6 + 28) )
    {
      goto LABEL_14;
    }
LABEL_19:
    if ( (unsigned int)++v10 >= 3 )
    {
      if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 184LL) )
      {
        NtfsAllocateDiskFullContext((__int64)a1, v9, 0x26600035B30LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000007F, 0x35B31u);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741697, 0, 0, 219953LL);
      }
      SplitFileRecord((__int64)a1, a2, v9, a4);
      return;
    }
  }
  v12 = *v11;
  if ( (_DWORD)v12 == 128 && (*(_QWORD *)(v6 + 32) || v11[1] < *(_DWORD *)(v4 + 344)) )
  {
    goto LABEL_19;
  }
  if ( (!a1 || (a1[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
  {
    McTemplateU0pddddd_EtwWriteTransfer(v12, &attrsup_c23225, (__int64)a1, v10, 3, v12, v11[1], *((_WORD *)v11 + 7));
  }
LABEL_14:
  v14 = *v11;
  if ( *v11 != 144 )
  {
    v15 = *((_BYTE *)v11 + 8);
    if ( !v15 && (*(_DWORD *)(160LL * ((v14 >> 4) - 1) + *(_QWORD *)(v4 + 4704) + 140) & 0x40) == 0 )
    {
      NtfsConvertToNonresident((__int64)a1, a2, v11, 1, 0LL);
      return;
    }
    if ( v15 == 1 && v14 != 32 )
    {
      MoveAttributeToOwnRecord((__int64)a1, a2, (unsigned __int8 *)v11, a4, 0LL, 0LL, v9);
      return;
    }
    goto LABEL_19;
  }
  v16 = (a1[1] & 0x8000) == 0;
  *(_OWORD *)Src = 0LL;
  if ( !v16 )
  {
    a1[3] |= 0x2000u;
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 219889LL);
  }
  WORD1(Src[0]) = 2 * *((unsigned __int8 *)v11 + 9);
  LOWORD(Src[0]) = WORD1(Src[0]);
  Src[1] = (char *)v11 + *((unsigned __int16 *)v11 + 5);
  Scb = NtfsCreateScb((__int64)a1, a2, 160, (const UNICODE_STRING *)Src, 0, 0LL, 0LL);
  NtfsPushIndexRoot((__int64)a1, (__int64)Scb);
}
