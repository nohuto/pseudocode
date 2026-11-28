/*
 * XREFs of MakeRoomForAttribute @ 0x14019E3A8
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     AddToIndex @ 0x140135B10 (AddToIndex.c)
 *     NtfsCreateAttributeWithAllocation @ 0x14019C730 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsChangeAttributeSize @ 0x14019E210 (NtfsChangeAttributeSize.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pddddd_EtwWriteTransfer @ 0x14004254C (McTemplateU0pddddd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsPushIndexRoot @ 0x1401392B4 (NtfsPushIndexRoot.c)
 *     NtfsAllocateDiskFullContext @ 0x14014951C (NtfsAllocateDiskFullContext.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     SplitFileRecord @ 0x14022EA50 (SplitFileRecord.c)
 *     FindLargestMoveableAttributes @ 0x1402371AC (FindLargestMoveableAttributes.c)
 *     MoveAttributeToOwnRecord @ 0x140238340 (MoveAttributeToOwnRecord.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 */

__int64 __fastcall MakeRoomForAttribute(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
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
  __int64 v20; // [rsp+50h] [rbp-58h]

  v4 = *(_QWORD *)(a2 + 96);
  v6 = a4[1];
  v9 = (unsigned int)a3;
  v20 = 0LL;
  *(_OWORD *)Src = 0LL;
  FindLargestMoveableAttributes(v4, v6, a3, Src);
  v10 = 0;
  while ( 1 )
  {
    v11 = (unsigned int *)Src[v10];
    if ( !v11 )
      goto LABEL_19;
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 184LL) )
      break;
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
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000007F, 0x35B31u);
        NtfsRaiseStatusInternal((__int64)a1, 3221225599LL, 0LL, 0LL, 219953LL);
      }
      return SplitFileRecord((int)a1);
    }
  }
  v12 = *v11;
  if ( (_DWORD)v12 == 128 && (*(_QWORD *)(v6 + 32) || v11[1] < *(_DWORD *)(v4 + 344)) )
    goto LABEL_19;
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
      return NtfsConvertToNonresident((int)a1, a2, 0LL);
    if ( v15 == 1 && v14 != 32 )
      return MoveAttributeToOwnRecord((int)a1, a2, v11, a4, 0LL, 0LL, v9);
    goto LABEL_19;
  }
  v16 = (a1[1] & 0x8000) == 0;
  *(_OWORD *)Src = 0LL;
  if ( !v16 )
  {
    a1[3] |= 0x2000u;
    NtfsRaiseStatusInternal((__int64)a1, 3221225688LL, 0LL, 0LL, 219889LL);
  }
  WORD1(Src[0]) = 2 * *((unsigned __int8 *)v11 + 9);
  LOWORD(Src[0]) = WORD1(Src[0]);
  Src[1] = (char *)v11 + *((unsigned __int16 *)v11 + 5);
  Scb = NtfsCreateScb((__int64)a1, a2, 160, (const UNICODE_STRING *)Src, 0, 0LL, 0LL);
  return NtfsPushIndexRoot((__int64)a1, (__int64)Scb);
}
