/*
 * XREFs of ?Release@CShellUrl@@UEAAKXZ @ 0x1801D49E0
 * Callers:
 *     CShellUrl_CreateInstance @ 0x1801D0B70 (CShellUrl_CreateInstance.c)
 *     ??1CACLIShellFolder@@AEAA@XZ @ 0x1804657F0 (--1CACLIShellFolder@@AEAA@XZ.c)
 *     ??1CAsyncParseInitData@@QEAA@XZ @ 0x180469E90 (--1CAsyncParseInitData@@QEAA@XZ.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x18046CA60 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CShellUrl@@AEAA@XZ @ 0x180469EC8 (--1CShellUrl@@AEAA@XZ.c)
 */

__int64 __fastcall CShellUrl::Release(CShellUrl *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CShellUrl::~CShellUrl(this);
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return v2;
}
