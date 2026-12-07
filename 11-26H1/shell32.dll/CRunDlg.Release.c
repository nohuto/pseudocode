/*
 * XREFs of ?Release@CRunDlg@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunDlg@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CRunDlg::Release(CRunDlg *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CRunDlg::~CRunDlg(this);
    operator delete(this, (const struct std::nothrow_t *)0x158);
  }
  return v2;
}
