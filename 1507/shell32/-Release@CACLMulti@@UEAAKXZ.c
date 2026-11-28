/*
 * XREFs of ?Release@CACLMulti@@UEAAKXZ @ 0x180103FD0
 * Callers:
 *     CACLMulti_CreateInstance @ 0x18012B660 (CACLMulti_CreateInstance.c)
 *     ?Release@CACLMulti@@W7EAAKXZ @ 0x1801694C0 (-Release@CACLMulti@@W7EAAKXZ.c)
 *     ?Release@CACLMulti@@WBA@EAAKXZ @ 0x1801694D0 (-Release@CACLMulti@@WBA@EAAKXZ.c)
 *     ?Release@CACLMulti@@WBI@EAAKXZ @ 0x1801694E0 (-Release@CACLMulti@@WBI@EAAKXZ.c)
 *     ?Release@CACLMulti@@WCA@EAAKXZ @ 0x1801694F0 (-Release@CACLMulti@@WCA@EAAKXZ.c)
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x1802B13C0 (-CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z.c)
 * Callees:
 *     ??_GCACLMulti@@IEAAPEAXI@Z @ 0x180103E2C (--_GCACLMulti@@IEAAPEAXI@Z.c)
 */

__int64 __fastcall CACLMulti::Release(CACLMulti *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 10))-- == 1;
  result = *((unsigned int *)this + 10);
  if ( v1 )
  {
    CACLMulti::`scalar deleting destructor'(this);
    return 0LL;
  }
  return result;
}
