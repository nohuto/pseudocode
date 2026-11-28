/*
 * XREFs of ?Initialize@CINIPropSetStg@@UEAAJPEBGK@Z @ 0x180309D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CINIPropSetStg::Initialize(CINIPropSetStg *this, const unsigned __int16 *a2, unsigned int a3)
{
  return CINIPropSetStg::Load((CINIPropSetStg *)((char *)this - 8), a2, a3);
}
