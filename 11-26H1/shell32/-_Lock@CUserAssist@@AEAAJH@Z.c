/*
 * XREFs of ?_Lock@CUserAssist@@AEAAJH@Z @ 0x1801AF070
 * Callers:
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1805163A0 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUserAssist::_Lock(HANDLE *this, int a2)
{
  DWORD v2; // ecx
  __int64 result; // rax

  v2 = WaitForSingleObject(this[3], -(a2 != 0));
  if ( !v2 )
    return 0LL;
  result = 1LL;
  if ( v2 != 128 )
    return 2147500037LL;
  return result;
}
