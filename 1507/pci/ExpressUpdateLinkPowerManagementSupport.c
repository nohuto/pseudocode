/*
 * XREFs of ExpressUpdateLinkPowerManagementSupport @ 0x1C003695C
 * Callers:
 *     ExpressBridgeInitializeLinkPowerManagement @ 0x1C003685C (ExpressBridgeInitializeLinkPowerManagement.c)
 *     ExpressPortInitializeLinkPowerManagement @ 0x1C0036B44 (ExpressPortInitializeLinkPowerManagement.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressUpdateLinkPowerManagementSupport(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v2; // edx
  int v3; // eax
  bool v4; // zf
  int v6; // eax
  int v7; // eax
  int v8; // eax

  v1 = *(_DWORD *)(a1 + 12);
  v2 = 0;
  if ( (v1 & 0x400000) == 0 )
  {
    v3 = ((v1 >> 10) & 3) - 1;
    if ( v3 )
    {
      v4 = v3 == 2;
      goto LABEL_4;
    }
LABEL_13:
    *(_BYTE *)(a1 + 18) = 1;
    return v2;
  }
  v6 = (v1 >> 10) & 3;
  if ( !v6 )
    return (unsigned int)-1073741637;
  v7 = v6 - 1;
  if ( !v7 )
    goto LABEL_13;
  v8 = v7 - 1;
  if ( !v8 )
  {
    *(_BYTE *)(a1 + 19) = 1;
    return v2;
  }
  v4 = v8 == 1;
LABEL_4:
  if ( !v4 )
    return (unsigned int)-1073741637;
  *(_WORD *)(a1 + 18) = 257;
  return v2;
}
