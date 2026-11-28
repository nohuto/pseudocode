/*
 * XREFs of ?RemoveChild@CMultitaskingViewFrameElement@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x180098670
 * Callers:
 *     ?RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180084C00 (-RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ.c)
 * Callees:
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x180084D60 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x180087320 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewFrameElement::RemoveChild(
        CMultitaskingViewFrameElement *this,
        struct IMultitaskingViewElement *a2,
        char a3)
{
  __int64 v3; // rbx
  struct IMultitaskingViewElement *v7; // r8
  volatile int *v8; // rdx
  struct IMultitaskingViewElement *v9; // r8
  volatile int *v10; // rdx
  struct IMultitaskingViewElement *v11; // r8
  volatile int *v12; // rdx
  struct IMultitaskingViewElement *v13; // r8
  volatile int *v14; // rdx
  unsigned int v15; // ebx
  CSwitchThumbnailFactory *v17[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 52);
  v18 = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v17, &v18, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v18);
  if ( ElementHelpers::IsSameElement(a2, *((struct IMultitaskingViewElement **)this + 33), v7) )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)this + 33, v8);
  if ( ElementHelpers::IsSameElement(a2, *((struct IMultitaskingViewElement **)this + 32), v9) )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)this + 32, v10);
  if ( ElementHelpers::IsSameElement(a2, *((struct IMultitaskingViewElement **)this + 31), v11) )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)this + 31, v12);
  if ( ElementHelpers::IsSameElement(a2, *((struct IMultitaskingViewElement **)this + 34), v13) )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)this + 34, v14);
  v15 = CMultitaskingViewElementBase::RemoveChild(this, a2, a3);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v17);
  return v15;
}
