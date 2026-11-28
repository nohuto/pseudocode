/*
 * XREFs of ?Load@CShellCmdFileIcon@@UEAAJPEBGK@Z @ 0x180410030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellCmdFileIcon::Load(CShellCmdFileIcon *this, unsigned __int16 *a2)
{
  return StringCchCopyW((unsigned __int16 *)this + 6, 0x104uLL, a2);
}
