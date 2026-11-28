/*
 * XREFs of ?Release@CACLMRU@@UEAAKXZ @ 0x18016FB00
 * Callers:
 *     CACLCustomMRU_CreateInstance @ 0x18016F7B0 (CACLCustomMRU_CreateInstance.c)
 *     ?CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18016F854 (-CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CACLMRU@@W7EAAKXZ @ 0x1804657C0 (-Release@CACLMRU@@W7EAAKXZ.c)
 *     ?Release@CACLMRU@@WBA@EAAKXZ @ 0x1804657D0 (-Release@CACLMRU@@WBA@EAAKXZ.c)
 *     ?Release@CACLMRU@@WBI@EAAKXZ @ 0x1804657E0 (-Release@CACLMRU@@WBI@EAAKXZ.c)
 * Callees:
 *     ??1CACLMRU@@AEAA@XZ @ 0x1801D67A0 (--1CACLMRU@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CACLMRU::Release(CACLMRU *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 8))-- == 1;
  result = *((unsigned int *)this + 8);
  if ( v1 )
  {
    CACLMRU::~CACLMRU(this);
    operator delete(this, (const struct std::nothrow_t *)0x48);
    return 0LL;
  }
  return result;
}
