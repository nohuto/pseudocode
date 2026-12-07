/*
 * XREFs of ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSimplePointerArray@UIPopupCommand@@V?$CTContainer_PolicyRelease@UIPopupCommand@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIPopupCommand@@@@@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?CreateDummyWindow@@YAPEAUHWND__@@XZ
 *     ?DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const_&_unsigned_int_const_&__lambda_ec1faf3780b50c0982032afb3f78ef2c___
 */

__int64 __fastcall _ExecSimpleDialogThreadProc(volatile int *lpThreadParameter, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned int v8; // eax
  __int64 v9; // rdx
  HWND DummyWindow; // r14
  bool v11; // r13
  LPVOID v12; // rdi
  int (__fastcall *v13)(LPVOID, HWND, __int64 *); // rbx
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // r15
  __int64 v18; // r12
  __int64 v19; // rax
  int *v20; // rbx
  volatile int *v21; // rcx
  int v22; // eax
  volatile int **v23; // rax
  __int64 v24; // rcx
  LPVOID *ppv; // [rsp+20h] [rbp-49h]
  __int64 v27; // [rsp+30h] [rbp-39h] BYREF
  __int64 v28; // [rsp+38h] [rbp-31h] BYREF
  volatile int *v29; // [rsp+40h] [rbp-29h] BYREF
  LPVOID v30; // [rsp+48h] [rbp-21h] BYREF
  volatile int *v31; // [rsp+50h] [rbp-19h] BYREF
  volatile int *v32; // [rsp+58h] [rbp-11h]
  __int64 v33; // [rsp+60h] [rbp-9h] BYREF
  __int64 v34; // [rsp+68h] [rbp-1h]
  __int64 v35; // [rsp+70h] [rbp+7h]
  __int64 v36; // [rsp+78h] [rbp+Fh]

  v4 = *(_QWORD *)lpThreadParameter;
  LOBYTE(a4) = 1;
  v32 = lpThreadParameter;
  LOBYTE(a3) = 1;
  LOBYTE(ppv) = 1;
  if ( (int)InitProcessPriv(14LL, (__int64)&_ImageBase, a3, a4, (__int64)ppv) < 0 )
  {
    return 0LL;
  }
  if ( (int)InitThread(65538LL) < 0 )
  {
    goto LABEL_34;
  }
  v28 = 0LL;
  if ( (int)DirectUI::RichText::Create(0LL, 0LL, (__int64)&v28) < 0 )
  {
    goto LABEL_33;
  }
  LOBYTE(v5) = 1;
  DirectUI::Element::SetAccessible(v28, v5);
  DirectUI::Element::SetAccRole(v28, 41LL);
  DirectUI::Element::SetID(v28, (__int64)L"ExecSimpleDialogContentElement");
  DirectUI::RichText::SetConstrainLayout(v28, 1LL);
  v6 = v28;
  v8 = DUI_TransformContentAlign(v28, v7, 0xCu, 0);
  DirectUI::Element::SetContentAlign(v6, v8);
  DirectUI::Element::SetContentString(v28, *(_QWORD *)(v4 + 24));
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  if ( CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &v30) < 0 )
  {
    goto LABEL_30;
  }
  DummyWindow = *(HWND *)v4;
  if ( *(_QWORD *)v4 )
  {
    v11 = 0;
  }
  else
  {
    DummyWindow = CreateDummyWindow();
    v11 = DummyWindow != 0LL;
  }
  (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v30 + 24LL))(v30, 9LL);
  v12 = v30;
  v27 = 0LL;
  v13 = *(int (__fastcall **)(LPVOID, HWND, __int64 *))(*(_QWORD *)v30 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  if ( v13(v12, DummyWindow, &v27) < 0 )
  {
    goto LABEL_29;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 352LL))(v27, v28);
  if ( v14 < 0 )
  {
    goto LABEL_26;
  }
  v15 = *(_QWORD *)(v4 + 16);
  v28 = 0LL;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 32LL))(v27, v15);
  v16 = 0LL;
  v17 = 0LL;
  v33 = 0LL;
  v18 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  while ( (unsigned int)v18 < *(_DWORD *)(v4 + 40) )
  {
    v31 = v32;
    v19 = *(_QWORD *)(v4 + 32);
    v29 = 0LL;
    v20 = (int *)(v19 + 4 * v18);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v29);
    v14 = Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const___unsigned_int_const____lambda_ec1faf3780b50c0982032afb3f78ef2c___(
            &v29,
            v20,
            (unsigned int *)v20,
            &v31);
    if ( v14 >= 0 )
    {
      v21 = v29;
      v14 = 0;
      v31 = v29;
      if ( v16 == v36 )
      {
        v22 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                (__int64)&v33,
                v16 + 1);
        v16 = v34;
        v14 = v22;
        v17 = v33;
        if ( v22 >= 0 )
        {
          v21 = v31;
          goto LABEL_16;
        }
      }
      else
      {
LABEL_16:
        v34 = ++v16;
        v23 = (volatile int **)(v17 + 8 * (v16 - 1));
        if ( v23 )
        {
          *v23 = v21;
        }
      }
      if ( v14 >= 0 )
      {
        v29 = 0LL;
      }
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v29);
    v18 = (unsigned int)(v18 + 1);
    if ( v14 < 0 )
    {
      goto LABEL_24;
    }
  }
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v27 + 64LL))(
          v27,
          *(unsigned int *)(v4 + 40),
          v17);
  if ( v14 >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 88LL))(
      v27,
      (unsigned int)(*(_DWORD *)(v4 + 40) - *(_DWORD *)(v4 + 44) - 1));
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 120LL))(
      v27,
      (unsigned int)(*(_DWORD *)(v4 + 40) - *(_DWORD *)(v4 + 48) - 1));
  }
LABEL_24:
  CSimplePointerArray<IPopupCommand,CTContainer_PolicyRelease<IPopupCommand>,CSimpleArrayStandardCompareHelper<IPopupCommand *>>::~CSimplePointerArray<IPopupCommand,CTContainer_PolicyRelease<IPopupCommand>,CSimpleArrayStandardCompareHelper<IPopupCommand *>>(&v33);
  if ( v14 < 0 || (v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 272LL))(v27), v14 < 0) )
  {
LABEL_26:
    v24 = v27;
    *((_DWORD *)v32 + 2) = v14;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 296LL))(v24);
  }
  StartMessagePump();
  if ( v11 )
  {
    DestroyWindow(DummyWindow);
  }
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
LABEL_30:
  if ( v28 )
  {
    LOBYTE(v9) = 1;
    DirectUI::Element::Destroy(v28, v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
LABEL_33:
  UnInitThread();
LABEL_34:
  UnInitProcessPriv((__int64)&_ImageBase);
  return 0LL;
}
