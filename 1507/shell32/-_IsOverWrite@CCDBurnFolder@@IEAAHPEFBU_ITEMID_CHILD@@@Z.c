/*
 * XREFs of ?_IsOverWrite@CCDBurnFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x18039BECC
 * Callers:
 *     ?_GetOverlayInfo@CCDBurnFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z @ 0x18039BDD4 (-_GetOverlayInfo@CCDBurnFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z.c)
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1802C6458 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 */

__int64 __fastcall CCDBurnFolder::_IsOverWrite(CCDBurnFolder *this, const struct _ITEMID_CHILD *a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // edi
  unsigned int v5; // esi
  __int16 v8; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  v4 = 0;
  v8 = 0;
  v5 = 0;
  do
  {
    if ( (int)CMergedFolder::_GetSubPidl(this, a2, v5, 0LL, (struct WRAPPED_IDLIST *)&v8, 0LL, 0LL) < 0 )
      break;
    if ( (v8 & 1) == 0 )
      ++v4;
    ++v5;
  }
  while ( v4 < 2 );
  LOBYTE(v2) = v4 > 1;
  return v2;
}
