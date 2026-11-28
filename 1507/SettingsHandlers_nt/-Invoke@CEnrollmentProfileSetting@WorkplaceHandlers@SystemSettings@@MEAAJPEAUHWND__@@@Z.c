/*
 * XREFs of ?Invoke@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801727B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EC4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ @ 0x180172BE4 (-Release@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::Invoke(
        SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting *this,
        HWND a2)
{
  _QWORD *v3; // rdi
  SIZE_T v4; // rbx
  HANDLE ProcessHeap; // rax
  char *v6; // rsi
  __int64 v7; // rdx
  char *v8; // r9
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // r9
  _TP_WORK *ThreadpoolWork; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *v15; // [rsp+40h] [rbp+8h] BYREF

  v15 = 0LL;
  v3 = (_QWORD *)((char *)this + 256);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 32);
  v4 = 2LL * v3[1] + 2;
  ProcessHeap = GetProcessHeap();
  v6 = (char *)HeapAlloc(ProcessHeap, 8u, v4);
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(&v15);
  v15 = v6;
  if ( !v6 )
  {
    v7 = 1437LL;
LABEL_7:
    v10 = -2147467259;
    v11 = 2147500037LL;
    goto LABEL_8;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v3);
  v9 = StringCchCopyW(v6, v3[1] + 1LL, v8);
  v10 = v9;
  if ( v9 >= 0 )
  {
    ThreadpoolWork = CreateThreadpoolWork(
                       SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::s_DeviceManagementWorker,
                       v6,
                       0LL);
    *((_QWORD *)this + 28) = ThreadpoolWork;
    if ( ThreadpoolWork )
    {
      SubmitThreadpoolWork(ThreadpoolWork);
      v15 = 0LL;
      v10 = 0;
      goto LABEL_10;
    }
    v7 = 1440LL;
    goto LABEL_7;
  }
  v11 = (unsigned int)v9;
  v7 = 1438LL;
LABEL_8:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
    (const char *)v11);
LABEL_10:
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(&v15);
  return v10;
}
