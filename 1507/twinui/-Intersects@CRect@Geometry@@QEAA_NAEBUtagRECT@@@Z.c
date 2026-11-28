/*
 * XREFs of ?Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z @ 0x1801BC6FC
 * Callers:
 *     ?_ShowWithOptionalSearchQuery@CImmersiveLauncher@@AEAAJHW4IMMERSIVELAUNCHERSHOWMETHOD@@PEBG1PEAUITextWithLinguisticAlternatives@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18028AD3C (-_ShowWithOptionalSearchQuery@CImmersiveLauncher@@AEAAJHW4IMMERSIVELAUNCHERSHOWMETHOD@@PEBG1PEAU.c)
 *     _lambda_281cd6b855eece588ac9501e3367aed7_::operator() @ 0x1802E5B80 (_lambda_281cd6b855eece588ac9501e3367aed7_--operator().c)
 *     _lambda_dca9118c2806d9318d515635e79bf285_::operator() @ 0x1802EAA2C (_lambda_dca9118c2806d9318d515635e79bf285_--operator().c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Geometry::CRect::Intersects(LONG *this, const struct tagRECT *a2)
{
  LONG left; // r8d
  LONG top; // r9d
  LONG right; // eax
  LONG bottom; // r10d

  left = a2->left;
  top = a2->top;
  if ( *this > a2->left )
    left = *this;
  right = a2->right;
  if ( this[1] > top )
    top = this[1];
  bottom = a2->bottom;
  if ( this[2] < right )
    right = this[2];
  if ( this[3] < bottom )
    bottom = this[3];
  return left < right && top < bottom;
}
