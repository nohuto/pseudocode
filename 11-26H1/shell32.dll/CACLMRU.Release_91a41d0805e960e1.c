/*
 * XREFs of ?Release@CACLMRU@@UEAAKXZ
 * Callers:
 *     ?CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@CACLMRU@@W7EAAKXZ
 *     ?Release@CACLMRU@@WBA@EAAKXZ
 *     ?Release@CACLMRU@@WBI@EAAKXZ
 *     CACLCustomMRU_CreateInstance
 * Callees:
 *     ??1CACLMRU@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
