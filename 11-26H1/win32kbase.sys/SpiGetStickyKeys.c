/*
 * XREFs of ?SpiGetStickyKeys@@YAHKPEAX@Z
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall SpiGetStickyKeys(__int64 a1, _DWORD *a2)
{
  int v3; // ebx
  __int64 UserSessionState; // rdx
  __int64 result; // rax

  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( (v3 & 0xFFFFFFF7) != 0 || !a2 || *a2 != 8 )
  {
    return 0LL;
  }
  a2[1] = *(_DWORD *)(UserSessionState + 21740);
  *((_WORD *)a2 + 3) = 0;
  a2[1] |= _byteswap_ulong(*(unsigned __int8 *)(UserSessionState + 23017));
  result = 1LL;
  a2[1] |= *(unsigned __int8 *)(UserSessionState + 23018) << 16;
  return result;
}
