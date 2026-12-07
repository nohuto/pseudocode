/*
 * XREFs of KcsanValidateAddress
 * Callers:
 *     __asan_load1
 *     __asan_load16
 *     __asan_load16_volatile
 *     __asan_load1_volatile
 *     __asan_load2
 *     __asan_load2_volatile
 *     __asan_load4
 *     __asan_load4_volatile
 *     __asan_load8
 *     __asan_load8_volatile
 *     __asan_loadN
 *     __asan_loadN_volatile
 *     __asan_memcpy
 *     __asan_memset
 *     __asan_store1
 *     __asan_store16
 *     __asan_store16_volatile
 *     __asan_store1_volatile
 *     __asan_store2
 *     __asan_store2_volatile
 *     __asan_store4
 *     __asan_store4_volatile
 *     __asan_store8
 *     __asan_store8_volatile
 *     __asan_storeN
 *     __asan_storeN_volatile
 *     __asan_wrap_memchr
 *     __asan_wrap_memcmp
 *     __asan_wrap_strcat
 *     __asan_wrap_strcmp
 *     __asan_wrap_strcpy
 *     __asan_wrap_strlen
 *     __asan_wrap_strncmp
 *     __asan_wrap_strncpy
 *     __asan_wrap_wcscat
 *     __asan_wrap_wcscpy
 *     __asan_wrap_wcslen
 *     __asan_wrap_wcsncpy
 *     KasanUmaCopyFromUser
 *     KasanUmaCopyFromUserNonTemporal
 *     KasanUmaCopyToUser
 *     KasanUmaCopyToUserNonTemporal
 * Callees:
 *     KcsaniReport
 *     KeStallExecutionProcessor
 */

void __fastcall KcsanValidateAddress(unsigned __int64 a1, __int64 a2, char a3, int a4, __int64 a5)
{
  _OWORD *v5; // rbp
  unsigned __int64 i; // rax
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rdx
  bool v12; // r9
  char *v13; // rcx
  unsigned __int64 v14; // r8
  __int64 v15; // r11
  char v16; // bl
  char v17; // di
  __int64 v18; // xmm0_8
  unsigned __int64 KcsanThread; // rcx
  int v20; // edx
  int v21; // r8d
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int64 v23; // kr00_8
  char *v24; // rbx
  signed __int32 v25[8]; // [rsp+0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+60h] [rbp+0h] BYREF

  v5 = (_OWORD *)((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL);
  v5[4] = 0LL;
  v5[5] = 0LL;
  v5[6] = 0LL;
  v5[1] = 0LL;
  v5[2] = 0LL;
  v5[3] = 0LL;
  if ( a4 != 2 && *(_BYTE *)(((a1 + 0x800000000000LL) >> 3) + KasaniShadow) != 8 )
  {
    for ( i = 0LL; i < *(_QWORD *)qword_140FC9B50 && a1 >= *(_QWORD *)(qword_140FC9B50 + 16 * i + 8); ++i )
    {
      if ( a1 < *(_QWORD *)(qword_140FC9B50 + 16 * i + 16) )
      {
        return;
      }
    }
    v10 = a2 + a1;
    *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = a1;
    v11 = 0LL;
    *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = a2;
    v12 = a4 == 1;
    *(_BYTE *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = a3;
    *(_BYTE *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x59) = v12;
    *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = a5;
    while ( v11 < (unsigned int)KeNumberProcessors_0 )
    {
      v13 = (char *)&unk_140E3F0C0 + 64 * v11;
      *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = *(_QWORD *)v13;
      if ( *(_DWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) == -1395763731 )
      {
        v14 = *((_QWORD *)v13 + 1);
        v15 = *((_QWORD *)v13 + 2);
        v16 = v13[24];
        v17 = v13[25];
        v18 = *(_QWORD *)(v13 + 26);
        *(_DWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x32) = *(_DWORD *)(v13 + 34);
        *(_WORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x36) = *((_WORD *)v13 + 19);
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v14;
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v15;
        *(_BYTE *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v16;
        *(_BYTE *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x29) = v17;
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2A) = v18;
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = *((_QWORD *)v13 + 5);
        if ( __PAIR64__(HIDWORD(*(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10)), -1395763731) == *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38)
          && v15 + v14 > a1
          && v10 > v14
          && (a3 || v16)
          && (!v12 || !v17) )
        {
          KcsaniReport((__int64)(v5 + 4), (__int64)(v5 + 1));
        }
      }
      ++v11;
    }
    KcsanThread = KeGetCurrentThread()->KcsanThread;
    v20 = ((_WORD)KcsanThread + 1) & 0x3FF;
    *(_DWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v20;
    v21 = HIDWORD(KcsanThread) + 1;
    CurrentThread = KeGetCurrentThread();
    *(_DWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = v21;
    CurrentThread->KcsanThread = *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    if ( !v20 && !_interlockedbittestandset(&KeGetCurrentThread()->ThreadFlags2, 0) )
    {
      v23 = __readeflags();
      _disable();
      v24 = (char *)&unk_140E3F0C0 + 64 * (unsigned __int64)KeGetCurrentPrcb()->Number;
      *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
      *(_DWORD *)(v24 + 26) = *(_DWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x5A);
      *((_WORD *)v24 + 15) = *(_WORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x5E);
      *((_QWORD *)v24 + 1) = a1;
      *((_QWORD *)v24 + 2) = a2;
      v24[24] = a3;
      v24[25] = v12;
      *((_QWORD *)v24 + 4) = a5;
      *(_DWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1395763731;
      *(_DWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = v21;
      *(_QWORD *)v24 = *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      *((_QWORD *)v24 + 5) = *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      _InterlockedOr(v25, 0);
      KeStallExecutionProcessor(0xAu);
      *(_QWORD *)v24 = 0LL;
      *((_QWORD *)v24 + 5) = 0LL;
      *(_OWORD *)(v24 + 8) = 0LL;
      *(_OWORD *)(v24 + 24) = 0LL;
      _InterlockedOr(v25, 0);
      __writeeflags(v23);
      _interlockedbittestandreset(&KeGetCurrentThread()->ThreadFlags2, 0);
    }
  }
}
