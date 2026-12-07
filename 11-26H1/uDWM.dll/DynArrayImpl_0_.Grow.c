/*
 * XREFs of ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 * Callers:
 *     ?_EnsureRecordExists@CWindowPropertyTracker@@AEAAJPEBVCStoryboard@@PEBVCWindowData@@PEAH@Z
 *     ?AddMultiple@?$DynArrayImpl@$0A@@@IEAAJIIPEAPEAX@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCDWMDisplay@@$0A@@@QEAAJPEFBQEAVCDWMDisplay@@I@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCSecondaryWindowRepresentation@@$0A@@@QEAAJPEFBQEAVCSecondaryWindowRepresentation@@I@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCVisual@@$0A@@@QEAAJPEFBQEAVCVisual@@I@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCWindowData@@$0A@@@QEAAJPEFBQEAVCWindowData@@I@Z
 *     ?AddMultipleAndSet@?$DynArray@UCKeystateTextFeedback@@$0A@@@QEAAJPEFBUCKeystateTextFeedback@@I@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddSecondaryWindowRepresentationToPrimary@CWindowData@@QEAAJPEAVCSecondaryWindowRepresentation@@@Z
 *     ?CopyAndAddRef@CBitmapSourceArray@@QEAAJAEBV1@@Z
 *     ?CreateBitmapsFromAtlasImageStrip@CTopLevelWindow@@SAJQEAXHIPEAU_MARGINS@@AEAV?$DynArray@PEAVCBitmapSource@@$0A@@@@Z
 *     ?FireTimeEvents@CDesktopManager@@AEAAJPEA_N@Z
 *     ?InitDXGI@CDWMDXGIEnumeration@@AEAAJXZ
 *     ?InsertAt@?$DynArray@PEAVCWindowData@@$0A@@@QEAAJAEBQEAVCWindowData@@I@Z
 *     ?InsertAt@?$DynArray@ULivePreviewVisual@@$0A@@@QEAAJAEBULivePreviewVisual@@I@Z
 *     ?InsertAt@?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@QEAAJAEBUTOUCH_DRAG_POINT@@I@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJAEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?ScheduleStartAnimation@CStoryboard@@QEAAJXZ
 *     ?SetOwner@CWindowList@@AEAAJPEAVCWindowData@@0@Z
 *     ?SmoothTouchDragPath@CTouchDragVisualHelper@@SAXPEBV?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@PEAV2@@Z
 *     ?StartAnimation@AnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@QEAAXHH@Z
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 * Callees:
 *     ?HrAlloc@@YAJ_KPEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Realloc@DefaultHeap@@SAPEAXPEAX_K@Z
 *     memcpy_0
 */

__int64 __fastcall DynArrayImpl<0>::Grow(__int64 a1, unsigned int a2, int a3, __int64 a4, unsigned __int64 *a5)
{
  unsigned int v5; // eax
  unsigned int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // edx
  unsigned __int32 v11; // ebp
  unsigned int v12; // r8d
  int v13; // r11d
  unsigned int v14; // edi
  unsigned __int64 v15; // r8
  signed __int32 v16; // eax
  int v17; // eax
  void *v18; // rsi
  LPVOID v20; // rax
  _BYTE *v21; // rdx
  unsigned __int64 v22; // r8
  void *v23; // [rsp+50h] [rbp+8h] BYREF

  v5 = *(_DWORD *)(a1 + 24);
  v23 = 0LL;
  v8 = v5 + a3;
  if ( v5 + a3 < v5 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xA9u, 0LL);
    return 2147942934LL;
  }
  v9 = *(_DWORD *)(a1 + 20);
  if ( v8 <= v9 )
  {
    return 0LL;
  }
  if ( a2 * (unsigned __int64)v8 > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB2u, 0LL);
    return 2147942934LL;
  }
  v10 = v8 - v9;
  v11 = 0;
  if ( v9 <= 0x10 )
  {
    v13 = 16;
  }
  else
  {
    v12 = 8092;
    v13 = *(_DWORD *)(a1 + 20);
    if ( v9 >= 0x1F9C )
    {
      goto LABEL_6;
    }
  }
  v12 = v13;
LABEL_6:
  if ( v10 <= v12 )
  {
    v10 = v12;
  }
  v14 = v10 + v9;
  if ( v10 + v9 < v9 || (v15 = a2 * (unsigned __int64)v14, v15 > 0xFFFFFFFF) )
  {
    v14 = v8;
    LODWORD(v15) = a2 * v8;
  }
  if ( v14 > 0xFFFFFFFF / a2 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xCCu, 0LL);
    return 2147942934LL;
  }
  else
  {
    if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 8) )
    {
      v16 = HrAlloc((unsigned int)v15, &v23);
      v11 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0xD3u, 0LL);
        return v11;
      }
      v17 = *(_DWORD *)(a1 + 24);
      v18 = v23;
      if ( v17 )
      {
        memcpy_0(v23, *(const void **)a1, a2 * v17);
      }
LABEL_15:
      *(_DWORD *)(a1 + 20) = v14;
      *(_QWORD *)a1 = v18;
      return v11;
    }
    v20 = DefaultHeap::Realloc(*(void **)a1, (unsigned int)v15);
    v18 = v20;
    if ( v20 )
    {
      v21 = *(_BYTE **)a1;
      if ( v20 != *(LPVOID *)a1 )
      {
        if ( a5 )
        {
          v22 = *a5;
          if ( *a5 >= (unsigned __int64)v21 && v22 < (unsigned __int64)&v21[*(_DWORD *)(a1 + 20) * a2] )
          {
            *a5 = v22 + (_BYTE *)v20 - v21;
          }
        }
      }
      goto LABEL_15;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0xE5u, 0LL);
    return 2147942414LL;
  }
}
