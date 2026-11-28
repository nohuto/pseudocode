/*
 * XREFs of ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z @ 0x1801F5B0C
 * Callers:
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x1800CDCA8 (-_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z @ 0x1801F3E3C (-CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x18023F120 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImagePrefetchWorkItem::_LoadThumbnail(
        CImagePrefetchWorkItem *this,
        int a2,
        IShellFolder *a3,
        const ITEMIDLIST *a4,
        struct IItem *a5,
        struct ISharedBitmap **a6)
{
  HRESULT v8; // edi
  unsigned int v9; // edi
  _BYTE *v10; // rbx
  _DWORD *v11; // rax
  __int64 v12; // r8
  int v13; // eax
  struct ISharedBitmap *v14; // rax
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  struct ISharedBitmap *v17; // [rsp+38h] [rbp-18h] BYREF
  struct IUnknown *ppvItem; // [rsp+40h] [rbp-10h] BYREF

  *a6 = 0LL;
  ppvItem = 0LL;
  v8 = SHCreateItemWithParent(0LL, a3, a4, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, (void **)&ppvItem);
  if ( v8 >= 0 )
  {
    CacheItemOnShellItem(ppvItem, (IUnknown *)a5);
    v9 = 9;
    v10 = (char *)this + 84;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
    {
      if ( (*v10 & 0x20) != 0 )
      {
        v11 = (_DWORD *)*((_QWORD *)this + 9);
        if ( v11 )
        {
          if ( *v11 == 1 )
            v9 = 1;
        }
      }
    }
    v12 = v9 | 0x10;
    if ( (*v10 & 4) == 0 )
      v12 = v9;
    v17 = 0LL;
    LODWORD(v16) = a2;
    HIDWORD(v16) = a2;
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, __int64, struct ISharedBitmap **))ppvItem->lpVtbl[1].AddRef)(
           ppvItem,
           v16,
           v12,
           &v17);
    if ( v8 < 0 )
      goto LABEL_17;
    if ( (*v10 & 4) != 0 )
    {
      v16 = 0LL;
      v8 = ((__int64 (__fastcall *)(struct ISharedBitmap *, __int64 *))v17->lpVtbl->GetSize)(v17, &v16);
      if ( v8 < 0 )
      {
LABEL_17:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
        goto LABEL_18;
      }
      v13 = HIDWORD(v16);
      if ( (int)v16 > SHIDWORD(v16) )
        v13 = v16;
      if ( v13 < a2 )
      {
        v8 = -2147467259;
        goto LABEL_17;
      }
    }
    v14 = v17;
    v17 = 0LL;
    *a6 = v14;
    goto LABEL_17;
  }
LABEL_18:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvItem);
  return (unsigned int)v8;
}
