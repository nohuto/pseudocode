/*
 * XREFs of ?SetProperty@?$CSpotLightGeneratedT@VCSpotLight@@VCPositionedLight@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetConstantAttenuation@?$CSpotLightGeneratedT@VCSpotLight@@VCPositionedLight@@@@QEAAJM@Z
 *     ?SetDirection@?$CSpotLightGeneratedT@VCSpotLight@@VCPositionedLight@@@@QEAAJUD2D_VECTOR_3F@@@Z
 *     ?SetInnerConeAngle@?$CSpotLightGeneratedT@VCSpotLight@@VCPositionedLight@@@@QEAAJM@Z
 *     ?SetInnerConeColor@?$CSpotLightGeneratedT@VCSpotLight@@VCPositionedLight@@@@QEAAJU_D3DCOLORVALUE@@@Z
 *     ?SetInnerConeIntensity@?$CSpotLightGeneratedT@VCSpotLight@@VCPositionedLight@@@@QEAAJM@Z
 *     ?SetLinearAttenuation@?$CSpotLightGeneratedT@VCSpotLight@@VCPositionedLight@@@@QEAAJM@Z
 *     ?SetMaxAttenuationCutoff@?$CSpotLightGeneratedT@VCSpotLight@@VCPositionedLight@@@@QEAAJM@Z
 *     ?SetOffset@?$CSpotLightGeneratedT@VCSpotLight@@VCPositionedLight@@@@QEAAJUD2D_VECTOR_3F@@@Z
 *     ?SetOuterConeAngle@?$CSpotLightGeneratedT@VCSpotLight@@VCPositionedLight@@@@QEAAJM@Z
 *     ?SetOuterConeColor@?$CSpotLightGeneratedT@VCSpotLight@@VCPositionedLight@@@@QEAAJU_D3DCOLORVALUE@@@Z
 *     ?SetOuterConeIntensity@?$CSpotLightGeneratedT@VCSpotLight@@VCPositionedLight@@@@QEAAJM@Z
 *     ?SetProperty@?$CLightGeneratedT@VCLight@@VCPropertyChangeResource@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetQuadraticAttenuation@?$CPointLightGeneratedT@VCPointLight@@VCPositionedLight@@@@QEAAJM@Z
 *     ?SetQuadraticAttenuation@?$CSpotLightGeneratedT@VCSpotLight@@VCPositionedLight@@@@QEAAJM@Z
 */

__int64 __fastcall CSpotLightGeneratedT<CSpotLight,CPositionedLight>::SetProperty(
        CPositionedLight *a1,
        unsigned int a2,
        int a3,
        __int64 a4)
{
  __int64 v4; // rdx
  int v5; // ebx
  int v6; // eax
  int v8; // eax
  __int128 v9; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]

  if ( a2 > 0xA )
  {
    switch ( a2 )
    {
      case 0xBu:
        if ( a3 != 18 )
        {
          v4 = 12435LL;
          goto LABEL_31;
        }
        v5 = CPointLightGeneratedT<CPointLight,CPositionedLight>::SetQuadraticAttenuation(a1, *(float *)a4);
        if ( v5 < 0 )
        {
          v4 = 12436LL;
          goto LABEL_32;
        }
        break;
      case 0xCu:
        if ( a3 != 52 )
        {
          v4 = 12440LL;
          goto LABEL_31;
        }
        v8 = *(_DWORD *)(a4 + 8);
        *(_QWORD *)&v9 = *(_QWORD *)a4;
        DWORD2(v9) = v8;
        v5 = CSpotLightGeneratedT<CSpotLight,CPositionedLight>::SetOffset(a1, (__int64 *)&v9);
        if ( v5 < 0 )
        {
          v4 = 12441LL;
          goto LABEL_32;
        }
        break;
      case 0xDu:
        if ( a3 != 18 )
        {
          v4 = 12445LL;
          goto LABEL_31;
        }
        v5 = CSpotLightGeneratedT<CSpotLight,CPositionedLight>::SetOuterConeAngle(a1, *(float *)a4);
        if ( v5 < 0 )
        {
          v4 = 12446LL;
          goto LABEL_32;
        }
        break;
      case 0xEu:
        if ( a3 != 70 )
        {
          v4 = 12450LL;
          goto LABEL_31;
        }
        v9 = *(_OWORD *)a4;
        v5 = CSpotLightGeneratedT<CSpotLight,CPositionedLight>::SetOuterConeColor(a1, &v9);
        if ( v5 < 0 )
        {
          v4 = 12451LL;
          goto LABEL_32;
        }
        break;
      case 0xFu:
        if ( a3 != 18 )
        {
          v4 = 12455LL;
          goto LABEL_31;
        }
        v5 = CSpotLightGeneratedT<CSpotLight,CPositionedLight>::SetOuterConeIntensity(a1, *(float *)a4);
        if ( v5 < 0 )
        {
          v4 = 12456LL;
          goto LABEL_32;
        }
        break;
      case 0x10u:
        if ( a3 != 18 )
        {
          v4 = 12460LL;
          goto LABEL_31;
        }
        v5 = CSpotLightGeneratedT<CSpotLight,CPositionedLight>::SetQuadraticAttenuation(a1, *(float *)a4);
        if ( v5 < 0 )
        {
          v4 = 12461LL;
          goto LABEL_32;
        }
        break;
      default:
        return CLightGeneratedT<CLight,CPropertyChangeResource>::SetProperty(a1, a2, a3, (char *)a4);
    }
  }
  else
  {
    switch ( a2 )
    {
      case 0xAu:
        if ( a3 != 18 )
        {
          v4 = 12430LL;
          goto LABEL_31;
        }
        v5 = CSpotLightGeneratedT<CSpotLight,CPositionedLight>::SetMaxAttenuationCutoff(a1, *(float *)a4);
        if ( v5 < 0 )
        {
          v4 = 12431LL;
          goto LABEL_32;
        }
        break;
      case 4u:
        if ( a3 != 18 )
        {
          v4 = 12400LL;
          goto LABEL_31;
        }
        v5 = CSpotLightGeneratedT<CSpotLight,CPositionedLight>::SetConstantAttenuation(a1, *(float *)a4);
        if ( v5 < 0 )
        {
          v4 = 12401LL;
          goto LABEL_32;
        }
        break;
      case 5u:
        if ( a3 != 52 )
        {
          v4 = 12405LL;
          goto LABEL_31;
        }
        v6 = *(_DWORD *)(a4 + 8);
        *(_QWORD *)&v9 = *(_QWORD *)a4;
        DWORD2(v9) = v6;
        v5 = CSpotLightGeneratedT<CSpotLight,CPositionedLight>::SetDirection(a1, (const struct D2D_VECTOR_3F *)&v9);
        if ( v5 < 0 )
        {
          v4 = 12406LL;
          goto LABEL_32;
        }
        break;
      case 6u:
        if ( a3 != 18 )
        {
          v4 = 12410LL;
          goto LABEL_31;
        }
        v5 = CSpotLightGeneratedT<CSpotLight,CPositionedLight>::SetInnerConeAngle(a1, *(float *)a4);
        if ( v5 < 0 )
        {
          v4 = 12411LL;
          goto LABEL_32;
        }
        break;
      case 7u:
        if ( a3 != 70 )
        {
          v4 = 12415LL;
          goto LABEL_31;
        }
        v9 = *(_OWORD *)a4;
        v5 = CSpotLightGeneratedT<CSpotLight,CPositionedLight>::SetInnerConeColor(a1, &v9);
        if ( v5 < 0 )
        {
          v4 = 12416LL;
          goto LABEL_32;
        }
        break;
      case 8u:
        if ( a3 != 18 )
        {
          v4 = 12420LL;
          goto LABEL_31;
        }
        v5 = CSpotLightGeneratedT<CSpotLight,CPositionedLight>::SetInnerConeIntensity(a1, *(float *)a4);
        if ( v5 < 0 )
        {
          v4 = 12421LL;
          goto LABEL_32;
        }
        return 0LL;
      case 9u:
        if ( a3 != 18 )
        {
          v4 = 12425LL;
LABEL_31:
          v5 = -2147024809;
          goto LABEL_32;
        }
        v5 = CSpotLightGeneratedT<CSpotLight,CPositionedLight>::SetLinearAttenuation(a1, *(float *)a4);
        if ( v5 < 0 )
        {
          v4 = 12426LL;
LABEL_32:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v4,
            (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
            (const char *)(unsigned int)v5);
          return (unsigned int)v5;
        }
        return 0LL;
      default:
        return CLightGeneratedT<CLight,CPropertyChangeResource>::SetProperty(a1, a2, a3, (char *)a4);
    }
  }
  return 0LL;
}
