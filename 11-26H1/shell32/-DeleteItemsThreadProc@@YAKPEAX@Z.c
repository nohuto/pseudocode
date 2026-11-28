/*
 * XREFs of ?DeleteItemsThreadProc@@YAKPEAX@Z @ 0x1802DCA70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DeleteItemsThreadProc(LPSTREAM *a1, __int64 a2, __int64 a3)
{
  LPVOID v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r8
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v9[2]; // [rsp+38h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_DefCM_DeleteItemsThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoGetInterfaceAndReleaseStream(*a1, &GUID_0000010e_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    v4 = 0LL;
    v9[0] = 0LL;
    if ( a1[1] )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v9);
      CoGetInterfaceAndReleaseStream(a1[1], &GUID_00000000_0000_0000_c000_000000000046, v9);
      v4 = v9[0];
    }
    DeleteItemsInDataObject(a1[2], *((unsigned int *)a1 + 6), v4, ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v9);
  }
  LocalFree(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &ShellTask_DefCM_DeleteItemsThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
