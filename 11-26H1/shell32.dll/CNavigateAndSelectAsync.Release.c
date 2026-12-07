/*
 * XREFs of ?Release@CNavigateAndSelectAsync@@QEAAKXZ
 * Callers:
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z
 *     ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z
 * Callees:
 *     ??1CNavigateAndSelectAsync@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CNavigateAndSelectAsync::Release(CNavigateAndSelectAsync *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CNavigateAndSelectAsync::~CNavigateAndSelectAsync(this);
    operator delete(this, (const struct std::nothrow_t *)0xC);
  }
  return v2;
}
