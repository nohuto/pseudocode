/*
 * XREFs of ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z @ 0x18059C680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18004C680 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z @ 0x180580F3C (-DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z.c)
 *     Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const_&_unsigned_int_const_&__lambda_ec1faf3780b50c0982032afb3f78ef2c___ @ 0x18059C070 (Microsoft--WRL--Details--MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_cons.c)
 *     ??1?$CSimplePointerArray@UIPopupCommand@@V?$CTContainer_PolicyRelease@UIPopupCommand@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIPopupCommand@@@@@@QEAA@XZ @ 0x18059C23C (--1-$CSimplePointerArray@UIPopupCommand@@V-$CTContainer_PolicyRelease@UIPopupCommand@@@@V-$CSimp.c)
 *     ?CreateDummyWindow@@YAPEAUHWND__@@XZ @ 0x18059C378 (-CreateDummyWindow@@YAPEAUHWND__@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _ExecSimpleDialogThreadProc(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rcx
  DirectUI::Element *v5; // rbx
  __int64 v6; // rdx
  int v7; // eax
  HWND DummyWindow; // r14
  bool v9; // r13
  LPVOID v10; // rdi
  int (__fastcall *v11)(LPVOID, HWND, __int64 *); // rbx
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // r15
  __int64 v16; // r12
  __int64 v17; // rax
  unsigned int *v18; // rbx
  __int64 v19; // rcx
  int v20; // eax
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 v24; // [rsp+30h] [rbp-39h] BYREF
  struct DirectUI::Element *v25; // [rsp+38h] [rbp-31h] BYREF
  __int64 v26; // [rsp+40h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-21h] BYREF
  __int64 v28; // [rsp+50h] [rbp-19h] BYREF
  _QWORD *v29; // [rsp+58h] [rbp-11h]
  __int64 v30; // [rsp+60h] [rbp-9h] BYREF
  __int64 v31; // [rsp+68h] [rbp-1h]
  __int64 v32; // [rsp+70h] [rbp+7h]
  __int64 v33; // [rsp+78h] [rbp+Fh]

  v3 = *a1;
  v29 = a1;
  LOBYTE(a3) = 1;
  if ( (int)InitProcessPriv(14LL, &_ImageBase, a3) < 0 )
    return 0LL;
  if ( (int)InitThread(65538LL) < 0 )
    goto LABEL_34;
  v25 = 0LL;
  if ( (int)DirectUI::RichText::Create(0LL, 0LL, &v25) < 0 )
    goto LABEL_33;
  DirectUI::Element::SetAccessible(v25, 1);
  DirectUI::Element::SetAccRole(v25, 41);
  DirectUI::Element::SetID(v25, L"ExecSimpleDialogContentElement");
  DirectUI::RichText::SetConstrainLayout(v25, 1);
  v5 = v25;
  v7 = DUI_TransformContentAlign(v25, v6, 0xCu, 0);
  DirectUI::Element::SetContentAlign(v5, v7);
  DirectUI::Element::SetContentString(v25, *(const unsigned __int16 **)(v3 + 24));
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv) < 0 )
    goto LABEL_30;
  DummyWindow = *(HWND *)v3;
  if ( *(_QWORD *)v3 )
  {
    v9 = 0;
  }
  else
  {
    DummyWindow = CreateDummyWindow();
    v9 = DummyWindow != 0LL;
  }
  (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 9LL);
  v10 = ppv;
  v24 = 0LL;
  v11 = *(int (__fastcall **)(LPVOID, HWND, __int64 *))(*(_QWORD *)ppv + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  if ( v11(v10, DummyWindow, &v24) < 0 )
    goto LABEL_29;
  v12 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element *))(*(_QWORD *)v24 + 352LL))(v24, v25);
  if ( v12 < 0 )
    goto LABEL_26;
  v13 = *(_QWORD *)(v3 + 16);
  v25 = 0LL;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 32LL))(v24, v13);
  v14 = 0LL;
  v15 = 0LL;
  v30 = 0LL;
  v16 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  while ( (unsigned int)v16 < *(_DWORD *)(v3 + 40) )
  {
    v28 = (__int64)v29;
    v17 = *(_QWORD *)(v3 + 32);
    v26 = 0LL;
    v18 = (unsigned int *)(v17 + 4 * v16);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v26);
    v12 = Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const___unsigned_int_const____lambda_ec1faf3780b50c0982032afb3f78ef2c___(
            &v26,
            v18,
            v18,
            (__int64)&v28);
    if ( v12 >= 0 )
    {
      v19 = v26;
      v12 = 0;
      v28 = v26;
      if ( v14 == v33 )
      {
        v20 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                &v30,
                v14 + 1);
        v14 = v31;
        v12 = v20;
        v15 = v30;
        if ( v20 >= 0 )
        {
          v19 = v28;
          goto LABEL_16;
        }
      }
      else
      {
LABEL_16:
        v31 = ++v14;
        v21 = (__int64 *)(v15 + 8 * (v14 - 1));
        if ( v21 )
          *v21 = v19;
      }
      if ( v12 >= 0 )
        v26 = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v26);
    v16 = (unsigned int)(v16 + 1);
    if ( v12 < 0 )
      goto LABEL_24;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v24 + 64LL))(
          v24,
          *(unsigned int *)(v3 + 40),
          v15);
  if ( v12 >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 88LL))(
      v24,
      (unsigned int)(*(_DWORD *)(v3 + 40) - *(_DWORD *)(v3 + 44) - 1));
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 120LL))(
      v24,
      (unsigned int)(*(_DWORD *)(v3 + 40) - *(_DWORD *)(v3 + 48) - 1));
  }
LABEL_24:
  CSimplePointerArray<IPopupCommand,CTContainer_PolicyRelease<IPopupCommand>,CSimpleArrayStandardCompareHelper<IPopupCommand *>>::~CSimplePointerArray<IPopupCommand,CTContainer_PolicyRelease<IPopupCommand>,CSimpleArrayStandardCompareHelper<IPopupCommand *>>(&v30);
  if ( v12 < 0 || (v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 272LL))(v24), v12 < 0) )
  {
LABEL_26:
    v22 = v24;
    *((_DWORD *)v29 + 2) = v12;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 296LL))(v22);
  }
  StartMessagePump();
  if ( v9 )
    DestroyWindow(DummyWindow);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
LABEL_30:
  if ( v25 )
    DirectUI::Element::Destroy(v25, 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_33:
  UnInitThread(v4);
LABEL_34:
  UnInitProcessPriv(&_ImageBase);
  return 0LL;
}
