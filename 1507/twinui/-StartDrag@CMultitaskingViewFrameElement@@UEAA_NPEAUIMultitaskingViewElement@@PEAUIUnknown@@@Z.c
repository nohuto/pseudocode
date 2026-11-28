/*
 * XREFs of ?StartDrag@CMultitaskingViewFrameElement@@UEAA_NPEAUIMultitaskingViewElement@@PEAUIUnknown@@@Z @ 0x180396880
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ElementDragData_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@1PEAUIUnknown@@NAEBU_GUID@@PEAPEAX@Z @ 0x1803A5584 (-ElementDragData_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@1.c)
 */

char __fastcall CMultitaskingViewFrameElement::StartDrag(
        CMultitaskingViewFrameElement *this,
        struct IMultitaskingViewElement *a2,
        struct IUnknown *a3)
{
  void **v6; // rbx
  int Instance; // eax
  const struct _GUID *v9; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_DWORD *)this - 33) != 1 || !*((_BYTE *)this + 161) )
    return 0;
  v6 = (void **)((char *)this + 272);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 34);
  Instance = ElementDragData_CreateInstance(
               *((struct ISwitchThumbnailFactory **)this + 24),
               (CMultitaskingViewFrameElement *)((char *)this - 224),
               a2,
               a3,
               *((double *)this + 21),
               v9,
               v6);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x249,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      (const char *)(unsigned int)Instance);
    return 0;
  }
  return 1;
}
