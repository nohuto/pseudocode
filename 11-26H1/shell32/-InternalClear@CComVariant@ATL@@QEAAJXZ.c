/*
 * XREFs of ?InternalClear@CComVariant@ATL@@QEAAJXZ @ 0x180394D90
 * Callers:
 *     ?_Navigate@CSharePointView@@AEAAJPEBG@Z @ 0x18049C810 (-_Navigate@CSharePointView@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x18038BCBC (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 */

HRESULT __fastcall ATL::CComVariant::InternalClear(VARIANTARG *this)
{
  HRESULT result; // eax

  result = ATL::CComVariant::Clear(this);
  if ( result < 0 )
  {
    this->vt = 10;
    this->lVal = result;
  }
  return result;
}
