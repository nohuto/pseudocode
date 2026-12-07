/*
 * XREFs of ?UpdatePositionerPriorityForFrameworkViewType@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@W4FRAMEWORK_VIEW_TYPE@@@Z
 * Callers:
 *     ?HandleFrameworkViewTypeChange@ShellPositionerManager@@AEAAJW4FRAMEWORK_VIEW_TYPE@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPositionerTypePersistent@ShellPositionerManager@@AEAA_NW4SHELL_POSITIONER_TYPE@@@Z
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::UpdatePositionerPriorityForFrameworkViewType(
        ShellPositionerManager *a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(ApplicationViewHelpers *, GUID *, __int64 *),
        IUnknown *a4,
        unsigned int a5)
{
  HRESULT Service; // eax
  __int64 v10; // rcx
  unsigned __int32 v11; // ebx
  unsigned int i; // esi
  void *v13; // rbx
  int (__fastcall *v14)(void *, _QWORD, GUID *, __int64 *); // rdi
  bool v15; // zf
  unsigned int (__fastcall *v16)(__int64, _QWORD, _QWORD); // rax
  __int64 v18; // [rsp+30h] [rbp-28h] BYREF
  void *ppvOut[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  Service = IUnknown_QueryService(
              a4,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              ppvOut);
  v11 = Service;
  if ( Service >= 0 )
  {
    for ( i = 0; i < 0xB; ++i )
    {
      if ( !ShellPositionerManager::IsPositionerTypePersistent(v10, i) )
      {
        v18 = 0LL;
        v13 = ppvOut[0];
        v14 = *(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppvOut[0] + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        if ( v14(v13, i, &GUID_ee010e17_919a_4068_868b_675acf787303, &v18) >= 0 )
        {
          v15 = (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, i) == 0;
          v16 = *(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 56LL);
          if ( v15 )
          {
            if ( v16(v18, a3, a5) )
            {
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 40LL))(a2, i);
            }
          }
          else if ( !v16(v18, a3, a5) )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, i);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      }
    }
    ShellPositionerManager::PersistPositionerPriority(a1, a3);
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1249LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)Service);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  return v11;
}
