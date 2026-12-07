/*
 * XREFs of ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z
 * Callers:
 *     _lambda_de2799cf24d54149a9f665854cfe8714_::operator()
 * Callees:
 *     ?CloudExperienceHostCreateElevatedObject@@YAJAEBU_GUID@@0PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ExitUserOOBE(unsigned int a1)
{
  const struct _GUID *v2; // rdx
  const struct _GUID *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v4 = CloudExperienceHostCreateElevatedObject(v3, v2, &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, a1);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 106LL;
  }
  else
  {
    v6 = 97LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\inc\\UserOOBEHelpersInternal.h",
    (const char *)(unsigned int)v4);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return v5;
}
