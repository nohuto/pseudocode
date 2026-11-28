/*
 * XREFs of OlmProcessRscStateChange @ 0x14010F290
 * Callers:
 *     OlmUpdateInterface @ 0x14010EFF4 (OlmUpdateInterface.c)
 * Callees:
 *     OlmQueryIsRscAllowedOnInterface @ 0x140001270 (OlmQueryIsRscAllowedOnInterface.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1400D3420 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x14010F504 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     OlmDisableRscOnInterface @ 0x14012767C (OlmDisableRscOnInterface.c)
 */

void __fastcall OlmProcessRscStateChange(__int64 a1, __int64 a2)
{
  int v2; // r15d
  int v3; // r12d
  int v6; // r14d
  int v7; // ebp
  KIRQL v8; // al
  __int64 v9; // r8
  int v10; // edx
  KIRQL v11; // r14
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // edx
  int v15; // eax
  int v16; // edx
  __int64 v17; // r8
  __int64 v18; // rcx
  KIRQL NewIrql; // [rsp+80h] [rbp+8h]
  unsigned int v20; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(unsigned __int8 *)(a2 + 144);
  v3 = *(unsigned __int8 *)(a2 + 145);
  v6 = (*(_DWORD *)(a1 + 176) >> 6) & 1;
  v7 = (*(_DWORD *)(a1 + 176) >> 7) & 1;
  if ( (byte_140236822 & 4) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_INTERFACE_RSC_STATUS_INDICATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 100),
      (*(_DWORD *)(a1 + 176) & 0x40) != 0,
      v2,
      (*(_DWORD *)(a1 + 176) & 0x80) != 0,
      *(unsigned __int8 *)(a2 + 145));
  if ( v6 == v2 && v7 == v3 )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    v10 = *(_DWORD *)(a1 + 176);
    v11 = v8;
    if ( (v10 & 0x40) == 0 && !*(_DWORD *)(a1 + 112) )
    {
      *(_DWORD *)(a1 + 112) = 9;
      if ( (byte_140236822 & 4) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_INTERFACE_RSC_STATE_CHANGE,
          v9,
          *(_DWORD *)(a1 + 100),
          (v10 & 0x40) != 0,
          9,
          (v10 & 0x80) != 0,
          *(_DWORD *)(a1 + 116),
          1);
    }
    v12 = *(_DWORD *)(a1 + 176);
    if ( (v12 & 0x80u) == 0 && !*(_DWORD *)(a1 + 116) )
    {
      *(_DWORD *)(a1 + 116) = 9;
      if ( (byte_140236822 & 4) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_INTERFACE_RSC_STATE_CHANGE,
          (v12 >> 6) & 1,
          *(_DWORD *)(a1 + 100),
          (v12 & 0x40) != 0,
          *(_DWORD *)(a1 + 112),
          (v12 & 0x80) != 0,
          9,
          1);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v11);
  }
  else
  {
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    v13 = (*(_BYTE *)(a2 + 144) != 0 ? 0x40 : 0) | *(_DWORD *)(a1 + 176) & 0xFFFFFFBF;
    *(_DWORD *)(a1 + 176) = v13;
    v14 = v13 & 0xFFFFFF7F | (*(_BYTE *)(a2 + 145) != 0 ? 0x80 : 0);
    *(_DWORD *)(a1 + 176) = v14;
    v15 = v14 & 0x40;
    if ( (v14 & 0x40) != 0 )
      *(_DWORD *)(a1 + 112) = 0;
    v16 = v14 & 0x80;
    if ( v16 )
      *(_DWORD *)(a1 + 116) = 0;
    if ( v6 != v2 && !v15 && !*(_DWORD *)(a1 + 112) )
      *(_DWORD *)(a1 + 112) = 9;
    if ( v7 != v3 && !v16 && !*(_DWORD *)(a1 + 116) )
      *(_DWORD *)(a1 + 116) = 9;
    if ( v6 != v2 && v15 || v7 != v3 && v16 )
    {
      v20 = 0;
      if ( !OlmQueryIsRscAllowedOnInterface(a1, &v20) )
        OlmDisableRscOnInterface(v18, v20);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), NewIrql);
    if ( (byte_140236822 & 4) != 0 )
      McTemplateK0qqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_INTERFACE_RSC_STATE_CHANGE,
        v17,
        *(_DWORD *)(a1 + 100),
        (*(_DWORD *)(a1 + 176) & 0x40) != 0,
        *(_DWORD *)(a1 + 112),
        (*(_DWORD *)(a1 + 176) & 0x80) != 0,
        *(_DWORD *)(a1 + 116),
        1);
  }
}
