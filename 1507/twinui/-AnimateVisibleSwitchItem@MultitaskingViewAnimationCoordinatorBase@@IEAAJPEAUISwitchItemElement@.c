/*
 * XREFs of ?AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180399618
 * Callers:
 *     _lambda_84004bdd816b5d4d9ccfc3bc7116d641_::operator() @ 0x1803993A0 (_lambda_84004bdd816b5d4d9ccfc3bc7116d641_--operator().c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1802408C0 (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_9545451bdc363a9a6a1dac92ef02d9db_@@@DCompThumbnailHelpers@@YAJV_lambda_9545451bdc363a9a6a1dac92ef02d9db_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180398F98 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_9545451bdc363a9a6a1dac92ef02d9db_@@@DCompThumbna.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUHWND__@@UThumbnailData@MultitaskingViewAnimationCoordinatorBase@@V?$CDefaultHashPolicy@PEAUHWND__@@@@V?$CDefaultKeyCompare@PEAUHWND__@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUHWND__@@AEBUThumbnailData@MultitaskingViewAnimationCoordinatorBase@@PEAU34@@Z @ 0x18039A9AC (-_AddUpdateItem@-$CSimpleHashTable@PEAUHWND__@@UThumbnailData@MultitaskingViewAnimationCoordinat.c)
 */

__int64 __fastcall MultitaskingViewAnimationCoordinatorBase::AnimateVisibleSwitchItem(
        MultitaskingViewAnimationCoordinatorBase *this,
        struct ISwitchItemElement *a2,
        struct IDCompBatchAnimationCallback *a3)
{
  __int64 v3; // rax
  int v7; // eax
  unsigned int updated; // ebx
  __int64 v9; // rax
  __int64 *v10; // rsi
  __int64 v11; // r12
  __int64 v12; // rdi
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // r8
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rsi
  int v21; // eax
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  int Animation; // eax
  __int64 v26; // rdx
  __int64 v28; // [rsp+40h] [rbp-40h] BYREF
  __int64 v29; // [rsp+48h] [rbp-38h] BYREF
  __int64 v30; // [rsp+50h] [rbp-30h] BYREF
  struct ISwitchItemElement *v31; // [rsp+58h] [rbp-28h] BYREF
  __int64 v32; // [rsp+60h] [rbp-20h] BYREF
  _QWORD v33[2]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v3 = *(_QWORD *)this;
  v33[0] = 0LL;
  v33[1] = 0LL;
  v7 = (*(__int64 (__fastcall **)(MultitaskingViewAnimationCoordinatorBase *, struct ISwitchItemElement *, _QWORD *))(v3 + 144))(
         this,
         a2,
         v33);
  updated = v7;
  if ( v7 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(struct ISwitchItemElement *))(*(_QWORD *)a2 + 32LL))(a2);
    v10 = (__int64 *)*((_QWORD *)this + 11);
    v11 = v9;
    v30 = v9;
    v28 = 0LL;
    if ( v10
      && (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28),
          v12 = *v10,
          v13 = (*(__int64 (__fastcall **)(struct ISwitchItemElement *))(*(_QWORD *)a2 + 32LL))(a2),
          (*(int (__fastcall **)(__int64 *, __int64, __int64 *))(v12 + 24))(v10, v13, &v28) >= 0) )
    {
      v14 = (*(__int64 (__fastcall **)(MultitaskingViewAnimationCoordinatorBase *, struct ISwitchItemElement *, __int64))(*(_QWORD *)this + 128LL))(
              this,
              a2,
              v28);
      updated = v14;
      if ( v14 < 0 )
      {
        v16 = (unsigned int)v14;
        v17 = 154LL;
LABEL_17:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v17,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
          (const char *)v16);
LABEL_26:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        return updated;
      }
    }
    else
    {
      v18 = *(_QWORD *)this;
      v31 = 0LL;
      v32 = 0LL;
      v19 = (*(__int64 (__fastcall **)(MultitaskingViewAnimationCoordinatorBase *, struct ISwitchItemElement *, struct ISwitchItemElement **))(v18 + 136))(
              this,
              a2,
              &v31);
      updated = v19;
      if ( v19 < 0 )
      {
        v16 = (unsigned int)v19;
        v17 = 159LL;
        goto LABEL_17;
      }
      v20 = *((_QWORD *)this + 3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v20 + 56LL))(
              v20,
              *((_QWORD *)this + 5),
              v11,
              0LL,
              0LL,
              0LL,
              &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
              &v28);
      updated = v21;
      if ( v21 < 0 )
      {
        v16 = (unsigned int)v21;
        v17 = 160LL;
        goto LABEL_17;
      }
      v22 = (*(__int64 (__fastcall **)(__int64, struct ISwitchItemElement **, _QWORD, _QWORD))(*(_QWORD *)v28 + 24LL))(
              v28,
              &v31,
              0LL,
              0LL);
      updated = v22;
      if ( v22 < 0 )
      {
        v16 = (unsigned int)v22;
        v17 = 161LL;
        goto LABEL_17;
      }
    }
    LOBYTE(v15) = 1;
    v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v28 + 144LL))(v28, 0LL, v15);
    updated = v23;
    if ( v23 < 0 )
    {
      v16 = (unsigned int)v23;
      v17 = 163LL;
      goto LABEL_17;
    }
    v31 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v31);
    v32 = v28;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v32);
    updated = CSimpleHashTable<HWND__ *,MultitaskingViewAnimationCoordinatorBase::ThumbnailData,CDefaultHashPolicy<HWND__ *>,CDefaultKeyCompare<HWND__ *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                (char *)this + 64,
                v24,
                &v30,
                &v31);
    Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v31);
    if ( (updated & 0x80000000) != 0 )
    {
      v16 = updated;
      v17 = 164LL;
      goto LABEL_17;
    }
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v30 = v28;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v30);
    Animation = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_9545451bdc363a9a6a1dac92ef02d9db_>(
                  &v30,
                  (__int64)a3,
                  &v29);
    updated = Animation;
    if ( Animation >= 0 )
    {
      Animation = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD, __int64))(*(_QWORD *)v28 + 24LL))(
                    v28,
                    v33,
                    *((unsigned int *)this + 35),
                    v29);
      updated = Animation;
      if ( Animation >= 0 )
      {
        Animation = (*(__int64 (__fastcall **)(MultitaskingViewAnimationCoordinatorBase *, struct ISwitchItemElement *, __int64, __int64))(*(_QWORD *)this + 152LL))(
                      this,
                      a2,
                      v28,
                      v29);
        updated = Animation;
        if ( Animation >= 0 )
        {
LABEL_25:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
          goto LABEL_26;
        }
        v26 = 170LL;
      }
      else
      {
        v26 = 169LL;
      }
    }
    else
    {
      v26 = 167LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v26,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      (const char *)(unsigned int)Animation);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x93,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
    (const char *)(unsigned int)v7);
  return updated;
}
