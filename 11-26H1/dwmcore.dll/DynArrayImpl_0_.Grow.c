/*
 * XREFs of ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 * Callers:
 *     ??$AddOrUpdateProperty@M@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBM@Z
 *     ??$AddProperty@_N@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAAJW4DCOMPOSITION_EXPRESSION_TYPE@@PEB_NPEAUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ??$AddProperty@M@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAAJW4DCOMPOSITION_EXPRESSION_TYPE@@PEBMPEAUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ??$AddProperty@UD2D_MATRIX_3X2_F@@@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAAJW4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2D_MATRIX_3X2_F@@PEAUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ??$AddProperty@UD2DMatrix@@@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAAJW4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2DMatrix@@PEAUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ??$AddProperty@UD2DQuaternion@@@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAAJW4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2DQuaternion@@PEAUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ??$AddProperty@UD2DVector2@@@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAAJW4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2DVector2@@PEAUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ??$AddProperty@UD2DVector3@@@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAAJW4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2DVector3@@PEAUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?AddIntervalOneDxBltEventId@CLegacySurfaceManager@@QEAAJ_K@Z
 *     ?AddMultiple@?$DynArrayImpl@$0A@@@IEAAJIIPEAPEAX@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCBatchCommand@@$0A@@@QEAAJPEFBQEAVCBatchCommand@@I@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCDrawListEntryBatch@@$0A@@@QEAAJPEFBQEAVCDrawListEntryBatch@@I@Z
 *     ?AddMultipleAndSet@?$DynArray@UCOMPOSITION_INPUT_SINK_TRANSFORM@@$0A@@@QEAAJPEFBUCOMPOSITION_INPUT_SINK_TRANSFORM@@I@Z
 *     ?AddMultipleAndSet@?$DynArray@UDwmPenInteractionConfigurationPrimitive@@$0A@@@QEAAJPEFBUDwmPenInteractionConfigurationPrimitive@@I@Z
 *     ?AddMultipleAndSet@?$DynArray@UDwmTouchInteractionConfigurationPrimitive@@$0A@@@QEAAJPEFBUDwmTouchInteractionConfigurationPrimitive@@I@Z
 *     ?AddMultipleAndSet@?$DynArray@UPropertyInfo@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@$0A@@@QEAAJPEFBUPropertyInfo@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@I@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?CreateNewGenerator@CPrimitiveGroup@@AEAAJPEAPEAVCPrimitiveGroupDrawListGenerator@@@Z
 *     ?GetSourceInputBounds@CEffectBrush@@AEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@AEAV?$DynArray@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0A@@@@Z
 *     ?Initialize@?$CInputTypeContext@UDwmTouchInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@QEAAJPEAUIInteractionContextWrapper@@_N@Z
 *     ?Initialize@?$CInputTypeContext@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@QEAAJPEAUIInteractionContextWrapper@@_N@Z
 *     ?Optimize@?$ShrinkableArray@PEAVCBatchCommand@@U?$UniqueLifetime@PEAVCBatchCommand@@@@@@QEAAXXZ
 *     ?Optimize@?$ShrinkableArray@PEAVCDrawListEntryBatch@@U?$RefCountLifetime@PEAVCDrawListEntryBatch@@@@@@QEAAXXZ
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?ProcessSegmentCountUpdate@CInk@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INK_SEGMENTCOUNTUPDATE@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memcpy_0
 *     MIDL_user_allocate
 */

__int64 __fastcall DynArrayImpl<0>::Grow(__int64 a1, unsigned int a2, int a3, int a4, unsigned __int64 *a5)
{
  unsigned int v5; // eax
  unsigned int v8; // r10d
  unsigned int v9; // eax
  unsigned __int64 v11; // rcx
  unsigned int v12; // edx
  int v13; // r9d
  unsigned int v14; // r8d
  __int64 result; // rax
  unsigned int v16; // esi
  char *v17; // r14
  SIZE_T v18; // rbp
  HANDLE v19; // rax
  void *v20; // rbp
  int v21; // eax
  HANDLE ProcessHeap; // rax
  char *v23; // rax
  char *v24; // rdx
  unsigned __int64 v25; // r8
  DWORD v26; // ebx

  v5 = *(_DWORD *)(a1 + 24);
  v8 = v5 + a3;
  if ( v5 + a3 < v5 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xA9u, 0LL);
    return 2147942934LL;
  }
  v9 = *(_DWORD *)(a1 + 20);
  if ( v8 <= v9 )
  {
    return 0LL;
  }
  v11 = a2 * (unsigned __int64)v8;
  if ( v11 > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB2u, 0LL);
    return 2147942934LL;
  }
  if ( a4 )
  {
    goto LABEL_9;
  }
  v12 = v8 - v9;
  if ( v9 <= 0x10 )
  {
    v13 = 16;
LABEL_7:
    v14 = v13;
    goto LABEL_21;
  }
  v14 = 8092;
  v13 = v9;
  if ( v9 < 0x1F9C )
  {
    goto LABEL_7;
  }
LABEL_21:
  if ( v12 <= v14 )
  {
    v12 = v14;
  }
  v16 = v12 + v9;
  if ( v12 + v9 < v9 || a2 * (unsigned __int64)v16 > 0xFFFFFFFF )
  {
LABEL_9:
    v16 = v8;
    goto LABEL_10;
  }
  LODWORD(v11) = a2 * v16;
LABEL_10:
  if ( v16 > 0xFFFFFFFF / a2 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xCCu, 0LL);
    return 2147942934LL;
  }
  v17 = *(char **)a1;
  v18 = (unsigned int)v11;
  if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 8) )
  {
    if ( v17 )
    {
      ProcessHeap = GetProcessHeap();
      v23 = (char *)HeapReAlloc(ProcessHeap, 0, v17, v18);
    }
    else
    {
      v23 = (char *)MIDL_user_allocate((unsigned int)v11);
    }
    v20 = v23;
    if ( !v23 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xE5u, 0LL);
      return 2147942414LL;
    }
    v24 = *(char **)a1;
    if ( v23 != *(char **)a1 )
    {
      if ( a5 )
      {
        v25 = *a5;
        if ( *a5 >= (unsigned __int64)v24 && v25 < (unsigned __int64)&v24[*(_DWORD *)(a1 + 20) * a2] )
        {
          *a5 = v25 + v23 - v24;
        }
      }
    }
    goto LABEL_16;
  }
  if ( !(_DWORD)v11 )
  {
    v26 = -2147024809;
LABEL_38:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0xD3u, 0LL);
    return v26;
  }
  v19 = GetProcessHeap();
  v20 = HeapAlloc(v19, 0, (unsigned int)v18);
  if ( !v20 )
  {
    v26 = -2147024882;
    goto LABEL_38;
  }
  v21 = *(_DWORD *)(a1 + 24);
  if ( v21 )
  {
    memcpy_0(v20, *(const void **)a1, a2 * v21);
  }
LABEL_16:
  *(_DWORD *)(a1 + 20) = v16;
  result = 0LL;
  *(_QWORD *)a1 = v20;
  return result;
}
