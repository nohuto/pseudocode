/*
 * XREFs of ?DeleteItemsThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DeleteItemsThreadProc(unsigned int *lpThreadParameter, __int64 a2, __int64 a3)
{
  ULONGLONG Ptr; // r8
  __int64 v5; // rcx
  __int64 v6; // r8
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+38h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_DefCM_DeleteItemsThread_Start,
      a3,
      1u,
      &v9);
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoGetInterfaceAndReleaseStream(*(LPSTREAM *)lpThreadParameter, &GUID_0000010e_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    Ptr = 0LL;
    v9.Ptr = 0LL;
    if ( *((_QWORD *)lpThreadParameter + 1) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      CoGetInterfaceAndReleaseStream(
        *((LPSTREAM *)lpThreadParameter + 1),
        &GUID_00000000_0000_0000_c000_000000000046,
        (LPVOID *)&v9);
      Ptr = v9.Ptr;
    }
    DeleteItemsInDataObject(*((_QWORD *)lpThreadParameter + 2), lpThreadParameter[6], Ptr, (__int64)ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  LocalFree(lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &ShellTask_DefCM_DeleteItemsThread_Stop, v6, 1u, &v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
