/*
 * XREFs of ?SetRemarshalingFlags@CFilterEffectMarshaler@DirectComposition@@UEAA_NXZ
 * Callers:
 *     ?SetRemarshalingFlags@CAffineTransform2DEffectMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CArithmeticCompositeEffectMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CBlendEffectMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CBrightnessEffectMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CColorMatrixEffectMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CFloodEffectMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CGaussianBlurEffectMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CHueRotationEffectMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CLinearTransferEffectMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CSaturationEffectMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CShadowEffectMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CTableTransferEffectMarshaler@DirectComposition@@UEAA_NXZ
 *     ?SetRemarshalingFlags@CTurbulenceEffectMarshaler@DirectComposition@@UEAA_NXZ
 * Callees:
 *     ?SetRemarshalingFlags@CPropertyChangeResourceMarshaler@DirectComposition@@MEAA_NXZ
 */

char __fastcall DirectComposition::CFilterEffectMarshaler::SetRemarshalingFlags(
        DirectComposition::CFilterEffectMarshaler *this)
{
  char v1; // bl
  _DWORD *v2; // rsi

  v1 = 0;
  v2 = (_DWORD *)((char *)this + 16);
  if ( *((_DWORD *)this + 18) )
  {
    *v2 |= 0x100u;
  }
  if ( *((_DWORD *)this + 62) )
  {
    *v2 |= 0x200u;
  }
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  if ( DirectComposition::CPropertyChangeResourceMarshaler::SetRemarshalingFlags(this)
    || (*v2 & 0x300) != 0
    || *((_QWORD *)this + 11)
    || *((_QWORD *)this + 14)
    || *((_QWORD *)this + 17)
    || *((_QWORD *)this + 20)
    || *((_QWORD *)this + 23)
    || *((_QWORD *)this + 26)
    || *((_QWORD *)this + 29) )
  {
    return 1;
  }
  return v1;
}
