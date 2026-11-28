/*
 * XREFs of NtfsEnumerateUsnData @ 0x140289958
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1400360B4 (NtfsUserDataAccessExceptionFilter.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     RtlCopyFromUser @ 0x140041CC8 (RtlCopyFromUser.c)
 *     RtlCopyVolatileMemory @ 0x14005A220 (RtlCopyVolatileMemory.c)
 *     RtlReadULong64FromUser @ 0x1400BD1A8 (RtlReadULong64FromUser.c)
 *     RtlReadUShortFromUser @ 0x1400BD220 (RtlReadUShortFromUser.c)
 *     RtlWriteULong64ToUser @ 0x1400BD304 (RtlWriteULong64ToUser.c)
 *     NtfsIterateMft @ 0x14014D570 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsEnumerateUsnData(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  unsigned __int16 *v5; // rbx
  unsigned __int16 v6; // r12
  unsigned __int16 UShortFromUser; // r13
  __int64 v8; // rdx
  __int64 v9; // r15
  __int64 v10; // r15
  __int64 v11; // rdx
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  __int64 ULong64FromUser; // rax
  __int64 v16; // rax
  unsigned int v17; // eax
  _QWORD *v18; // rcx
  int v19; // r9d
  __int64 v20; // rcx
  unsigned __int16 v21; // ax
  __int128 v22; // [rsp+58h] [rbp-60h] BYREF
  __int128 v23; // [rsp+68h] [rbp-50h]
  __int128 Src; // [rsp+78h] [rbp-40h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v22 = 0LL;
  v23 = 0LL;
  Src = 0LL;
  v5 = *(unsigned __int16 **)(v4 + 32);
  v6 = 2;
  UShortFromUser = 2;
  *(_DWORD *)(a1 + 12) |= 1u;
  v8 = *(_QWORD *)(v4 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 192);
    v11 = *(_QWORD *)(v8 + 32);
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
  }
  if ( !v11 || !_bittest16((const signed __int16 *)(v11 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( v11 )
        v19 = *(unsigned __int16 *)(v11 + 104);
      else
        v19 = 0;
      v20 = *(_QWORD *)(v10 + 248);
      v21 = *(_WORD *)(v20 + 6);
      if ( v21 > 0x40u || (v21 & 1) != 0 )
        v21 = 0;
      McTemplateU0ppwwd_EtwWriteTransfer(
        v20 + 32,
        &fsctrl_c11472,
        KeGetCurrentThread(),
        v10,
        *(unsigned __int16 *)(v10 + 7872) >> 1,
        *(_QWORD *)(v10 + 7880),
        v21 >> 1,
        v20 + 32,
        v19);
    }
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x122CDBu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1191132;
    goto LABEL_87;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x18u )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122CE5u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1191142;
LABEL_87:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  if ( *(_DWORD *)(v4 + 8) < 8u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x122CEBu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x122CECu);
    return 3221225507LL;
  }
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v5, *(unsigned int *)(v4 + 16), 4u);
    ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v4 + 8), 4u);
  }
  else if ( *(_QWORD *)(v4 + 32) != ((*(_QWORD *)(v4 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v12 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x122D03u);
    goto LABEL_62;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x20u )
    goto LABEL_91;
  if ( *(_BYTE *)(a2 + 64) )
    UShortFromUser = RtlReadUShortFromUser(v5 + 12);
  else
    UShortFromUser = v5[12];
  if ( *(_BYTE *)(a2 + 64) )
    v6 = RtlReadUShortFromUser(v5 + 13);
  else
    v6 = v5[13];
  if ( UShortFromUser > v6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122D14u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122D15u);
    return 3221225485LL;
  }
  if ( UShortFromUser <= 3u && v6 >= 2u )
  {
LABEL_91:
    if ( *(_BYTE *)(a2 + 64) )
      RtlCopyFromUser(&Src, v5, 8uLL);
    else
      RtlCopyVolatileMemory(&Src, v5, 8uLL);
    if ( ((unsigned __int64)Src & 0xFFFFFFFFFFFFLL) < 0x10 )
    {
      WORD2(Src) = 0;
      LODWORD(Src) = 16;
    }
    DWORD2(v22) = *(_DWORD *)(v4 + 8) - 8;
    *(_QWORD *)&v22 = *(_QWORD *)(a2 + 112) + 8LL;
    HIDWORD(v22) = 8;
    if ( *(_BYTE *)(a2 + 64) )
      ULong64FromUser = RtlReadULong64FromUser(v5 + 4);
    else
      ULong64FromUser = *((_QWORD *)v5 + 1);
    *(_QWORD *)&v23 = ULong64FromUser;
    if ( *(_BYTE *)(a2 + 64) )
      v16 = RtlReadULong64FromUser(v5 + 8);
    else
      v16 = *((_QWORD *)v5 + 2);
    *((_QWORD *)&v23 + 1) = v16;
    WORD4(Src) = UShortFromUser;
    WORD5(Src) = v6;
    BYTE12(Src) = *(_BYTE *)(a2 + 64);
    v17 = NtfsIterateMft(
            a1,
            v10,
            (__int64 *)&Src,
            0LL,
            (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsReadUsnWorker,
            (__int64)&v22);
    v12 = v17;
    if ( v17 == -1073741789 || v17 == -1073741807 && HIDWORD(v22) != 8 )
      v12 = 0;
    if ( (v12 & 0x80000000) == 0 )
    {
      *(_QWORD *)(a2 + 56) = HIDWORD(v22);
      v18 = *(_QWORD **)(a2 + 112);
      if ( *(_BYTE *)(a2 + 64) )
        RtlWriteULong64ToUser(v18, Src);
      else
        RtlCopyVolatileMemory(v18, &Src, 8uLL);
    }
LABEL_62:
    if ( NtfsStatusDebugFlags
      && v12
      && v12 != 294
      && v12 - 298 > 1
      && v12 < 0xFFFFFFED
      && v12 != -1073741802
      && v12 + 2147483643 > 1
      && v12 != -1073741807
      && v12 != 259
      && v12 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v12, 0x122D65u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v12, a2 != 0, (v12 & 0x80000000) == 0);
    return v12;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122D1Eu);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122D1Fu);
  return 3221225485LL;
}
