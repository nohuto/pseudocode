/*
 * XREFs of ?Release@CShellUrl@@UEAAKXZ
 * Callers:
 *     ??1CACLIShellFolder@@AEAA@XZ
 *     ??1CAsyncParseInitData@@QEAA@XZ
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z
 *     CShellUrl_CreateInstance
 * Callees:
 *     ??1CShellUrl@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
