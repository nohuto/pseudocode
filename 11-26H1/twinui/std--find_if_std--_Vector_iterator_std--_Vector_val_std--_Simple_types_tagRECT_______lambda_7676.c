/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_7676f3e40f0e60ce760a3a13afe35548___ @ 0x1802D3FE0
 * Callers:
 *     _lambda_04c86bf6fb22a6870e19559307e006a4_::operator() @ 0x1802D43CC (_lambda_04c86bf6fb22a6870e19559307e006a4_--operator().c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800BDCF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

const RECT **__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_7676f3e40f0e60ce760a3a13afe35548___(
        const RECT **a1,
        const RECT *a2,
        const RECT *a3,
        const RECT *a4)
{
  const RECT *i; // rsi
  _DWORD v9[4]; // [rsp+20h] [rbp-38h] BYREF
  tagRECT rcDst; // [rsp+30h] [rbp-28h] BYREF

  for ( i = a2; i != a3; ++i )
  {
    rcDst = 0LL;
    if ( IntersectRect(&rcDst, i, a4) )
    {
      v9[0] = i->left;
      v9[1] = i->top;
      v9[2] = i->right;
      v9[3] = i->bottom;
      if ( Geometry::operator==(&rcDst, v9) )
        break;
    }
  }
  *a1 = i;
  return a1;
}
