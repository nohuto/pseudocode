/*
 * XREFs of HandlePdoLocationInformation @ 0x14002B3D4
 * Callers:
 *     GetDeviceText @ 0x14002AC38 (GetDeviceText.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     RtlStringCbPrintfW @ 0x14000E2F8 (RtlStringCbPrintfW.c)
 *     UsbcGetTopologyAddress @ 0x14000E5A8 (UsbcGetTopologyAddress.c)
 *     WPP_RECORDER_SF_qS @ 0x14000FF38 (WPP_RECORDER_SF_qS_ea_14000FF38.c)
 *     __security_check_cookie @ 0x1400153C0 (__security_check_cookie.c)
 *     memset @ 0x1400157C0 (memset.c)
 */

__int64 __fastcall HandlePdoLocationInformation(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // edx
  NTSTATUS TopologyAddress; // edi
  __int64 v7; // rcx
  wchar_t *Pool2; // rax
  wchar_t *v9; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // [rsp+20h] [rbp-39h]
  _OWORD v15[2]; // [rsp+60h] [rbp+7h] BYREF

  v4 = a1[29];
  memset(v15, 0, sizeof(v15));
  TopologyAddress = UsbcGetTopologyAddress(v4, v15);
  if ( TopologyAddress < 0 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_qD(
        a1[49],
        v5,
        8,
        57,
        (__int64)&WPP_54beca300c4a353e079921b0991edb26_Traceguids,
        a1[28],
        TopologyAddress);
    }
  }
  else
  {
    v7 = 256LL;
    if ( ExDefaultNonPagedPoolType == 1 )
      v7 = 64LL;
    Pool2 = (wchar_t *)ExAllocatePool2(v7, 80LL, 1130525525LL);
    v9 = Pool2;
    if ( !Pool2 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      return 3221225626LL;
    }
    memset(Pool2, 0, 0x50uLL);
    v14 = DWORD1(v15[0]);
    RtlStringCbPrintfW(v9, 0x50uLL, L"%4.4x.%4.4x.%4.4x.%3.3d.%3.3d.%3.3d.%3.3d.%3.3d.%3.3d", LODWORD(v15[0]));
    *(_QWORD *)(a2 + 56) = v9;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qS(a1[49], v11, v12, v13, v14, a1[28], v9);
  }
  return (unsigned int)TopologyAddress;
}
