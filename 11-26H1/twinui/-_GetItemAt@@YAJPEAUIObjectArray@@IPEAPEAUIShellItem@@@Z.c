/*
 * XREFs of ?_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z @ 0x1802B3400
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x1802B38D0 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800273F8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _GetItemAt(struct IObjectArray *a1, unsigned int a2, struct IShellItem **a3)
{
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rbx
  __int64 *v7; // rax
  int v8; // ebx
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, struct IShellItem **); // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  GetAt = a1->lpVtbl->GetAt;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&v13);
  v8 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
         a1,
         a2,
         &GUID_00000000_0000_0000_c000_000000000046,
         v7);
  if ( v8 >= 0 )
  {
    v8 = (**v13)(v13, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
    if ( v8 < 0 )
    {
      v12 = 0LL;
      v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
      v10 = (__int64 (__fastcall *)(_QWORD, GUID *, __int64 *))**v13;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v8 = v10(v9, &GUID_908075ae_1b69_4112_8126_42aa8074cddc, &v12);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v12 + 32LL))(v12, a3);
        if ( v8 >= 0 && !*a3 )
          v8 = -2147467259;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v8;
}
