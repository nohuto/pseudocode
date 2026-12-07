/*
 * XREFs of ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z
 *     ?InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@@HW4IBIIL_FLAGS@@@Z
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CItemThumbnail::_UpdateWithImageResult(
        CItemThumbnail *this,
        int a2,
        struct IShellFolder *a3,
        const struct IMAGE_PREFETCH_RESULT *a4)
{
  const struct IMAGE_PREFETCH_RESULT *v4; // r13
  int v6; // r12d
  int v7; // edi
  unsigned int v8; // r14d
  int GangedImageListCount; // ebx
  __int64 v10; // r8
  int **v11; // rax
  int v12; // r15d
  char *ItemPtr; // rax
  char *v14; // r14
  int v15; // r8d
  unsigned int v16; // r10d
  struct IUnknown *v17; // r13
  _BYTE *v18; // rbx
  const ITEMIDLIST *v19; // rax
  const ITEMIDLIST *v20; // rax
  void *v21; // r14
  struct IUnknown *v22; // rbx
  unsigned int v24; // [rsp+30h] [rbp-39h]
  int v25; // [rsp+34h] [rbp-35h]
  unsigned int v26; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v27; // [rsp+3Ch] [rbp-2Dh] BYREF
  int v28; // [rsp+40h] [rbp-29h]
  const struct IMAGE_PREFETCH_RESULT *v29; // [rsp+48h] [rbp-21h]
  IShellFolder *psfParent; // [rsp+50h] [rbp-19h]
  __int64 v31; // [rsp+58h] [rbp-11h] BYREF
  struct IUnknown *v32; // [rsp+60h] [rbp-9h] BYREF
  int v33; // [rsp+68h] [rbp-1h] BYREF
  struct IUnknown *v34; // [rsp+70h] [rbp+7h] BYREF
  void *ppvItem; // [rsp+78h] [rbp+Fh] BYREF
  void *v36; // [rsp+80h] [rbp+17h] BYREF

  v4 = a4;
  v29 = a4;
  psfParent = a3;
  v28 = a2;
  v6 = 0;
  v7 = 0;
  v33 = 0;
  v8 = *(_DWORD *)((char *)a4 + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 12);
  v27 = 0;
  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(*((CThumbnailLookupTable **)this + 2), &v27);
  if ( GangedImageListCount >= 0 )
  {
    v26 = 0;
    GangedImageListCount = CThumbnailLookupTable::GetTargetImageList(
                             *((CThumbnailLookupTable **)this + 2),
                             v8,
                             v10,
                             &v26);
    if ( GangedImageListCount >= 0 )
    {
      v11 = (int **)*((_QWORD *)v4 + 6);
      if ( *v11 )
      {
        v12 = **v11;
      }
      else
      {
        v12 = 0;
      }
      v36 = 0LL;
      GangedImageListCount = CThumbnailLookupTable::GetThumbnailImageList(
                               *((CThumbnailLookupTable **)this + 2),
                               v26,
                               &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                               &v36);
      while ( GangedImageListCount >= 0 )
      {
        if ( v6 >= v12 )
        {
          break;
        }
        v34 = 0LL;
        ItemPtr = (char *)DSA_GetItemPtr(**((HDSA **)v4 + 6), v6);
        v14 = ItemPtr;
        v15 = *((_DWORD *)ItemPtr + 8);
        v25 = v15;
        v16 = *(_DWORD *)ItemPtr;
        v24 = *(_DWORD *)ItemPtr;
        if ( v15 == 1 )
        {
          v17 = *(struct IUnknown **)&ItemPtr[(-(__int64)(v28 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 56];
          if ( !v17 )
          {
            v4 = v29;
            goto LABEL_33;
          }
          v18 = (char *)this + 56;
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl)
            && (*v18 & 0x20) != 0
            && v12 == 1 )
          {
            ATL::AtlComPtrAssign((struct IUnknown **)this + 14, v17);
          }
          v19 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v14 + 1) + 24LL))(*((_QWORD *)v14 + 1));
          GetThumbnailAdornerFromFactory(psfParent, v19, 0, (struct IImageListImageDecorator **)&v34);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl)
            && (*v18 & 0x20) != 0
            && v12 == 1 )
          {
            ppvItem = 0LL;
            v33 = 0;
            v20 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v14 + 1) + 24LL))(*((_QWORD *)v14 + 1));
            if ( SHCreateItemWithParent(0LL, psfParent, v20, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0
              && (*(int (__fastcall **)(void *, const PROPERTYKEY *, int *))(*(_QWORD *)ppvItem + 128LL))(
                   ppvItem,
                   &PKEY_PerceivedType,
                   &v33) >= 0
              && v33 == 4 )
            {
              ATL::AtlComPtrAssign((struct IUnknown **)this + 15, v34);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvItem);
          }
          v21 = v36;
          if ( v27 == 1 )
          {
            v22 = v34;
            v32 = v34;
            if ( v34 )
            {
              ((void (__fastcall *)(struct IUnknown *))v34->lpVtbl->AddRef)(v34);
            }
            v7 |= 1u;
          }
          else
          {
            v31 = 0LL;
            v7 |= 2u;
            v22 = 0LL;
          }
          v33 = v7;
          GangedImageListCount = InsertBitmapIntoImageList((__int64 *)v17, (__int64)v22, (__int64)v21, v24);
          if ( (v7 & 2) != 0 )
          {
            v7 &= ~2u;
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v31);
          }
          if ( (v7 & 1) != 0 )
          {
            v7 &= ~1u;
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v32);
          }
          v4 = v29;
        }
        else
        {
          GangedImageListCount = CThumbnailLookupTable::SetSystemIcon(
                                   *((CThumbnailLookupTable **)this + 2),
                                   v16,
                                   ItemPtr[36],
                                   *((_DWORD *)ItemPtr + 10));
        }
        v16 = v24;
        v15 = v25;
LABEL_33:
        if ( GangedImageListCount >= 0 )
        {
          GangedImageListCount = CThumbnailLookupTable::SetImageToDraw(*((_QWORD *)this + 2), v16, v26, v15, 0, v34);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v34);
        ++v6;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
    }
  }
  return (unsigned int)GangedImageListCount;
}
