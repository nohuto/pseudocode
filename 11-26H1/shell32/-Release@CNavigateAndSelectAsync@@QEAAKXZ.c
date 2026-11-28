/*
 * XREFs of ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x18044AD80
 * Callers:
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x180204A58 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 *     ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18044A8A0 (-DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z @ 0x18044B090 (-s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNavigateAndSelectAsync@@AEAA@XZ @ 0x18044A59C (--1CNavigateAndSelectAsync@@AEAA@XZ.c)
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
