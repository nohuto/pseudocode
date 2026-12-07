/*
 * XREFs of ?SetIntegerProperty@CDropShadowMarshaler@DirectComposition@@MEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@_JPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetIntegerProperty@CPropertyChangeResourceMarshaler@DirectComposition@@MEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@_JPEA_N@Z
 */

__int64 __fastcall DirectComposition::CDropShadowMarshaler::SetIntegerProperty(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        _BYTE *a5)
{
  *a5 = 0;
  if ( a3 != 6 )
  {
    return DirectComposition::CPropertyChangeResourceMarshaler::SetIntegerProperty(a1, a2, a3, a4, a5);
  }
  *(_DWORD *)(a1 + 16) |= 0x2000u;
  *(_DWORD *)(a1 + 116) = a4;
  *a5 = 1;
  return 0LL;
}
