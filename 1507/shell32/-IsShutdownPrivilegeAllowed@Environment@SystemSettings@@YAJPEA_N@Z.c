/*
 * XREFs of ?IsShutdownPrivilegeAllowed@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056A530
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXPEBG@Z @ 0x180556F7C (-IsTokenPrivilegeAllowed@@YA_NPEAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::IsShutdownPrivilegeAllowed(SystemSettings::Environment *this, bool *a2)
{
  *(_BYTE *)this = IsTokenPrivilegeAllowed(this, (const unsigned __int16 *)a2);
  return 0LL;
}
