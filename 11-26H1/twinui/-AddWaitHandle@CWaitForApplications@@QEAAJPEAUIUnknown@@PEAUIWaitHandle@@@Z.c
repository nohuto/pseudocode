/*
 * XREFs of ?AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z @ 0x1802C3504
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x1802B38D0 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1WaitInfo@CWaitForApplications@@QEAA@XZ @ 0x1802ADCE0 (--1WaitInfo@CWaitForApplications@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x1802B2F34 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWaitForApplications::AddWaitHandle(
        CWaitForApplications *this,
        struct IUnknown *a2,
        struct IWaitHandle *a3)
{
  int v6; // edi
  unsigned __int64 v7; // r8
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 *v10; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  struct IUnknown *v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14[3]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+80h] [rbp+40h] BYREF
  __int64 v16; // [rsp+88h] [rbp+48h] BYREF

  v16 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IWaitHandle *, __int64 *))(*(_QWORD *)a3 + 24LL))(a3, &v16);
  if ( v6 >= 0 )
  {
    v13 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v13);
    v14[0] = (__int64)a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v14);
    v8 = v16;
    v14[1] = v16;
    v6 = 0;
    v9 = *((_QWORD *)this + 1);
    if ( v9 != *((_QWORD *)this + 3)
      || (v6 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                 this,
                 v9 + 1,
                 v7),
          v6 >= 0) )
    {
      ++*((_QWORD *)this + 1);
      v10 = (__int64 *)(*(_QWORD *)this - 24LL + 24LL * *((_QWORD *)this + 1));
      if ( v10 )
      {
        *v10 = (__int64)a2;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v10);
        v10[1] = (__int64)a3;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v10 + 1);
        v10[2] = v8;
      }
    }
    if ( v6 >= 0 )
    {
      v15 = 0LL;
      QueryInterface = a2->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
             a2,
             &GUID_e18da45b_af45_4c47_9532_45a63e2fd220,
             &v15) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 64LL))(v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    CWaitForApplications::WaitInfo::~WaitInfo((CWaitForApplications::WaitInfo *)&v13);
  }
  return (unsigned int)v6;
}
