/*
 * XREFs of ?_EnsureDXGIFactory@Composition@@IEAAJAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callers:
 *     ?_AdapterLuidFromHMonitor@Composition@@IEAAJPEAUHMONITOR__@@PEAU_LUID@@@Z
 *     ?_GetDefaultAdapterLuid@Composition@@IEAAJPEAU_LUID@@@Z
 *     ?AdapterHasAttachedOutputs@Composition@@QEAA_NU_LUID@@@Z
 *     ?GetCurrentMonitors@Composition@@QEAAJAEAV?$vector@PEAUHMONITOR__@@V?$allocator@PEAUHMONITOR__@@@std@@@std@@@Z
 * Callees:
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Composition::_EnsureDXGIFactory(__int64 a1, __int64 *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  __int64 *v5; // rbx
  HRESULT DXGIFactory1; // eax
  unsigned int v7; // esi
  __int64 v9; // rcx
  __int64 v10; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v5 = (__int64 *)(a1 + 80);
  if ( *v5 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)*v5 + 104LL))(*v5)
    || (wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset(v5),
        wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset(v5),
        DXGIFactory1 = CreateDXGIFactory1(&GUID_770aae78_f26f_4dba_a829_253c83d1b387, (void **)v5),
        v7 = DXGIFactory1,
        DXGIFactory1 >= 0) )
  {
    v9 = *v5;
    v10 = *a2;
    *a2 = v9;
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      315LL,
      (__int64)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)DXGIFactory1);
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    return v7;
  }
}
