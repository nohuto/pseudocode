/*
 * XREFs of _lambda_fabe85982521899487ccb75551c4e5e4_::operator()
 * Callers:
 *     wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?push_back@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAAX$$QEAUShellExperienceView@@@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_fabe85982521899487ccb75551c4e5e4_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rsi
  RTL_SRWLOCK *v3; // rbx
  PVOID Ptr; // [rsp+20h] [rbp-28h] BYREF
  HSTRING string; // [rsp+28h] [rbp-20h]
  char v6; // [rsp+30h] [rbp-18h]

  v2 = *a1 + 38;
  AcquireSRWLockExclusive(v2);
  v3 = *a1;
  Ptr = a1[1]->Ptr;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&Ptr);
  string = 0LL;
  v6 = 0;
  std::vector<ShellExperienceView>::push_back((__int64 *)&v3[30], (__int64)&Ptr);
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
