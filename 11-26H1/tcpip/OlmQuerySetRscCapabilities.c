/*
 * XREFs of OlmQuerySetRscCapabilities @ 0x140001D90
 * Callers:
 *     OlmNotifyAddInterface @ 0x1400015CC (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1400018CC (OlmNotifyOffloadEventInterface.c)
 * Callees:
 *     OlmTryToEnableRscOnInterface @ 0x1400010F8 (OlmTryToEnableRscOnInterface.c)
 *     InetQueryInterfacePropertyAf @ 0x140004F78 (InetQueryInterfacePropertyAf.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1400D3420 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall OlmQuerySetRscCapabilities(__int64 a1, int a2, int a3, _OWORD *a4)
{
  int InterfacePropertyAf; // r15d
  KIRQL v9; // al
  __int64 v10; // r8
  int v11; // edx
  KIRQL v12; // r14
  __int64 v13; // rdx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  int v27[4]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v28[14]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v28, 0, 0xDCuLL);
  v27[0] = 220;
  if ( a4 )
  {
    InterfacePropertyAf = 0;
    v14 = a4[1];
    v28[0] = *a4;
    v15 = a4[2];
    v28[1] = v14;
    v16 = a4[3];
    v28[2] = v15;
    v17 = a4[4];
    v28[3] = v16;
    v18 = a4[5];
    v28[4] = v17;
    v19 = a4[6];
    v28[5] = v18;
    v20 = a4[7];
    v28[6] = v19;
    v21 = a4[8];
    v28[7] = v20;
    v22 = a4[9];
    v28[8] = v21;
    v23 = a4[10];
    v28[9] = v22;
    v24 = a4[11];
    v28[10] = v23;
    v25 = a4[12];
    v28[11] = v24;
    v26 = *(_OWORD *)((char *)a4 + 204);
    v28[12] = v25;
    *(_OWORD *)((char *)&v28[12] + 12) = v26;
  }
  else
  {
    InterfacePropertyAf = InetQueryInterfacePropertyAf(a2, a3, 0, 7, -67042803, (__int64)v28, (__int64)v27);
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  v11 = *(_DWORD *)(a1 + 104);
  v12 = v9;
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( InterfacePropertyAf < 0 )
  {
    *(_DWORD *)(a1 + 104) = v11 | 1;
LABEL_5:
    *(_DWORD *)(a1 + 112) = 8;
    *(_DWORD *)(a1 + 116) = 8;
LABEL_6:
    *(_DWORD *)(a1 + 176) &= 0xFFFFFF3F;
    goto LABEL_7;
  }
  v13 = v11 & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 104) = v13;
  if ( WORD1(v28[0]) < 0x9Cu || BYTE1(v28[0]) < 3u )
    goto LABEL_5;
  *(_WORD *)(a1 + 172) = v28[9];
  if ( !a4 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v9);
    KfdRegisterRscIncompatCalloutNotify(a1, OlmNotifyRscIncompatibleCallout);
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  }
  if ( (int)OlmTryToEnableRscOnInterface(a1, v13, v10) < 0 )
    goto LABEL_6;
LABEL_7:
  if ( (byte_140236822 & 4) != 0 )
    McTemplateK0qqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
      (*(_DWORD *)(a1 + 176) >> 6) & 1,
      *(_DWORD *)(a1 + 100),
      (*(_DWORD *)(a1 + 176) & 0x40) != 0,
      *(_DWORD *)(a1 + 112),
      (*(_DWORD *)(a1 + 176) & 0x80) != 0,
      *(_DWORD *)(a1 + 116),
      0);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v12);
}
