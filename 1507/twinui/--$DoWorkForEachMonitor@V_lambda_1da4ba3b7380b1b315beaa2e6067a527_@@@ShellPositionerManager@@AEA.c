/*
 * XREFs of ??$DoWorkForEachMonitor@V_lambda_1da4ba3b7380b1b315beaa2e6067a527_@@@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1V_lambda_1da4ba3b7380b1b315beaa2e6067a527_@@@Z @ 0x180034644
 * Callers:
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x1800352F0 (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ResultFromException@V_lambda_f4fbd5c41c807567967d0eb311221406_@@@wil@@YAJ$$QEAV_lambda_f4fbd5c41c807567967d0eb311221406_@@@Z @ 0x18005F924 (--$ResultFromException@V_lambda_f4fbd5c41c807567967d0eb311221406_@@@wil@@YAJ$$QEAV_lambda_f4fbd5.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAX@2@@Z @ 0x18005FAC0 (-_Erase@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U-$less@K@std@@V-.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAX@2@XZ @ 0x18005FD04 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBKV-$ComPtr@UIObjectCollection@@@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_1da4ba3b7380b1b315beaa2e6067a527_::operator() @ 0x18007B488 (_lambda_1da4ba3b7380b1b315beaa2e6067a527_--operator().c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18007BFB0 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C1E0 (-QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall ShellPositionerManager::DoWorkForEachMonitor<_lambda_1da4ba3b7380b1b315beaa2e6067a527_>(
        __int64 a1,
        CEnumerableObjectCollection *a2,
        void *a3,
        __int64 a4,
        __int64 a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int i; // esi
  int (*v12)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **); // rbx
  int v13; // eax
  int v14; // ebx
  void *v15; // rdi
  wil::details::in1diag3 *v16; // rcx
  int v17; // eax
  __int64 *v18; // rbx
  CEnumerableObjectCollection *v19; // rdi
  __int64 v20; // r14
  __int64 (__fastcall *v21)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **); // rsi
  int Interface; // eax
  void *v23; // rdx
  __int64 *v24; // rax
  __int64 *j; // rax
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  CEnumerableObjectCollection *v29; // [rsp+20h] [rbp-50h] BYREF
  void *v30; // [rsp+28h] [rbp-48h] BYREF
  void *v31[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 *v32; // [rsp+40h] [rbp-30h] BYREF
  __int64 v33; // [rsp+48h] [rbp-28h]
  _QWORD v34[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  unsigned int v36; // [rsp+A8h] [rbp+38h] BYREF

  v31[1] = (void *)-2LL;
  v33 = 0LL;
  v32 = (__int64 *)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>>::_Buyheadnode();
  v9 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v36);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2C1,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v9,
      (int)v29);
  }
  else
  {
    for ( i = 0; i < v36; ++i )
    {
      v30 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      v12 = *(int (**)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)a2 + 32LL);
      if ( v12 == CEnumerableObjectCollection::GetAt )
        v13 = CEnumerableObjectCollection::GetAt(a2, i, &GUID_855bcaad_3177_47b5_8571_23803421f9d8, &v30);
      else
        v13 = ((__int64 (__fastcall *)(CEnumerableObjectCollection *, _QWORD, GUID *, void **))v12)(
                a2,
                i,
                &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
                &v30);
      if ( v13 < 0 )
        goto LABEL_12;
      v14 = 0;
      v31[0] = 0LL;
      if ( a4 )
      {
        Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(v31, a4);
      }
      else
      {
        v15 = v30;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v31);
        v14 = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)v15 + 56LL))(v15, v31);
      }
      v16 = retaddr;
      if ( v14 < 0 )
      {
        v27 = (unsigned int)v14;
        v28 = 722LL;
      }
      else
      {
        if ( (*(int (__fastcall **)(void *, CEnumerableObjectCollection **))(*(_QWORD *)v31[0] + 24LL))(v31[0], &v29) < 0 )
          goto LABEL_11;
        v34[0] = &v32;
        v34[1] = &v29;
        v34[2] = &v30;
        v17 = wil::ResultFromException<_lambda_f4fbd5c41c807567967d0eb311221406_>(v34);
        v16 = retaddr;
        if ( v17 >= 0 )
          goto LABEL_11;
        v27 = (unsigned int)v17;
        v28 = 741LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v16,
        (void *)v28,
        (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)v27);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v31);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    }
    v18 = (__int64 *)*v32;
    while ( v18 != v32 )
    {
      v19 = (CEnumerableObjectCollection *)v18[5];
      v29 = v19;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v29);
      v30 = 0LL;
      v20 = *(_QWORD *)(a1 + 120);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      if ( (*(int (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v20 + 56LL))(
             v20,
             *((unsigned int *)v18 + 8),
             &v30) >= 0 )
      {
        v31[0] = 0LL;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v31);
        v21 = **(__int64 (__fastcall ***)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))v19;
        if ( v21 == CEnumerableObjectCollection::QueryInterface )
          Interface = CEnumerableObjectCollection::QueryInterface(v19, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, v31);
        else
          Interface = v21(v19, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, v31);
        if ( Interface >= 0 )
        {
          v23 = a3;
          if ( !a3 )
            v23 = v30;
          lambda_1da4ba3b7380b1b315beaa2e6067a527_::operator()(a5, v23, v30, v31[0]);
        }
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v31);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v29);
      if ( !*((_BYTE *)v18 + 25) )
      {
        v24 = (__int64 *)v18[2];
        if ( *((_BYTE *)v24 + 25) )
        {
          for ( j = (__int64 *)v18[1]; !*((_BYTE *)j + 25) && v18 == (__int64 *)j[2]; j = (__int64 *)j[1] )
            v18 = j;
          v18 = j;
        }
        else
        {
          do
          {
            v18 = v24;
            v24 = (__int64 *)*v24;
          }
          while ( !*((_BYTE *)v24 + 25) );
        }
      }
    }
    v10 = 0;
  }
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>,0>>::_Erase(
    &v32,
    v32[1]);
  v32[1] = (__int64)v32;
  *v32 = (__int64)v32;
  v32[2] = (__int64)v32;
  v33 = 0LL;
  operator delete(v32);
  return v10;
}
