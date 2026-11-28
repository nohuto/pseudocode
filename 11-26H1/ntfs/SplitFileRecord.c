/*
 * XREFs of SplitFileRecord @ 0x14022EA50
 * Callers:
 *     MakeRoomForAttribute @ 0x14019E3A8 (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1400E0D2C (NtfsRaiseFsLimitationStatusInternal.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCloneFileRecord @ 0x1401566E0 (NtfsCloneFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     UpdateAttributeListEntry @ 0x14022F344 (UpdateAttributeListEntry.c)
 *     CreateAttributeList @ 0x14022F5F8 (CreateAttributeList.c)
 *     GetSizeForAttributeList @ 0x14022F7F8 (GetSizeForAttributeList.c)
 */

void __fastcall SplitFileRecord(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v7; // edi
  int v8; // r13d
  __int64 v9; // r12
  __int64 v10; // r14
  unsigned int v11; // r11d
  __int64 v12; // rdx
  unsigned __int64 v13; // r10
  __int64 v14; // rdx
  unsigned int v15; // ecx
  __int64 v16; // r14
  unsigned int v17; // r9d
  __int64 v18; // r8
  __int64 v19; // rax
  char v20; // al
  int v21; // r9d
  __int64 v22; // rbx
  __int64 j; // rcx
  char *v24; // r13
  char *v25; // r15
  int v26; // r9d
  __int64 v27; // rdx
  __int64 v28; // r15
  int v29; // r14d
  __int64 v30; // rax
  __int64 *v31; // rbx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-218h]
  void *v33; // [rsp+38h] [rbp-210h]
  char v34; // [rsp+70h] [rbp-1D8h]
  char v35; // [rsp+71h] [rbp-1D7h]
  unsigned int Sizea; // [rsp+74h] [rbp-1D4h]
  unsigned int v38; // [rsp+7Ch] [rbp-1CCh]
  unsigned int v39; // [rsp+80h] [rbp-1C8h]
  PVOID v40; // [rsp+88h] [rbp-1C0h] BYREF
  LARGE_INTEGER v41; // [rsp+90h] [rbp-1B8h] BYREF
  __int64 v42; // [rsp+98h] [rbp-1B0h]
  unsigned int v43; // [rsp+A0h] [rbp-1A8h]
  char *v44; // [rsp+A8h] [rbp-1A0h]
  LONGLONG i; // [rsp+B0h] [rbp-198h]
  UNICODE_STRING v46; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v47; // [rsp+C8h] [rbp-180h]
  int v48[2]; // [rsp+D0h] [rbp-178h]
  __int64 *v49; // [rsp+D8h] [rbp-170h]
  _QWORD *v50; // [rsp+E0h] [rbp-168h]
  PVOID v51[12]; // [rsp+F0h] [rbp-158h] BYREF
  _QWORD v52[12]; // [rsp+150h] [rbp-F8h] BYREF
  __int64 v53[10]; // [rsp+1B0h] [rbp-98h] BYREF

  v50 = a4;
  *(_QWORD *)v48 = a2;
  v7 = 0;
  v8 = 0;
  v39 = 0;
  v41.QuadPart = 0LL;
  v40 = 0LL;
  memset(v53, 0, 0x48uLL);
  v47 = *(_QWORD *)(a2 + 96);
  v35 = 0;
  v53[0] = 0x11477982FFFFFFFFLL;
  memset(v51, 0, 0x58uLL);
  memset(v52, 0, 0x58uLL);
  v9 = a4[1];
  v10 = *a4;
  v43 = *(_DWORD *)(v9 + 24);
  v49 = (__int64 *)(a2 + 8);
  v34 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v51);
  if ( v34 )
  {
    v11 = 0;
  }
  else
  {
    v8 = LODWORD(v51[0]) - v9;
    v11 = GetSizeForAttributeList(v9) + 24;
    v39 = v11;
  }
  v42 = (unsigned int)(v10 - v9);
  v12 = *(unsigned int *)(v9 + 24);
  v13 = v12 - 8 + v11;
  if ( ((unsigned __int64)(a3 + (unsigned int)v12 + v11) + 52) >> 1 <= v13 )
    LODWORD(v13) = ((unsigned __int64)(a3 + (unsigned int)v12 + v11) + 52) >> 1;
  v14 = *(unsigned __int16 *)(v9 + 20);
  v38 = *(unsigned __int16 *)(v9 + 20);
  v15 = v38;
  v16 = v9 + v14;
  for ( i = v9 + v14; ; i = v16 )
  {
    v17 = *(_DWORD *)v16;
    if ( *(_DWORD *)v16 == -1 )
      break;
    if ( (_DWORD)v14 == v8 )
      v15 += v11;
    if ( (_DWORD)v14 == (_DWORD)v42 )
      v15 += a3;
    v18 = *(unsigned int *)(v16 + 4);
    v15 += v18;
    if ( v17 > 0x20 && v15 >= (unsigned int)v13 && (_DWORD)v14 != *(unsigned __int16 *)(v9 + 20) )
      break;
    LODWORD(v14) = v18 + v14;
    v38 = v14;
    v16 += v18;
  }
  Sizea = *(_DWORD *)(v9 + 24) - v14;
  if ( v17 == -1 || v17 <= 0x20 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x35F84u);
    LOBYTE(v7) = *(_DWORD *)v16 != -1;
    NtfsRaiseFsLimitationStatusInternal(v7 + 5, a1, a2, 0LL, 221060LL);
  }
  if ( v34 )
  {
    v46 = 0LL;
    v46.MaximumLength = 2 * *(unsigned __int8 *)(v16 + 9);
    v46.Length = v46.MaximumLength;
    v46.Buffer = (PWCH)(v16 + *(unsigned __int16 *)(v16 + 10));
    v19 = v16 + 16;
    if ( *(_BYTE *)(v16 + 8) != 1 )
      v19 = 0LL;
    v20 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v17, &v46, v19, 0, 0LL, 0, (__int64)v52);
    while ( 1 )
    {
      if ( !v20 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221113, v21, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x5C00035FB9LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35FB9u);
        NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 221113LL);
      }
      if ( v16 == v52[0] )
        break;
      if ( v52[5] )
      {
        LODWORD(v33) = 0;
        v20 = NtfsLookupExternalAttribute(
                a1,
                a2,
                *(_DWORD *)v16,
                (unsigned __int64)&v46,
                0LL,
                0,
                0LL,
                (size_t)v33,
                (__int64)v52);
      }
      else
      {
        v20 = NtfsLookupInFileRecord(a1, a2, 0LL, *(_DWORD *)v16, &v46, 0LL, 0, 0LL, 0, (__int64)v52);
      }
    }
    LODWORD(v14) = v38;
    v22 = *(_QWORD *)(v52[4] + 16LL);
  }
  else
  {
    v22 = *(_QWORD *)(a2 + 8);
  }
  v42 = v22;
  for ( j = v9 + (unsigned int)v14; ; j += *(unsigned int *)(j + 4) )
  {
    v44 = (char *)j;
    if ( *(_DWORD *)j == -1 )
      break;
    if ( *(_DWORD *)j == 128 && !*(_BYTE *)(j + 8) && *(_DWORD *)(j + 16) )
    {
      v35 = 1;
      break;
    }
  }
  v24 = (char *)NtfsCloneFileRecord(a1, a2, 0LL, &v40, (LARGE_INTEGER)&v41);
  i = v41.QuadPart & 0xFFFFFFFFFFFFLL;
  v25 = &v24[*((unsigned __int16 *)v24 + 10)];
  memmove(v25, (const void *)v16, Sizea);
  *((_DWORD *)v24 + 6) = Sizea + *((unsigned __int16 *)v24 + 10);
  while ( 1 )
  {
    v44 = v25;
    v27 = *((unsigned int *)v24 + 6);
    if ( v25 >= &v24[v27] || *(_DWORD *)v25 == -1 )
      break;
    if ( v25 < v24 || v25 >= &v24[*(unsigned int *)(v47 + 360)] )
    {
      v31 = v49;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221172, v26, v49, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035FF4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35FF4u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, v31, 0LL, 221172LL);
    }
    if ( v34 )
      UpdateAttributeListEntry(a1, v48[0], (__int64)&v41, *((_WORD *)v24 + 20), 0LL, v51);
    *((_WORD *)v25 + 7) = (*((_WORD *)v24 + 20))++;
    v25 += *((unsigned int *)v25 + 1);
  }
  v28 = v47;
  *((LARGE_INTEGER *)v24 + 1) = NtfsWriteLog(
                                  a1,
                                  *(_QWORD *)(v47 + 48),
                                  v40,
                                  2,
                                  (__int64 *)v24,
                                  v27,
                                  0,
                                  0LL,
                                  0,
                                  i << *(_BYTE *)(v47 + 492),
                                  0,
                                  0,
                                  *(_DWORD *)(v47 + 360));
  *(LARGE_INTEGER *)(v9 + 8) = NtfsWriteLog(
                                 a1,
                                 *(_QWORD *)(v28 + 48),
                                 (void *)v50[2],
                                 4,
                                 v53,
                                 8,
                                 4,
                                 (__int64 *)v16,
                                 Sizea,
                                 (v22 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v28 + 492),
                                 v38,
                                 0,
                                 *(_DWORD *)(v28 + 360));
  *(_QWORD *)v16 = v53[0];
  v29 = v16 - v9;
  *(_DWORD *)(v9 + 24) = v29 + 8;
  *(_DWORD *)(v9 + 24) = (v29 + 15) & 0xFFFFFFF8;
  if ( !v34 )
  {
    if ( v51[2] )
    {
      CcUnpinData(v51[2]);
      v51[2] = 0LL;
    }
    if ( v51[5] )
    {
      CcUnpinData(v51[5]);
      v51[5] = 0LL;
    }
    if ( v51[9] )
    {
      CcUnpinData(v51[9]);
      v51[9] = 0LL;
    }
    memset(v51, 0, 0x58uLL);
    LODWORD(NumberOfBytes) = v39 - 24;
    CreateAttributeList(a1, v48[0], v9, (int)v24, v41.QuadPart, 0LL, NumberOfBytes, v51);
  }
  if ( v35 )
  {
    v30 = *(unsigned int *)(v9 + 24);
    if ( (unsigned int)v30 < v43 )
      memset((void *)(v9 + v30), 0, v43 - (unsigned int)v30);
  }
  if ( v40 )
  {
    CcUnpinData(v40);
    v40 = 0LL;
  }
  if ( v51[2] )
  {
    CcUnpinData(v51[2]);
    v51[2] = 0LL;
  }
  if ( v51[5] )
  {
    CcUnpinData(v51[5]);
    v51[5] = 0LL;
  }
  if ( v51[9] )
  {
    CcUnpinData(v51[9]);
    v51[9] = 0LL;
  }
  if ( v52[2] )
  {
    CcUnpinData((PVOID)v52[2]);
    v52[2] = 0LL;
  }
  if ( v52[5] )
  {
    CcUnpinData((PVOID)v52[5]);
    v52[5] = 0LL;
  }
  if ( v52[9] )
    CcUnpinData((PVOID)v52[9]);
}
