/*
 * XREFs of OlmQuerySetRscCapabilities
 * Callers:
 *     OlmNotifyAddInterface
 *     OlmNotifyOffloadEventInterface
 * Callees:
 *     __security_check_cookie
 *     InetQueryInterfacePropertyAf
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     memset
 *     OlmTryToEnableRscOnInterface
 */

void __fastcall OlmQuerySetRscCapabilities(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  int InterfacePropertyAf; // r15d
  KIRQL v9; // al
  int v10; // edx
  KIRQL v11; // r14
  __int128 v12; // xmm1
  __int128 v13; // xmm0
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
  int v25[4]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v26[14]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v26, 0, 0xDCuLL);
  v25[0] = 220;
  if ( a4 )
  {
    InterfacePropertyAf = 0;
    v12 = a4[1];
    v26[0] = *a4;
    v13 = a4[2];
    v26[1] = v12;
    v14 = a4[3];
    v26[2] = v13;
    v15 = a4[4];
    v26[3] = v14;
    v16 = a4[5];
    v26[4] = v15;
    v17 = a4[6];
    v26[5] = v16;
    v18 = a4[7];
    v26[6] = v17;
    v19 = a4[8];
    v26[7] = v18;
    v20 = a4[9];
    v26[8] = v19;
    v21 = a4[10];
    v26[9] = v20;
    v22 = a4[11];
    v26[10] = v21;
    v23 = a4[12];
    v26[11] = v22;
    v24 = *(_OWORD *)((char *)a4 + 204);
    v26[12] = v23;
    *(_OWORD *)((char *)&v26[12] + 12) = v24;
  }
  else
  {
    InterfacePropertyAf = InetQueryInterfacePropertyAf(a2, a3, 0, 7, -67042803, (int *)v26, v25);
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  v10 = *(_DWORD *)(a1 + 104);
  v11 = v9;
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( InterfacePropertyAf < 0 )
  {
    *(_DWORD *)(a1 + 104) = v10 | 1;
LABEL_5:
    *(_DWORD *)(a1 + 112) = 8;
    *(_DWORD *)(a1 + 116) = 8;
LABEL_6:
    *(_DWORD *)(a1 + 176) &= 0xFFFFFF3F;
    goto LABEL_7;
  }
  *(_DWORD *)(a1 + 104) = v10 & 0xFFFFFFFE;
  if ( WORD1(v26[0]) < 0x9Cu || BYTE1(v26[0]) < 3u )
  {
    goto LABEL_5;
  }
  *(_WORD *)(a1 + 172) = v26[9];
  if ( !a4 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v9);
    KfdRegisterRscIncompatCalloutNotify(a1, (__int64)OlmNotifyRscIncompatibleCallout);
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  }
  if ( (int)OlmTryToEnableRscOnInterface(a1) < 0 )
  {
    goto LABEL_6;
  }
LABEL_7:
  if ( (unk_140236822 & 4) != 0 )
  {
    McTemplateK0qqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_INTERFACE_RSC_STATE_CHANGE,
      (*(_DWORD *)(a1 + 176) >> 6) & 1,
      *(_DWORD *)(a1 + 100),
      (*(_DWORD *)(a1 + 176) & 0x40) != 0,
      *(_DWORD *)(a1 + 112),
      (*(_DWORD *)(a1 + 176) & 0x80) != 0,
      *(_DWORD *)(a1 + 116),
      0);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v11);
}
