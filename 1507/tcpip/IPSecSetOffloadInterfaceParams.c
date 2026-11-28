/*
 * XREFs of IPSecSetOffloadInterfaceParams @ 0x1C00913DC
 * Callers:
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0090BF4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0090EA0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0091F30 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecDestroyItomIfdb @ 0x1C01FCF1C (IPSecDestroyItomIfdb.c)
 * Callees:
 *     IPSecDeRefNlInterface @ 0x1C0090B8C (IPSecDeRefNlInterface.c)
 *     IPsecItomModifyFlagsAtomic @ 0x1C0091574 (IPsecItomModifyFlagsAtomic.c)
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C009159C (IPSecCapabilityHasIPsecOffloadV2.c)
 *     IPSecCapabilityHasIPsecOffloadV1 @ 0x1C00915C0 (IPSecCapabilityHasIPsecOffloadV1.c)
 *     IPSecRefNlInterface @ 0x1C0091600 (IPSecRefNlInterface.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IPSecCapabilityHasIPsecLSOOffloadV2 @ 0x1C0175224 (IPSecCapabilityHasIPsecLSOOffloadV2.c)
 *     IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1C0175248 (IPSecCapabilityHasIPv4IPsecOffloadV2.c)
 *     IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1C0175264 (IPSecCapabilityHasIPv6IPsecOffloadV2.c)
 */

void __fastcall IPSecSetOffloadInterfaceParams(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        __int64 a8,
        __int64 a9)
{
  int v10; // ebx
  _DWORD *v13; // r10
  unsigned int v14; // r11d
  _BYTE *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r10
  unsigned int v18; // r11d
  __int64 v19; // r8
  __int64 v20; // r10
  unsigned int v21; // r11d
  __int64 v22; // rcx
  unsigned int v23; // r11d
  unsigned int v24; // r11d
  unsigned int v25; // edx
  int v26; // r11d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v10 = gIPSecIfdbEpoch;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a9 + 16), &LockHandle);
  *(_DWORD *)(a9 + 108) = v10;
  *(_DWORD *)(a9 + 112) = a2;
  if ( a8 )
    *(_QWORD *)(a9 + 48) = *(_QWORD *)(a8 + 16);
  if ( (*(_DWORD *)(a9 + 192) & 1) != 0 )
  {
    if ( *(_DWORD *)(a9 + 64) == 1 && (unsigned __int8)IPSecCapabilityHasIPsecOffloadV1(a9 + 72) )
    {
      _InterlockedDecrement(&dword_1C01C2B44);
      _InterlockedDecrement(&dword_1C01C2B48);
    }
    if ( *(_DWORD *)(a9 + 64) == 2 && (unsigned __int8)IPSecCapabilityHasIPsecOffloadV2(a9 + 72) )
    {
      _InterlockedDecrement(&dword_1C01C2B44);
      if ( (unsigned __int8)IPSecCapabilityHasIPv4IPsecOffloadV2() )
        _InterlockedDecrement(&dword_1C01C2B48);
      if ( (unsigned __int8)IPSecCapabilityHasIPv6IPsecOffloadV2() )
        _InterlockedDecrement(&dword_1C01C2B4C);
      if ( (unsigned __int8)IPSecCapabilityHasIPsecLSOOffloadV2() )
        _InterlockedDecrement(&gIPSecNumIPsecLsoOffloadIf);
    }
  }
  if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV1(a3) )
  {
    _InterlockedAdd(&dword_1C01C2B44, v14);
    _InterlockedAdd(&dword_1C01C2B48, v14);
  }
  else if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV2(a4) )
  {
    _InterlockedAdd(&dword_1C01C2B44, v14);
    if ( (unsigned __int8)IPSecCapabilityHasIPv4IPsecOffloadV2() )
      _InterlockedAdd(&dword_1C01C2B48, v23);
    if ( (unsigned __int8)IPSecCapabilityHasIPv6IPsecOffloadV2() )
      _InterlockedAdd(&dword_1C01C2B4C, v24);
    if ( (unsigned __int8)IPSecCapabilityHasIPsecLSOOffloadV2() )
      _InterlockedAdd(&gIPSecNumIPsecLsoOffloadIf, v14);
  }
  v15 = 0LL;
  if ( ((unsigned __int8)*v13 & (unsigned __int8)v14) != 0 )
  {
    v25 = *(_DWORD *)(a9 + 64) - v14;
    if ( v25 )
    {
      if ( v25 != v14 )
        goto LABEL_7;
      v15 = (_BYTE *)(a9 + 72);
    }
    else
    {
      if ( a9 == -72 )
        goto LABEL_7;
      if ( *(_DWORD *)(a9 + 84) )
        goto LABEL_52;
    }
    if ( !v15 || !v15[5] )
      goto LABEL_7;
LABEL_52:
    _InterlockedDecrement(&gIPSecNumV4OptionsIf);
  }
LABEL_7:
  if ( a3 && *(_DWORD *)(a3 + 12) || a4 && *(_BYTE *)(a4 + 5) )
    _InterlockedAdd(&gIPSecNumV4OptionsIf, v14);
  if ( v15 && v15[4] && v15[6] )
    _InterlockedDecrement(&gIPSecNumV6ExtHeadersIf);
  if ( a4 && *(_BYTE *)(a4 + 4) && *(_BYTE *)(a4 + 6) )
    _InterlockedAdd(&gIPSecNumV6ExtHeadersIf, v14);
  if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV1(a3) )
  {
    LOBYTE(v16) = v18;
    IPsecItomModifyFlagsAtomic(v17, v18, v16);
    *(_DWORD *)(a9 + 64) = v26;
    *(_OWORD *)(a9 + 72) = *(_OWORD *)a3;
    *(_QWORD *)(a9 + 88) = *(_QWORD *)(a3 + 16);
    *(_DWORD *)(a9 + 96) = *(_DWORD *)(a3 + 24);
  }
  else if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV2(a4) )
  {
    LOBYTE(v19) = v21;
    IPsecItomModifyFlagsAtomic(v20, v21, v19);
    *(_DWORD *)(a9 + 64) = 2;
    *(_OWORD *)(a9 + 72) = *(_OWORD *)a4;
    *(_OWORD *)(a9 + 88) = *(_OWORD *)(a4 + 16);
  }
  else
  {
    IPsecItomModifyFlagsAtomic(v20, v21, 0LL);
    *(_QWORD *)(a9 + 72) = 0LL;
    *(_QWORD *)(a9 + 80) = 0LL;
    *(_QWORD *)(a9 + 88) = 0LL;
    *(_DWORD *)(a9 + 96) = 0;
    memset((void *)(a9 + 72), 0, 0x20uLL);
  }
  *(_BYTE *)(a9 + 104) = a5;
  *(_BYTE *)(a9 + 105) = a6;
  if ( a7 )
  {
    if ( a8 )
      IPSecRefNlInterface(a8);
    v22 = *(_QWORD *)(a9 + 56);
    if ( v22 )
    {
      IPSecDeRefNlInterface(v22);
      *(_QWORD *)(a9 + 56) = 0LL;
    }
    if ( a8 )
      *(_QWORD *)(a9 + 56) = a8;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
