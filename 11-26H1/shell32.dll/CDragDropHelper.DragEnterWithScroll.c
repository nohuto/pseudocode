/*
 * XREFs of ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 * Callers:
 *     ?DragEnter@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 *     DAD_DragEnterEx2
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z
 *     ?InvalidateDragWithInfoCache@CDragDropHelper@@AEAAXXZ
 *     ?RescaleDragImageForTargetMonitor@CDragDropHelper@@AEAAJPEA_N@Z
 *     ?s_CreateInstance@CScrollingHwnd@@SAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IDLData_InitializeClipboardFormats
 */

__int64 __fastcall CDragDropHelper::DragEnterWithScroll(
        CDragDropHelper *this,
        HWND DesktopWindow,
        struct IScrollingWindow *a3,
        IUnknown *a4,
        struct tagPOINT *a5)
{
  __int64 result; // rax
  int v10; // eax
  const struct _GUID *v11; // rdx
  void **v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  bool v15[72]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !a5 )
  {
    return 2147942487LL;
  }
  IDLData_InitializeClipboardFormats();
  *(_QWORD *)((char *)this + 1260) = 0LL;
  *((_DWORD *)this + 314) = 0;
  IUnknown_Set((IUnknown **)this + 19, a4);
  if ( *((_QWORD *)this + 19) )
  {
    CDragDropHelper::_ExtractOneTimeData((CDragDropHelper *)((char *)this - 8));
  }
  if ( *((_QWORD *)this + 10)
    || (result = CDragDropHelper::_LoadFromDataObject((CDragDropHelper *)((char *)this - 8), (struct IDataObject *)a4),
        (int)result >= 0) )
  {
    if ( !DesktopWindow )
    {
      DesktopWindow = GetDesktopWindow();
    }
    *((_QWORD *)this + 2) = DesktopWindow;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
    {
      v15[0] = 0;
      v10 = CDragDropHelper::RescaleDragImageForTargetMonitor((CDragDropHelper *)((char *)this - 8), v15);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2150LL,
          (__int64)"shell\\shell32\\dragdrop.cpp",
          (const char *)(unsigned int)v10);
      }
      if ( v15[0] )
      {
        CDragDropHelper::InvalidateDragWithInfoCache((CDragDropHelper *)((char *)this - 8));
      }
    }
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 3);
    v12 = (void **)((char *)this + 24);
    if ( a3 )
    {
      result = (**(__int64 (__fastcall ***)(struct IScrollingWindow *, GUID *, void **))a3)(
                 a3,
                 &GUID_bad720c2_1cfb_4c93_a340_4146d2ccc234,
                 v12);
    }
    else
    {
      result = CScrollingHwnd::s_CreateInstance(*((HWND *)this + 2), v11, v12);
    }
    if ( (int)result >= 0 )
    {
      result = CDragDropHelper::_AddInfoToWindow((CDragDropHelper *)((char *)this - 8), v13, v14);
      if ( (int)result >= 0 )
      {
        if ( CDragDropHelper::_CreateDragWindow((CDragDropHelper *)((char *)this - 8)) )
        {
          if ( !*((_QWORD *)this + 10) && !*((_DWORD *)this + 47) )
          {
            CDragDropHelper::_StartExtractionThread((CDragDropHelper *)((char *)this - 8));
          }
          CDragDropHelper::DragOver(this, a5);
          return 0LL;
        }
        else
        {
          return 2147500037LL;
        }
      }
    }
  }
  return result;
}
