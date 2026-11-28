/*
 * XREFs of OlmProcessRscStateChange @ 0x1C00B0F44
 * Callers:
 *     OlmUpdateInterface @ 0x1C009AAC4 (OlmUpdateInterface.c)
 * Callees:
 *     OlmUploadConnections @ 0x1C009A6C0 (OlmUploadConnections.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     OlmDisableRscOnInterface @ 0x1C0123650 (OlmDisableRscOnInterface.c)
 *     OlmQueryIsRscAllowedOnInterface @ 0x1C0124780 (OlmQueryIsRscAllowedOnInterface.c)
 *     Template_qqqqq @ 0x1C01253C4 (Template_qqqqq.c)
 */

void __fastcall OlmProcessRscStateChange(__int64 a1, __int64 a2)
{
  char v4; // al
  bool v5; // bp
  char v6; // r8
  bool v7; // si
  KIRQL v8; // al
  unsigned int v9; // ecx
  KIRQL v10; // r12
  int v11; // r9d
  __int64 v12; // r8
  void (__fastcall *v13)(_QWORD, __int64, _QWORD); // r9
  KIRQL v14; // r13
  int v15; // edx
  unsigned int v16; // eax
  int v17; // ecx
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  char v22; // r10
  int v23; // edx
  unsigned int v24; // [rsp+60h] [rbp+8h] BYREF

  v4 = (*(_DWORD *)(a1 + 328) & 0x40000) != 0;
  v5 = v4 != *(_BYTE *)(a2 + 144);
  v6 = (*(_DWORD *)(a1 + 328) & 0x80000) != 0;
  v7 = v6 != *(_BYTE *)(a2 + 145);
  if ( v4 == *(_BYTE *)(a2 + 144) && v6 == *(_BYTE *)(a2 + 145) )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 32));
    v9 = *(_DWORD *)(a1 + 328);
    v10 = v8;
    if ( (v9 & 0x40000) == 0 && !*(_DWORD *)(a1 + 228) )
    {
      *(_DWORD *)(a1 + 228) = 9;
      if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
        Template_qqqqq(
          (v9 >> 19) & 1,
          (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 16),
          0,
          9,
          (v9 & 0x80000) != 0,
          *(_DWORD *)(a1 + 232));
    }
    v11 = *(_DWORD *)(a1 + 328);
    if ( (v11 & 0x80000) == 0 && !*(_DWORD *)(a1 + 232) )
    {
      *(_DWORD *)(a1 + 232) = 9;
      if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
        Template_qqqqq(
          v9,
          (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 16),
          (v11 & 0x40000) != 0,
          *(_DWORD *)(a1 + 228),
          0,
          9);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 32), v10);
  }
  else
  {
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 32));
    *(_DWORD *)(a1 + 328) ^= (*(_DWORD *)(a1 + 328) ^ ((*(_BYTE *)(a2 + 144) != 0) << 18)) & 0x40000;
    v15 = *(_DWORD *)(a1 + 328) ^ (*(_DWORD *)(a1 + 328) ^ ((*(_BYTE *)(a2 + 145) != 0) << 19)) & 0x80000;
    *(_DWORD *)(a1 + 328) = v15;
    if ( v5 )
    {
      if ( (v15 & 0x40000) != 0 )
        _InterlockedIncrement(&RscEnabledInterfaceCountV4);
      else
        _InterlockedDecrement(&RscEnabledInterfaceCountV4);
    }
    if ( v7 )
    {
      if ( (*(_DWORD *)(a1 + 328) & 0x80000) != 0 )
        _InterlockedIncrement(&RscEnabledInterfaceCountV6);
      else
        _InterlockedDecrement(&RscEnabledInterfaceCountV6);
    }
    v16 = *(_DWORD *)(a1 + 328);
    v17 = (v16 >> 18) & 1;
    if ( v17 )
      *(_DWORD *)(a1 + 228) = 0;
    v18 = (v16 >> 19) & 1;
    if ( v18 )
      *(_DWORD *)(a1 + 232) = 0;
    if ( v5 && !v17 && !*(_DWORD *)(a1 + 228) )
      *(_DWORD *)(a1 + 228) = 9;
    if ( v7 && !v18 && !*(_DWORD *)(a1 + 232) )
      *(_DWORD *)(a1 + 232) = 9;
    if ( v5 && !v17 || v7 && !v18 )
    {
      v13 = *(void (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 320);
      if ( v13 )
      {
        if ( (*(_DWORD *)(a1 + 176) & 0x10) != 0 )
          v19 = 3221225473LL;
        else
          v19 = 0LL;
        v13(0LL, v19, *(unsigned int *)(a1 + 16));
      }
    }
    v20 = *(_DWORD *)(a1 + 328);
    if ( (v20 & 0xC0000) == 0 )
      *(_DWORD *)(a1 + 328) = v20 & 0xFFFFFF9F;
    if ( v5 && (*(_DWORD *)(a1 + 328) & 0x40000) != 0 || v7 && (*(_DWORD *)(a1 + 328) & 0x80000) != 0 )
    {
      v24 = 0;
      if ( !(unsigned __int8)OlmQueryIsRscAllowedOnInterface(a1, &v24, v12, v13) )
      {
        OlmDisableRscOnInterface(v21, v24);
        v22 = 0;
      }
      v23 = *(_DWORD *)(a1 + 328);
      if ( (v23 & 1) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 40) + 160LL) != v22
        || (v23 & 2) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 96) + 160LL) != v22 )
      {
        *(_DWORD *)(a1 + 328) = v23 | 0x60;
        OlmUploadConnections(a1);
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 32), v14);
    if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
      Template_qqqqq(
        (*(_DWORD *)(a1 + 328) >> 19) & 1,
        (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 16),
        (*(_DWORD *)(a1 + 328) & 0x40000) != 0,
        *(_DWORD *)(a1 + 228),
        (*(_DWORD *)(a1 + 328) & 0x80000) != 0,
        *(_DWORD *)(a1 + 232));
  }
}
