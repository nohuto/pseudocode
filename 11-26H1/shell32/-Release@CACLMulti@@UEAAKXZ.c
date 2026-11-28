/*
 * XREFs of ?Release@CACLMulti@@UEAAKXZ @ 0x1804667E0
 * Callers:
 *     CACLMulti_CreateInstance @ 0x1801E8160 (CACLMulti_CreateInstance.c)
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x180466280 (-CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z.c)
 *     ?Release@CACLMulti@@W7EAAKXZ @ 0x180466820 (-Release@CACLMulti@@W7EAAKXZ.c)
 *     ?Release@CACLMulti@@WBA@EAAKXZ @ 0x180466830 (-Release@CACLMulti@@WBA@EAAKXZ.c)
 *     ?Release@CACLMulti@@WBI@EAAKXZ @ 0x180466840 (-Release@CACLMulti@@WBI@EAAKXZ.c)
 *     ?Release@CACLMulti@@WCA@EAAKXZ @ 0x180466850 (-Release@CACLMulti@@WCA@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CACLMulti@@IEAA@XZ @ 0x1804661BC (--1CACLMulti@@IEAA@XZ.c)
 */

__int64 __fastcall CACLMulti::Release(CACLMulti *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 10))-- == 1;
  result = *((unsigned int *)this + 10);
  if ( v1 )
  {
    CACLMulti::~CACLMulti(this);
    operator delete(this, (const struct std::nothrow_t *)0x40);
    return 0LL;
  }
  return result;
}
