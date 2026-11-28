/*
 * XREFs of ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x18041D628
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x18042F200 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 *     ?v_PerformPostPickerTasks@CContactPickerController@@EEAAXPEAUPICKER_RESULTS@@@Z @ 0x18043F520 (-v_PerformPostPickerTasks@CContactPickerController@@EEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     BindCtx_CreateWithObjectParam @ 0x18002448C (BindCtx_CreateWithObjectParam.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIPickerView@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18040EE40 (--$As@UIPickerView@@@-$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPickerV.c)
 *     ??1WaitInfo@CWaitForApplications@@QEAA@XZ @ 0x18041313C (--1WaitInfo@CWaitForApplications@@QEAA@XZ.c)
 *     ?_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z @ 0x18041B9F4 (-_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z.c)
 *     ?AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z @ 0x18044286C (-AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x1804429E4 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1804D5C0C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UITileInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 */

// Hidden C++ exception states: #wind=21
void __fastcall CPickerController::_PerformPostPickerTasks(CPickerController *this, struct PICKER_RESULTS *a2, char a3)
{
  char v3; // r14
  unsigned int i; // r12d
  LPBC v7; // rdi
  struct IShellItem *v8; // rsi
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // r12
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // r15
  char *v15; // rbx
  struct IShellItem *v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // rbx
  int v19; // eax
  struct IShellItem *v20; // rdx
  char *v21; // rcx
  unsigned __int64 v22; // rbx
  __int64 v23; // rdi
  char *v24; // [rsp+30h] [rbp-89h] BYREF
  __int64 v25; // [rsp+38h] [rbp-81h] BYREF
  struct IWaitHandle *v26; // [rsp+40h] [rbp-79h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-71h] BYREF
  LPVOID v28; // [rsp+50h] [rbp-69h] BYREF
  LPBC v29; // [rsp+58h] [rbp-61h] BYREF
  __int64 v30; // [rsp+60h] [rbp-59h] BYREF
  __int64 v31; // [rsp+68h] [rbp-51h]
  __int64 v32; // [rsp+70h] [rbp-49h]
  __int64 v33; // [rsp+78h] [rbp-41h]
  LPVOID v34; // [rsp+80h] [rbp-39h] BYREF
  unsigned __int64 v35; // [rsp+88h] [rbp-31h]
  __int64 v36; // [rsp+90h] [rbp-29h]
  __int64 v37; // [rsp+98h] [rbp-21h]
  __int64 v38; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-11h]
  __int64 v40; // [rsp+B0h] [rbp-9h]
  __int64 v41; // [rsp+B8h] [rbp-1h]
  __int64 v42; // [rsp+C0h] [rbp+7h]
  struct IUnknown *v43; // [rsp+120h] [rbp+67h] BYREF
  struct IShellItem *v44; // [rsp+128h] [rbp+6Fh] BYREF
  char v45; // [rsp+130h] [rbp+77h]
  __int64 v46; // [rsp+138h] [rbp+7Fh] BYREF

  v45 = a3;
  v42 = -2LL;
  v3 = a3;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  for ( i = 0; i < *((_DWORD *)a2 + 2); ++i )
  {
    v44 = 0LL;
    v25 = 0LL;
    v28 = 0LL;
    pv = 0LL;
    v26 = 0LL;
    v43 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    if ( (int)_GetItemAt(*(struct IObjectArray **)a2, (volatile int *)i, &v44) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))v44->lpVtbl->QueryInterface)(
             v44,
             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v25) >= 0
        && (*(int (__fastcall **)(__int64, LPVOID *, _QWORD, LPVOID *))(*(_QWORD *)v25 + 32LL))(v25, &v28, 0LL, &pv) >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
        if ( (*(int (__fastcall **)(CPickerController *, struct IShellItem *, LPVOID, _QWORD, struct IUnknown **))(*(_QWORD *)this + 88LL))(
               this,
               v44,
               v28,
               0LL,
               &v43) >= 0 )
        {
          v7 = 0LL;
          v29 = 0LL;
          v24 = 0LL;
          v46 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
          if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v43->QueryInterface)(
                 v43,
                 &GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
                 &v46) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, LPVOID, char **, __int64))(*(_QWORD *)v46 + 40LL))(
                   v46,
                   pv,
                   &v24,
                   *((_QWORD *)a2 + 2) + 8LL * i) >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
              BindCtx_CreateWithObjectParam(
                (__int64)L"StreamedFileDataRequestSync",
                *(_QWORD *)(*((_QWORD *)a2 + 2) + 8LL * i),
                &v29);
              v7 = v29;
            }
            v3 = v45;
          }
          v8 = v44;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
          if ( ((int (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, struct IWaitHandle **))v8->lpVtbl->BindToHandler)(
                 v8,
                 v7,
                 &BHID_SFObject,
                 &GUID_96b30c8d_548a_4253_a701_6bba919ef08f,
                 &v26) >= 0 )
          {
            CWaitForApplications::AddWaitHandle((CWaitForApplications *)&v34, v43, v26);
            if ( !v3 )
              ((void (__fastcall *)(struct IUnknown *))v43->__vftable[3].AddRef)(v43);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)&v24);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v9 = pv;
    pv = 0LL;
    CoTaskMemFree(v9);
    v10 = v28;
    v28 = 0LL;
    CoTaskMemFree(v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  }
  v11 = 0LL;
  v30 = 0LL;
  v12 = 0LL;
  v31 = 0LL;
  v13 = 0LL;
  v32 = 0LL;
  v14 = 0LL;
  v33 = 0LL;
  v15 = 0LL;
  v24 = 0LL;
  if ( *((_QWORD *)this + 162) )
  {
    v16 = 0LL;
    v44 = 0LL;
    do
    {
      v46 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IShellView>::As<IPickerView>(
                  (struct IShellItemVtbl **)((char *)&v16[1].lpVtbl + *((_QWORD *)this + 161)),
                  &v46) >= 0 )
      {
        v43 = 0LL;
        v17 = v46;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
        if ( (*(int (__fastcall **)(__int64, _QWORD, struct IUnknown **))(*(_QWORD *)v17 + 48LL))(
               v17,
               *((unsigned __int8 *)this + 389),
               &v43) >= 0
          && v43 )
        {
          CWaitForApplications::AddWaitHandle(
            (CWaitForApplications *)&v34,
            *(struct IUnknown **)((char *)&v44[1].lpVtbl + *((_QWORD *)this + 161)),
            (struct IWaitHandle *)v43);
        }
        else
        {
          v18 = *((_QWORD *)this + 161);
          if ( v12 != v14
            || (v19 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        &v30,
                        v12 + 1),
                v14 = v33,
                v12 = v31,
                v11 = v30,
                v19 >= 0) )
          {
            v31 = ++v12;
            v20 = (struct IShellItem *)(v11 + 8 * (v12 - 1));
            if ( v20 )
            {
              v20->lpVtbl = *(struct IShellItemVtbl **)((char *)v44 + v18 + 8);
              Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(v11 + 8 * (v12 - 1)));
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
        v15 = v24;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      v24 = ++v15;
      v16 = v44 + 3;
      v44 += 3;
    }
    while ( (unsigned __int64)v15 < *((_QWORD *)this + 162) );
    v13 = v32;
  }
  v38 = v11;
  v40 = v13;
  v39 = v12;
  v41 = v14;
  v30 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  if ( v35 || v12 )
    CWaitForApplications::_PerformWait((CWaitForApplications *)&v34);
  CTSimpleArray<Microsoft::WRL::ComPtr<ITileInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ITileInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITileInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ITileInfo>>>::RemoveAll(&v30);
  v43 = (struct IUnknown *)&v38;
  CTSimpleArray<Microsoft::WRL::ComPtr<ITileInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ITileInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITileInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ITileInfo>>>::RemoveAll(&v38);
  v43 = (struct IUnknown *)&v34;
  v21 = (char *)v34;
  if ( v34 )
  {
    v22 = 0LL;
    if ( v35 )
    {
      v23 = 0LL;
      do
      {
        CWaitForApplications::WaitInfo::~WaitInfo((CWaitForApplications::WaitInfo *)&v21[v23]);
        ++v22;
        v23 += 24LL;
        v21 = (char *)v34;
      }
      while ( v22 < v35 );
    }
    CoTaskMemFree(v21);
  }
}
