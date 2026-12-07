/*
 * XREFs of ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ
 * Callers:
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ
 * Callees:
 *     ?clear@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInputDialExperienceManager::EnsureWindowMessageService(CInputDialExperienceManager *this)
{
  char *v1; // rbp
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, GUID *, GUID *, char *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (char *)this + 520;
  if ( *((_QWORD *)this + 65) )
  {
    return 0LL;
  }
  v3 = *((_QWORD *)this + 47);
  v4 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v3 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 65);
  v5 = v4(v3, &IID_IImmersiveWindowMessageService, &GUID_fc62ce95_8396_401a_b74f_88df0d75e112, v1);
  v6 = v5;
  if ( v5 >= 0 )
  {
    std::vector<Geometry::CRect>::clear((__int64 *)this + 66);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    677LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
