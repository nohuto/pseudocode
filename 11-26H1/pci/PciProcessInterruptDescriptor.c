/*
 * XREFs of PciProcessInterruptDescriptor @ 0x14009C810
 * Callers:
 *     PciProcessStartResources @ 0x14009C500 (PciProcessStartResources.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1400188E4 (WPP_RECORDER_SF_DD_ea_1400188E4.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memmove @ 0x14003E280 (memmove.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciProcessInterruptDescriptor(__int64 a1, char *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  char v5; // al
  __int64 v7; // rbp
  __int16 v8; // cx
  void *Pool2; // rax
  void *v11; // rcx
  size_t v12; // r12
  void *v13; // rax
  void *v14; // r14
  char v16; // cl
  unsigned int v17; // eax
  ULONGLONG v18; // rcx
  __int64 v19; // [rsp+40h] [rbp-68h] BYREF
  int v20; // [rsp+48h] [rbp-60h]

  v5 = 0;
  v7 = a4;
  v8 = *(_WORD *)(a3 + 2);
  v19 = 0LL;
  v20 = 0;
  if ( (v8 & 2) == 0 )
  {
    *(_DWORD *)a5 = 1;
    if ( *(_DWORD *)(a3 + 8) <= 0xFFu )
      v5 = *(_BYTE *)(a3 + 8);
    *(_BYTE *)(a1 + 1180) = v5;
    goto LABEL_32;
  }
  if ( *(_DWORD *)a2 < a4 + 1 )
    return 3221225993LL;
  if ( *(_DWORD *)&a2[88 * a4 + 8] != 3 )
    return 3221225485LL;
  if ( (v8 & 4) != 0 )
    *(_BYTE *)(a5 + 5) = 1;
  if ( *(_DWORD *)(a1 + 1312) == 2 )
  {
    *(_DWORD *)a5 = 2;
    v18 = *(unsigned __int8 *)(a3 + 6);
    *(_OWORD *)(a5 + 16) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(a5 + 32) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(a5 + 48) = *(_OWORD *)(a2 + 40);
    *(_OWORD *)(a5 + 64) = *(_OWORD *)(a2 + 56);
    *(_OWORD *)(a5 + 80) = *(_OWORD *)(a2 + 72);
    *(_QWORD *)(a5 + 96) = *((_QWORD *)a2 + 11);
    *(_BYTE *)(a5 + 8) = RtlFindMostSignificantBit(v18);
LABEL_32:
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x2000000000000000uLL);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 1312) != 3 )
    return 3221225485LL;
  if ( a4 >= *(_DWORD *)a2 )
    return 3221225993LL;
  *(_DWORD *)a5 = 3;
  if ( a4 )
  {
LABEL_20:
    *(_DWORD *)(a5 + 24) = v7 + 1;
    if ( (unsigned int)v7 < *(_DWORD *)(a1 + 1316) )
      *(_DWORD *)(*(_QWORD *)(a5 + 32) + 4 * v7) = v7;
    goto LABEL_32;
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v19, *(unsigned __int8 *)(a1 + 61), 0xCu);
  if ( (_BYTE)v19 == 17 && (BYTE4(v19) & 7) != 7 )
  {
    Pool2 = *(void **)(a5 + 32);
    if ( !Pool2 )
    {
      Pool2 = (void *)ExAllocatePool2(64LL, 4LL * *(unsigned int *)(a1 + 1316), 1114202960LL);
      if ( !Pool2 )
        return 3221225626LL;
      *(_QWORD *)(a5 + 32) = Pool2;
    }
    memset(Pool2, 0, 4LL * *(unsigned int *)(a1 + 1316));
    v11 = *(void **)(a5 + 40);
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0x42696350u);
      *(_QWORD *)(a5 + 40) = 0LL;
    }
    v12 = (unsigned int)(88 * *(_DWORD *)a2 + 8);
    v13 = (void *)ExAllocatePool2(64LL, v12, 1114202960LL);
    v14 = v13;
    if ( !v13 )
      return 3221225626LL;
    memmove(v13, a2, v12);
    v16 = BYTE4(v19);
    v17 = HIDWORD(v19) & 0xFFFFFFF8;
    *(_QWORD *)(a5 + 40) = v14;
    *(_DWORD *)(a5 + 12) = v17;
    *(_BYTE *)(a5 + 8) = v16 & 7;
    goto LABEL_20;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
      2u,
      7u,
      0xAu,
      (__int64)&WPP_589a0a622d07319e0fab616c5f794af6_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (*(_DWORD *)(a1 + 36) >> 5) & 7);
  }
  return 3221225860LL;
}
