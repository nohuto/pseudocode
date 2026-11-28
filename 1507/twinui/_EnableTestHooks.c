/*
 * XREFs of _EnableTestHooks @ 0x1800E6304
 * Callers:
 *     _DisableIndependentStartTiles @ 0x1800E5CFC (_DisableIndependentStartTiles.c)
 * Callees:
 *     <none>
 */

__int64 EnableTestHooks()
{
  int v0; // ecx
  NTSTATUS v1; // eax
  __int64 result; // rax
  ULONG ReturnLength; // [rsp+30h] [rbp+8h] BYREF
  int SystemInformation; // [rsp+38h] [rbp+10h] BYREF
  char v5; // [rsp+3Ch] [rbp+14h]

  v0 = dword_180730280;
  if ( !dword_180730280 )
  {
    SystemInformation = 8;
    v1 = NtQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength);
    v0 = 2;
    if ( v1 >= 0 && (v5 & 2) != 0 )
    {
      result = 1LL;
      dword_180730280 = 1;
      return result;
    }
    dword_180730280 = 2;
  }
  result = 1LL;
  if ( v0 != 1 )
    return 0LL;
  return result;
}
