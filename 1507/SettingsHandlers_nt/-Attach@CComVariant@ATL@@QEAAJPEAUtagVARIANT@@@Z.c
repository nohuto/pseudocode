/*
 * XREFs of ?Attach@CComVariant@ATL@@QEAAJPEAUtagVARIANT@@@Z @ 0x1802271B8
 * Callers:
 *     ?AtlAssignNoThrow@@YAXAEAVCComVariant@ATL@@PEBG@Z @ 0x180227168 (-AtlAssignNoThrow@@YAXAEAVCComVariant@ATL@@PEBG@Z.c)
 * Callees:
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x1800197D8 (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 */

HRESULT __fastcall ATL::CComVariant::Attach(VARIANTARG *this, struct tagVARIANT *Source)
{
  HRESULT result; // eax
  errno_t v5; // eax

  if ( !Source )
    return -2147024809;
  result = VariantClear(this);
  if ( result >= 0 )
  {
    v5 = memcpy_s(this, 0x18uLL, Source, 0x18uLL);
    ATL::AtlCrtErrorCheck(v5);
    result = 0;
    Source->vt = 0;
  }
  return result;
}
