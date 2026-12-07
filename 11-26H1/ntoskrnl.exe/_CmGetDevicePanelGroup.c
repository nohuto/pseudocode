/*
 * XREFs of _CmGetDevicePanelGroup
 * Callers:
 *     _CmUpdateDevicePanel
 *     _CmUpdateDevicePanelInterface
 * Callees:
 *     <none>
 */

__int64 __fastcall CmGetDevicePanelGroup(__int64 a1)
{
  __int64 result; // rax
  int v2; // eax
  bool v3; // zf

  if ( (*(_BYTE *)a1 & 0x7E) != 0 )
  {
    return (unsigned __int8)(*(_DWORD *)(a1 + 12) >> 2);
  }
  v2 = *(_DWORD *)(a1 + 8);
  if ( (v2 & 4) != 0 )
  {
    return 256LL;
  }
  v3 = (v2 & 2) == 0;
  result = 0LL;
  if ( !v3 )
  {
    return 257LL;
  }
  return result;
}
