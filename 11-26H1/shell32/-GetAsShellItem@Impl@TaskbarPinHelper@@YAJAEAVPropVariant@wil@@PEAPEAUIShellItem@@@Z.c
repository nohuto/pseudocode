/*
 * XREFs of ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x18011AEF4
 * Callers:
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18006BEE4 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180119C40 (-GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     PropVariantToIDList @ 0x18011B83C (PropVariantToIDList.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall TaskbarPinHelper::Impl::GetAsShellItem(
        TaskbarPinHelper::Impl *this,
        void **a2,
        struct IShellItem **a3)
{
  unsigned int v4; // ebx
  void *v5; // rcx
  int ObjectW; // eax
  HRESULT v8; // eax
  __int64 v9; // [rsp+28h] [rbp-28h] BYREF
  char v10; // [rsp+30h] [rbp-20h]
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  *a2 = 0LL;
  if ( *(_WORD *)this == 13 )
  {
    ObjectW = wil::PropVariant::GetObjectW(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
    v4 = ObjectW;
    if ( ObjectW < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27,
        (int)"shell\\inc\\TaskbarPinHelper.h",
        (const char *)(unsigned int)ObjectW);
      return v4;
    }
  }
  else
  {
    pv = 0LL;
    v9 = 0LL;
    v10 = 1;
    v4 = PropVariantToIDList(this, &v9);
    if ( v10 )
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &pv,
        v9);
    if ( (v4 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0x2D, (int)"shell\\inc\\TaskbarPinHelper.h", (const char *)v4);
      v5 = pv;
      pv = 0LL;
      if ( v5 )
        CoTaskMemFree(v5);
      return v4;
    }
    v8 = SHCreateItemFromIDList((LPCITEMIDLIST)pv, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E,
        (int)"shell\\inc\\TaskbarPinHelper.h",
        (const char *)(unsigned int)v8);
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &pv,
        0LL);
      return v4;
    }
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &pv,
      0LL);
  }
  return 0LL;
}
