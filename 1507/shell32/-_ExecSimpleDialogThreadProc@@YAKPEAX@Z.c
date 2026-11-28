/*
 * XREFs of ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z @ 0x1805D96F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1801379B0 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?DUI_SetContentAlign@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H@Z @ 0x18057A558 (-DUI_SetContentAlign@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ??$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@AEBIAEBIV_lambda_ec24d6b15f67b461fb5ed25a511c04b2_@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@AEBI1$$QEAV_lambda_ec24d6b15f67b461fb5ed25a511c04b2_@@@Z @ 0x1805D92C8 (--$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@AEBIAEBIV_lambda_ec24d6b15f67b461fb.c)
 *     ?CreateDummyWindow@@YAPEAUHWND__@@XZ @ 0x1805D950C (-CreateDummyWindow@@YAPEAUHWND__@@XZ.c)
 */

__int64 __fastcall _ExecSimpleDialogThreadProc(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  unsigned __int64 v4; // r15
  __int64 v5; // rcx
  __int64 v6; // rdx
  HWND v7; // rsi
  __int64 v8; // rdi
  int v9; // r14d
  _QWORD *v10; // rsi
  unsigned int v11; // edi
  __int64 v12; // r13
  __int64 v13; // rax
  unsigned int *v14; // rbx
  __int64 v15; // rbx
  int v16; // eax
  __int64 *v17; // rax
  __int64 v18; // rax
  unsigned __int64 i; // rdi
  __int64 v20; // r12
  __int64 v21; // rbx
  bool v23; // [rsp+38h] [rbp-29h]
  __int64 v24; // [rsp+40h] [rbp-21h] BYREF
  struct DirectUI::Element *v25; // [rsp+48h] [rbp-19h] BYREF
  __int64 v26; // [rsp+50h] [rbp-11h] BYREF
  BOOL SecuritySet[2]; // [rsp+58h] [rbp-9h] BYREF
  HWND hWnd; // [rsp+60h] [rbp-1h]
  __int64 v29; // [rsp+68h] [rbp+7h] BYREF
  __int64 v30; // [rsp+70h] [rbp+Fh]
  __int64 v31; // [rsp+78h] [rbp+17h]
  __int64 v32; // [rsp+80h] [rbp+1Fh]
  _QWORD *v33; // [rsp+88h] [rbp+27h]
  _QWORD *v34; // [rsp+90h] [rbp+2Fh]

  v3 = *a1;
  v33 = a1;
  LOBYTE(a3) = 1;
  v4 = 0LL;
  if ( (int)InitProcessPriv(14LL, &_ImageBase, a3) >= 0 )
  {
    if ( (int)InitThread(65538LL) >= 0 )
    {
      if ( (int)DirectUI::RichText::Create(0LL, 0LL, &v25) >= 0 )
      {
        DirectUI::Element::SetAccessible(v25, 1);
        DirectUI::Element::SetAccRole(v25, 41);
        DirectUI::Element::SetID(v25, L"ExecSimpleDialogContentElement");
        DirectUI::RichText::SetConstrainLayout(v25, 1);
        DUI_SetContentAlign(v25, v6);
        DirectUI::Element::SetContentString(v25, *(const unsigned __int16 **)(v3 + 24));
        *(_QWORD *)SecuritySet = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
        if ( CoCreateInstance(
               &CLSID_PopupWindowFactory,
               0LL,
               1u,
               &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
               (LPVOID *)SecuritySet) >= 0 )
        {
          v7 = *(HWND *)v3;
          v23 = 0;
          hWnd = v7;
          if ( !v7 )
          {
            hWnd = CreateDummyWindow();
            v7 = hWnd;
            v23 = hWnd != 0LL;
          }
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)SecuritySet + 24LL))(*(_QWORD *)SecuritySet, 9LL);
          v8 = *(_QWORD *)SecuritySet;
          v24 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v24);
          if ( (*(int (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v8 + 72LL))(v8, v7, &v24) >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element *))(*(_QWORD *)v24 + 344LL))(v24, v25);
            if ( v9 < 0 )
              goto LABEL_29;
            v25 = 0LL;
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 32LL))(v24, *(_QWORD *)(v3 + 16));
            v10 = v33;
            v31 = 0LL;
            v11 = 0;
            v32 = 0LL;
            v12 = 0LL;
            v29 = 0LL;
            v30 = 0LL;
            do
            {
              if ( v11 >= *(_DWORD *)(v3 + 40) )
                break;
              v13 = *(_QWORD *)(v3 + 32);
              v26 = 0LL;
              v34 = v10;
              v14 = (unsigned int *)(v13 + 4LL * v11);
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v26);
              v9 = Microsoft::WRL::Details::MakeAndInitialize<CLambdaCommandHandler,IPopupCommand,unsigned int const &,unsigned int const &,_lambda_ec24d6b15f67b461fb5ed25a511c04b2_>(
                     &v26,
                     v14,
                     v14);
              if ( v9 >= 0 )
              {
                v15 = v26;
                v9 = 0;
                if ( v4 != v32
                  || (v16 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                              (__int64)&v29,
                              v4 + 1),
                      v4 = v30,
                      v9 = v16,
                      v12 = v29,
                      v16 >= 0) )
                {
                  v30 = ++v4;
                  v17 = (__int64 *)(v12 + 8 * v4 - 8);
                  if ( v17 )
                    *v17 = v15;
                }
                v18 = v26;
                if ( v9 >= 0 )
                  v18 = 0LL;
                v26 = v18;
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v26);
              ++v11;
            }
            while ( v9 >= 0 );
            v7 = hWnd;
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v24 + 64LL))(
                     v24,
                     *(unsigned int *)(v3 + 40),
                     v12);
              if ( v9 >= 0 )
              {
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 88LL))(
                  v24,
                  (unsigned int)(*(_DWORD *)(v3 + 40) - *(_DWORD *)(v3 + 44) - 1));
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 120LL))(
                  v24,
                  (unsigned int)(*(_DWORD *)(v3 + 40) - *(_DWORD *)(v3 + 48) - 1));
                v7 = hWnd;
              }
            }
            for ( i = 0LL; i < v4; ++i )
            {
              v20 = *(_QWORD *)(v12 + 8 * i);
              if ( v20 )
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v20 + 16LL))(*(_QWORD *)(v12 + 8 * i));
            }
            CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v29);
            CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v29);
            if ( v9 < 0 || (v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 272LL))(v24), v9 < 0) )
            {
LABEL_29:
              v21 = v24;
              *((_DWORD *)v33 + 2) = v9;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 296LL))(v21);
            }
            StartMessagePump();
            if ( v23 )
              DestroyWindow(v7);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v24);
        }
        if ( v25 )
          DirectUI::Element::Destroy(v25, 1);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
      }
      UnInitThread(v5);
    }
    UnInitProcessPriv(&_ImageBase);
  }
  return 0LL;
}
