/*
 * XREFs of ?Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801728F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EC4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ @ 0x180172BE4 (-Release@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ.c)
 *     ?PolicyHelperGetInt@@YAJPEBG00PEAH@Z @ 0x1801F5C14 (-PolicyHelperGetInt@@YAJPEBG00PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::Invoke(
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *this,
        HWND a2)
{
  int Int; // eax
  unsigned int v4; // ebx
  SIZE_T v6; // rbx
  HANDLE ProcessHeap; // rax
  char *v8; // rdi
  __int64 v9; // rdx
  char *v10; // r9
  int v11; // eax
  __int64 v12; // r9
  _TP_WORK *ThreadpoolWork; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *v15; // [rsp+50h] [rbp+18h] BYREF

  Int = PolicyHelperGetInt((const unsigned __int16 *)this, L"Experience", L"AllowManualMDMUnenrollment", (int *)&v15);
  v4 = Int;
  if ( Int < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      1559LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)Int);
    return v4;
  }
  if ( (_DWORD)v15 == 1 )
  {
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 24);
    v6 = 2LL * *((_QWORD *)this + 25) + 2;
    ProcessHeap = GetProcessHeap();
    v8 = (char *)HeapAlloc(ProcessHeap, 8u, v6);
    CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(&v15);
    v15 = v8;
    if ( !v8 )
    {
      v9 = 1566LL;
LABEL_11:
      v4 = -2147467259;
      v12 = 2147500037LL;
      goto LABEL_12;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 24);
    v11 = StringCchCopyW(v8, *((_QWORD *)this + 25) + 1LL, v10);
    v4 = v11;
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v9 = 1567LL;
LABEL_12:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)v12);
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(&v15);
      return v4;
    }
    ThreadpoolWork = CreateThreadpoolWork(
                       SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::s_DeviceManagementWorker,
                       v8,
                       0LL);
    *((_QWORD *)this + 27) = ThreadpoolWork;
    if ( !ThreadpoolWork )
    {
      v9 = 1569LL;
      goto LABEL_11;
    }
    SubmitThreadpoolWork(ThreadpoolWork);
    v15 = 0LL;
    CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(&v15);
  }
  return 0LL;
}
