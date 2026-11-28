/*
 * XREFs of _lambda_9f73f5a64daa7079b3401012a73618da_::operator() @ 0x18036373C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f73f5a64daa7079b3401012a73618da___::Run @ 0x180364870 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9f73f5a64daa7079b3401012a73618da___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801534A8 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x180363E14 (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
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
      (void *)0x320,
      (int)"shell\\shell32\\shprsht.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pdtobj);
  return v3;
}
