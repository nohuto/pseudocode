/*
 * XREFs of ?SetReferenceProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     ?SetReferenceProperty@CHostVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CLayerVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CRedirectVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CSceneVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CShapeVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CSpriteVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CSuperWetInkVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CWindowNodeMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCResourceMarshaler@2@PEA_N@Z
 * Callees:
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 *     ?SetReferencePropertyHelper@CResourceMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAPEAV12@PEAV12@W4Optionality@12@W4MIL_RESOURCE_TYPE@@PEAKKW4MarshalingFlagSemantic@12@PEA_N@Z
 *     ?SetTransformParent@CVisualMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAVCResourceMarshaler@2@_NPEA_N@Z
 *     Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0qqqxx_EtwWriteTransfer
 */

__int64 __fastcall DirectComposition::CVisualMarshaler::SetReferenceProperty(
        __int64 a1,
        RTL_GENERIC_TABLE *a2,
        int a3,
        unsigned int *a4,
        bool *a5)
{
  unsigned int *v5; // rdi
  RTL_GENERIC_TABLE *v6; // rsi
  struct DirectComposition::CResourceMarshaler **v7; // rbx
  unsigned int v9; // r10d
  struct DirectComposition::CResourceMarshaler **v10; // r8
  int v11; // ebp
  int v12; // edx
  unsigned int v13; // r9d
  int v14; // [rsp+28h] [rbp-30h]
  int *v15; // [rsp+30h] [rbp-28h]
  int v16; // [rsp+38h] [rbp-20h]
  bool *v17; // [rsp+48h] [rbp-10h]

  v5 = a4;
  v6 = a2;
  v7 = (struct DirectComposition::CResourceMarshaler **)a1;
  *a5 = 0;
  if ( a3 == 4 )
  {
    v17 = a5;
    v10 = (struct DirectComposition::CResourceMarshaler **)(a1 + 136);
    v16 = 512;
    v15 = (int *)(a1 + 16);
    v14 = 146;
    return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(a1, a2, v10, a4, 1, v14, v15, v16, 0, v17);
  }
  if ( a3 != 5 )
  {
    switch ( a3 )
    {
      case 6:
        return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
                 a1,
                 a2,
                 (struct DirectComposition::CResourceMarshaler **)(a1 + 152),
                 a4,
                 1,
                 45,
                 (int *)(a1 + 16),
                 2048,
                 0,
                 a5);
      case 7:
        return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
                 a1,
                 a2,
                 (struct DirectComposition::CResourceMarshaler **)(a1 + 160),
                 a4,
                 1,
                 55,
                 (int *)(a1 + 16),
                 0x2000,
                 0,
                 a5);
      case 11:
        v11 = 35;
        if ( (unsigned int)Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline()
          && v5
          && DirectComposition::CResourceMarshaler::IsDerivedResourceType(v5[9], 16) )
        {
          v11 = v12;
        }
        v17 = a5;
        v10 = v7 + 21;
        v16 = 4096;
        v15 = (int *)(v7 + 2);
        v14 = v11;
        break;
      case 23:
        if ( a4 )
        {
          v9 = a4[8];
        }
        else
        {
          v9 = 0;
        }
        if ( (Microsoft_Windows_Win32kEnableBits & 0x8000000000LL) != 0 )
        {
          McTemplateK0qqqxx_EtwWriteTransfer(
            ((unsigned __int64)HIDWORD(a2->OrderedPointer) << 32) | v9,
            (unsigned __int64)HIDWORD(a2->OrderedPointer) << 32,
            *(unsigned int *)(a1 + 32),
            HIDWORD(a2->OrderedPointer),
            *(_DWORD *)(a1 + 32),
            v9,
            *(_DWORD *)(a1 + 32),
            v9);
        }
        v17 = a5;
        v10 = v7 + 27;
        v16 = 0x200000;
        v15 = (int *)(v7 + 2);
        v14 = 64;
        break;
      case 39:
        goto LABEL_26;
      case 40:
        return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
                 a1,
                 a2,
                 (struct DirectComposition::CResourceMarshaler **)(a1 + 224),
                 a4,
                 1,
                 16,
                 (int *)(a1 + 16),
                 0x8000000,
                 0,
                 a5);
      case 47:
        return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
                 a1,
                 a2,
                 (struct DirectComposition::CResourceMarshaler **)(a1 + 232),
                 a4,
                 1,
                 160,
                 (int *)(a1 + 328),
                 1,
                 0,
                 a5);
      default:
        return 3221225485LL;
    }
    a4 = v5;
    a2 = v6;
    a1 = (__int64)v7;
    return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(a1, a2, v10, a4, 1, v14, v15, v16, 0, v17);
  }
LABEL_26:
  if ( a4
    && !DirectComposition::CResourceMarshaler::IsDerivedResourceType(a4[9], 154)
    && (a3 == 5 || !DirectComposition::CResourceMarshaler::IsDerivedResourceType(v13, 158)) )
  {
    return 3221225485LL;
  }
  return DirectComposition::CVisualMarshaler::SetTransformParent(
           v7,
           v6,
           (struct DirectComposition::CResourceMarshaler *)v5,
           a3 == 39,
           a5);
}
