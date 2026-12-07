/*
 * XREFs of ??$make@URemoteSystem@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@W4CloudPCState@3456@AEAV?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@@winrt@@YA?A_PAEBUhstring@0@$$QEAW4CloudPCState@Shell@Internal@Windows@0@AEAV?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@@Z
 * Callers:
 *     ?CreateData@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AURemoteSystem@3456@AEBU7RemoteSystemData@@@Z
 * Callees:
 *     ??0RemoteSystem@implementation@Shell@Internal@Windows@winrt@@QEAA@AEBUhstring@5@AEBW4CloudPCState@2345@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteSystem,winrt::hstring const &,enum winrt::Windows::Internal::Shell::CloudPCState,std::chrono::duration<int,std::ratio<60,1>> &>(
        _QWORD *a1,
        const struct winrt::hstring *a2,
        _DWORD *a3,
        int *a4)
{
  _QWORD *v8; // rdi
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v11; // [rsp+58h] [rbp+10h]

  v10 = (__int64)a1;
  v8 = operator new(64LL);
  v11 = v8;
  v10 = 600000000LL * *a4;
  winrt::Windows::Internal::Shell::implementation::RemoteSystem::RemoteSystem((__int64)v8, a2, a3, &v10);
  *v8 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteSystem>::`vftable';
  *a1 = v8 + 2;
  return a1;
}
