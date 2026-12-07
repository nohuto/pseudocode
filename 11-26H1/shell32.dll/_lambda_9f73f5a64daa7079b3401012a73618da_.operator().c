/*
 * XREFs of _lambda_9f73f5a64daa7079b3401012a73618da_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f73f5a64daa7079b3401012a73618da___::Run
 * Callees:
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_9f73f5a64daa7079b3401012a73618da_::operator()(Microsoft::WRL::AgileRef *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  DPI_AWARENESS_CONTEXT v4; // rbx
  IDataObject *pdtobj; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  OleInitialize(0LL);
  pdtobj = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pdtobj);
  v2 = Microsoft::WRL::AgileRef::InternalResolve(this, &GUID_0000010e_0000_0000_c000_000000000046, (void **)&pdtobj);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFELL);
    ExecutePropSheet(pdtobj, *((LPCWSTR *)this + 1), (CLSID *)((char *)this + 24));
    SetThreadDpiAwarenessContext(v4);
    OleUninitialize();
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      800LL,
      (__int64)"shell\\shell32\\shprsht.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pdtobj);
  return v3;
}
