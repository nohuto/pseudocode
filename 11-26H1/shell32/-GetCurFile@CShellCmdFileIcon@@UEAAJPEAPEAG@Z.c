/*
 * XREFs of ?GetCurFile@CShellCmdFileIcon@@UEAAJPEAPEAG@Z @ 0x18040FD00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellCmdFileIcon::GetCurFile(const WCHAR *this, unsigned __int16 **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this + 6, a2);
}
