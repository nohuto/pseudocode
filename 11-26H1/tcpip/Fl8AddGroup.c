/*
 * XREFs of Fl8AddGroup @ 0x14014ED50
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x140104B84 (FlpSerializedNdisRequestUnderLock.c)
 *     FlpDeleteGroupUnderLock @ 0x140105308 (FlpDeleteGroupUnderLock.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall Fl8AddGroup(__int64 *a1)
{
  _QWORD *v2; // rdx
  __int64 v3; // rsi
  __int64 v4; // rax
  size_t v5; // r13
  unsigned int v7; // r10d
  __int64 v8; // rdx
  __m128i v9; // xmm3
  __m128i v10; // xmm2
  __m128i v11; // xmm1
  __int64 v12; // rax
  __m128i v13; // xmm2
  __m128i v14; // xmm2
  int v15; // r8d
  int v16; // r9d
  _QWORD *v17; // r14
  _QWORD *v18; // rdi
  __int64 v19; // rbx
  char *v20; // rbx
  char *v21; // rax
  __int64 v22; // r8
  int v23; // r8d
  int v24; // r9d
  int v25; // r11d
  __int64 v26; // rdx
  __int64 *v27; // rcx
  __int64 v28; // rdx
  int v29; // edi
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp-58h] BYREF
  _DWORD Buf2[8]; // [rsp+38h] [rbp-50h] BYREF

  v2 = (_QWORD *)a1[5];
  v3 = *(_QWORD *)(a1[2] + 72);
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v4 = *(_QWORD *)(v3 + 32);
  v5 = *(unsigned __int8 *)(v3 + 1162);
  *v2 = 0LL;
  if ( (*(unsigned int (__fastcall **)(_DWORD *, __int64, __int64))(v4 + 408))(Buf2, a1[4], v3) )
    return 3221225473LL;
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v3 + 40), &LockState, 0);
  v7 = 0;
  v8 = 0LL;
  if ( (unsigned __int8)v5 >= 8u )
  {
    v9 = 0LL;
    v10 = 0LL;
    do
    {
      v11 = _mm_cvtsi32_si128(*(_DWORD *)((char *)Buf2 + v8));
      v12 = (unsigned int)(v8 + 4);
      v8 = (unsigned int)(v8 + 8);
      v9 = _mm_add_epi32(v9, _mm_unpacklo_epi16(_mm_unpacklo_epi8(v11, (__m128i)0LL), (__m128i)0LL));
      v10 = _mm_add_epi32(
              v10,
              _mm_unpacklo_epi16(
                _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)((char *)Buf2 + v12)), (__m128i)0LL),
                (__m128i)0LL));
    }
    while ( (unsigned int)v8 < (v5 & 0xFFFFFFF8) );
    v13 = _mm_add_epi32(v10, v9);
    v14 = _mm_add_epi32(v13, _mm_srli_si128(v13, 8));
    v7 = _mm_cvtsi128_si32(_mm_add_epi32(v14, _mm_srli_si128(v14, 4)));
  }
  if ( (unsigned int)v8 < (unsigned int)v5 )
  {
    v15 = 0;
    v16 = 0;
    if ( (unsigned int)(v5 - v8) < 2 )
      goto LABEL_11;
    do
    {
      v15 += *((unsigned __int8 *)Buf2 + v8);
      v16 += *((unsigned __int8 *)Buf2 + (unsigned int)(v8 + 1));
      v8 = (unsigned int)(v8 + 2);
    }
    while ( (unsigned int)v8 < (int)v5 - 1 );
    if ( (unsigned int)v8 < (unsigned int)v5 )
LABEL_11:
      v7 += *((unsigned __int8 *)Buf2 + v8);
    v7 += v16 + v15;
  }
  v17 = (_QWORD *)(v3 + 16 * (v7 % 0x1D + 21LL));
  v18 = (_QWORD *)*v17;
  if ( (_QWORD *)*v17 == v17 )
    goto LABEL_16;
  while ( 1 )
  {
    v19 = (__int64)(v18 - 2);
    if ( !memcmp(v18 + 3, Buf2, v5) )
      break;
    v18 = (_QWORD *)*v18;
    if ( v18 == v17 )
      goto LABEL_16;
  }
  if ( v18 == (_QWORD *)16 )
  {
LABEL_16:
    v20 = (char *)FlpGroupBlockPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v20[176] )
      PplpLazyInitializeLookasideList((__int64)FlpGroupBlockPool, (__int64)(v20 + 64));
    v21 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v20 + 64));
    v19 = (__int64)v21;
    if ( !v21 )
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v22,
          L"multicast group (FLNG)");
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v3 + 40), &LockState);
      return 3221225626LL;
    }
    *(_QWORD *)v21 = v3;
    v21[8] = 1;
    *((_QWORD *)v21 + 4) = 1LL;
    memmove(v21 + 40, Buf2, *(unsigned __int8 *)(v3 + 1162));
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0LL;
    if ( (unsigned __int8)v5 >= 2u )
    {
      do
      {
        v23 += *(unsigned __int8 *)(v26 + v19 + 40);
        v24 += *(unsigned __int8 *)((unsigned int)(v26 + 1) + v19 + 40);
        v26 = (unsigned int)(v26 + 2);
      }
      while ( (unsigned int)v26 < (int)v5 - 1 );
    }
    if ( (unsigned int)v26 < (unsigned int)v5 )
      v25 = *(unsigned __int8 *)(v26 + v19 + 40);
    v27 = (__int64 *)(v3 + 16 * ((v25 + v24 + v23) % 0x1Du + 21LL));
    v28 = *v27;
    if ( *(__int64 **)(*v27 + 8) != v27 )
      __fastfail(3u);
    *(_QWORD *)(v19 + 24) = v27;
    *(_QWORD *)(v19 + 16) = v28;
    *(_QWORD *)(v28 + 8) = v19 + 16;
    *v27 = v19 + 16;
    ++*(_DWORD *)(v3 + 328);
  }
  else if ( _InterlockedIncrement64(v18 + 2) <= 1 )
  {
    __fastfail(0xEu);
  }
  v29 = 0;
  if ( *(_BYTE *)(v19 + 8)
    && (v29 = FlpSerializedNdisRequestUnderLock(
                (PEX_RUNDOWN_REF_CACHE_AWARE *)v3,
                (__int64)FlpSerializedNdisAddGroupWorker,
                v19,
                a1[3],
                a1[1],
                *a1),
        v29 < 0) )
  {
    FlpDeleteGroupUnderLock((PEX_RUNDOWN_REF_CACHE_AWARE *)v3, v19);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v3 + 40), &LockState);
  }
  else
  {
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v3 + 40), &LockState);
    *(_QWORD *)a1[5] = v19;
  }
  return (unsigned int)v29;
}
