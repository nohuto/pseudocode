/*
 * XREFs of ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18006BEE4
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18015DB30 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x18016DF0C (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1801BF2B0 (-v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 *     GetPidlsFromTaskbarLayout @ 0x180236F78 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x18011AEF4 (-GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskbarPinHelper::GetTaskbarPinnableItem(
        __int64 (__fastcall ***this)(TaskbarPinHelper *, GUID *, __int64 *),
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  __int64 (__fastcall *v5)(TaskbarPinHelper *, GUID *, __int64 *); // rbx
  int v6; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, void *, __int64, _QWORD, GUID *, __int64 *); // rbx
  __int64 v9; // rcx
  LONG lVal; // edi
  int v11; // ebx
  struct IShellItem **v12; // r8
  PROPVARIANT *v13; // rcx
  int AsShellItem; // eax
  PROPVARIANT *p_pvar; // rcx
  struct IShellItem **v17; // r8
  __int64 v18; // rdx
  int v19; // eax
  __int128 v20; // [rsp+40h] [rbp-39h] BYREF
  int v21; // [rsp+50h] [rbp-29h]
  __int64 v22; // [rsp+60h] [rbp-19h] BYREF
  __int64 v23; // [rsp+68h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-9h] BYREF
  PROPVARIANT v25; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  a2->lpVtbl = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v5 = **this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  v6 = v5((TaskbarPinHelper *)this, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v23);
  if ( v6 >= 0 )
  {
    v7 = v23;
    v8 = *(__int64 (__fastcall **)(__int64, void *, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v23 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    v6 = v8(
           v7,
           &`TaskbarPinHelper::GetTaskbarPinnableItem'::`2'::propKeys,
           3LL,
           0LL,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v22);
  }
  v9 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v6 >= 0 )
  {
    lVal = 0;
    pvar.vt = 0;
    v20 = PKEY_AppUserModel_HostEnvironment;
    v21 = 14;
    v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v22 + 40LL))(v22, &v20, &pvar);
    if ( v11 >= 0 )
    {
      if ( pvar.vt )
      {
        if ( pvar.vt == 19 )
          lVal = pvar.lVal;
        else
          v11 = -2147352571;
      }
      else
      {
        v11 = -2147023728;
      }
    }
    PropVariantClear(&pvar);
    if ( v11 >= 0 && (unsigned int)(lVal - 1) <= 1 )
    {
      v25.vt = 0;
      v20 = PKEY_DelegateIDList;
      v21 = 32;
      if ( (*(int (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v22 + 40LL))(v22, &v20, &v25) >= 0
        && v25.vt )
      {
        AsShellItem = TaskbarPinHelper::Impl::GetAsShellItem(
                        (TaskbarPinHelper::Impl *)&v25,
                        (struct wil::PropVariant *)a2,
                        v17);
        v6 = AsShellItem;
        if ( AsShellItem < 0 )
        {
          v18 = 76LL;
LABEL_28:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v18,
            (int)"shell\\inc\\TaskbarPinHelper.h",
            (const char *)(unsigned int)AsShellItem);
          v13 = &v25;
          goto LABEL_15;
        }
      }
      else
      {
        AsShellItem = (**this)((TaskbarPinHelper *)this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (__int64 *)a2);
        v6 = AsShellItem;
        if ( AsShellItem < 0 )
        {
          v18 = 81LL;
          goto LABEL_28;
        }
      }
      p_pvar = &v25;
LABEL_18:
      PropVariantClear(p_pvar);
      v6 = 0;
      goto LABEL_19;
    }
    pvar.vt = 0;
    v20 = PKEY_AppUserModel_BestShortcut;
    v21 = 10;
    v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v22 + 40LL))(v22, &v20, &pvar);
    if ( v6 >= 0 )
    {
      if ( pvar.vt )
      {
        v19 = TaskbarPinHelper::Impl::GetAsShellItem(
                (TaskbarPinHelper::Impl *)&pvar,
                (struct wil::PropVariant *)a2,
                v12);
        v6 = v19;
        if ( v19 >= 0 )
        {
          p_pvar = &pvar;
          goto LABEL_18;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x58,
          (int)"shell\\inc\\TaskbarPinHelper.h",
          (const char *)(unsigned int)v19);
      }
      else
      {
        v6 = -2147023728;
      }
    }
    v13 = &pvar;
LABEL_15:
    PropVariantClear(v13);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return (unsigned int)v6;
}
