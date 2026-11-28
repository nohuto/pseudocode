/*
 * XREFs of Wow64EnumProcessModules @ 0x1800B06EC
 * Callers:
 *     K32EnumProcessModulesEx @ 0x1800B04E0 (K32EnumProcessModulesEx.c)
 * Callees:
 *     Wow64FindNextModuleEntry @ 0x1800B0868 (Wow64FindNextModuleEntry.c)
 */

__int64 __fastcall Wow64EnumProcessModules(HANDLE hProcess, __int64 a2, unsigned int a3, _DWORD *a4)
{
  __int64 v7; // rbx
  unsigned int v8; // edi
  __int64 v10; // [rsp+60h] [rbp-68h]

  v7 = 0LL;
  v8 = a3 >> 3;
  while ( Wow64FindNextModuleEntry(hProcess) )
  {
    if ( (unsigned int)v7 < v8 )
      *(_QWORD *)(a2 + 8 * v7) = v10;
    v7 = (unsigned int)(v7 + 1);
    if ( (unsigned int)v7 > 0x2710 )
    {
      RtlSetLastWin32Error(6u);
      return 0LL;
    }
  }
  *a4 = 8 * v7;
  return 1LL;
}
