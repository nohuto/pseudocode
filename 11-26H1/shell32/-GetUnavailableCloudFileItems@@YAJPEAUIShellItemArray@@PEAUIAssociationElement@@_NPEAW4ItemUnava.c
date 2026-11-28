/*
 * XREFs of ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x18006A35C
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z @ 0x180070100 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x18006B7F4 (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x18006C29C (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1801828B4 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsNetworkStateConnected@@YA_NXZ @ 0x180269588 (-IsNetworkStateConnected@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetCloudFileDownloadPolicy@@YA?AW4CloudFileDownloadPolicy@@PEAUIShellItem@@PEAUIAssociationElement@@@Z @ 0x18041A698 (-GetCloudFileDownloadPolicy@@YA-AW4CloudFileDownloadPolicy@@PEAUIShellItem@@PEAUIAssociationElem.c)
 *     ?IShellItem_IsCloudItemPinned@@YA_NPEAUIShellItem@@@Z @ 0x18041ABB8 (-IShellItem_IsCloudItemPinned@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsProviderConnected@@YA_NPEAUIShellItem@@@Z @ 0x18041AD4C (-IShellItem_IsProviderConnected@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetUnavailableCloudFileItems(
        struct IShellItemArray *a1,
        struct IAssociationElement *a2,
        __int64 a3,
        enum ItemUnavailabilityReason *a4,
        struct IShellItemArray **a5)
{
  struct IShellItemArray *v5; // rsi
  unsigned int v6; // r13d
  HRESULT v7; // eax
  unsigned int v8; // ebx
  LPVOID v9; // rcx
  int v11; // eax
  int v12; // edi
  int v13; // r15d
  int v14; // r12d
  unsigned int v15; // eax
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rbx
  int v17; // eax
  struct IShellItem *v18; // rcx
  LPVOID v19; // rcx
  LPVOID v20; // rcx
  struct IShellItem *v21; // rcx
  LPVOID v22; // rcx
  int v23; // ebx
  int v24; // eax
  unsigned int v25; // esi
  int IsFolder; // esi
  int v27; // ebx
  int v28; // eax
  struct IShellItem *v32; // [rsp+48h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v34; // [rsp+58h] [rbp-18h] BYREF
  ULONG pulRet; // [rsp+5Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v5 = a1;
  v6 = 0;
  *(_DWORD *)a4 = 0;
  if ( a5 )
    *a5 = 0LL;
  ppv = 0LL;
  if ( a5 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v7 = CoCreateInstance(
           &GUID_cdc82860_468d_4d4e_b7e7_c298ff23ab2c,
           0LL,
           1u,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &ppv);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDA,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
        (const char *)(unsigned int)v7);
      v9 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
      }
      return v8;
    }
  }
  v34 = 0;
  v11 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v5->lpVtbl->GetCount)(v5, &v34);
  v8 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE0,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
      (const char *)(unsigned int)v11);
    v20 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v20 + 16LL))(v20);
    }
    return v8;
  }
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = v34;
  if ( v34 >= 0x3E8 )
  {
    v15 = 1000;
    v34 = 1000;
  }
  while ( v6 < v15 )
  {
    v32 = 0LL;
    GetItemAt = v5->lpVtbl->GetItemAt;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    v17 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))GetItemAt)(v5, v6, &v32);
    v8 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE5,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
        (const char *)(unsigned int)v17);
      v21 = v32;
      if ( v32 )
      {
        v32 = 0LL;
        ((void (__fastcall *)(struct IShellItem *))v21->lpVtbl->Release)(v21);
      }
      v22 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v22 + 16LL))(v22);
      }
      return v8;
    }
    pulRet = 0;
    if ( (int)IShellItem_GetFilePlaceholderStatus(v32, &pulRet) >= 0 && (pulRet & 8) != 0 )
    {
      if ( IShellItem_IsPartialCloudFilePlaceholder(v32) )
      {
        if ( a2 && (unsigned int)GetCloudFileDownloadPolicy(v32, a2) != 2 )
        {
          ++v13;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          goto LABEL_17;
        }
        IsFolder = IShellItem_IsFolder(v32);
        v27 = IsFolder != 0 ? 64 : 2;
        if ( IShellItem_IsCloudItemPinned(v32) )
        {
          v27 = IsFolder != 0 ? 72 : 10;
        }
        else if ( ppv )
        {
          v28 = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)ppv + 40LL))(ppv, v32);
          v25 = v28;
          if ( v28 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10B,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
              (const char *)(unsigned int)v28);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
            goto LABEL_41;
          }
        }
        v12 |= v27;
        if ( (v12 & 0x20) == 0 && !IShellItem_IsProviderConnected(v32) )
          v12 |= 0x20u;
        ++v14;
        v5 = a1;
      }
      else
      {
        ++v13;
      }
    }
    v18 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v18->lpVtbl->Release)(v18);
    }
LABEL_17:
    ++v6;
    v15 = v34;
  }
  if ( v14 > 1 )
  {
    v12 |= 1u;
  }
  else if ( v14 <= 0 )
  {
    goto LABEL_20;
  }
  v23 = v12 | 4;
  if ( v13 <= 0 )
    v23 = v12;
  if ( (v23 & 0x20) == 0 && !IsNetworkStateConnected() )
    v23 |= 0x10u;
  if ( (v23 & 0x30) != 0 )
  {
    *(_DWORD *)a4 = v23;
    if ( a5 )
    {
      v24 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))ppv)(
              ppv,
              &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
              a5);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13C,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
          (const char *)(unsigned int)v24);
LABEL_41:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        return v25;
      }
    }
  }
LABEL_20:
  v19 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return 0LL;
}
