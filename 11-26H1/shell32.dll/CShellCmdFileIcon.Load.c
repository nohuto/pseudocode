/*
 * XREFs of ?Load@CShellCmdFileIcon@@UEAAJPEBGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CShellCmdFileIcon::Load(CShellCmdFileIcon *this, unsigned __int16 *a2)
{
  return StringCchCopyW((unsigned __int16 *)this + 6, 0x104uLL, a2);
}
