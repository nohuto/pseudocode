/*
 * XREFs of LoadIconWithScaleDown @ 0x1801C0144
 * Callers:
 *     ?LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z @ 0x180468578 (-LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z.c)
 *     ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z @ 0x18046A300 (-SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x18048A830 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800F1EC4 (_GetProcFromComCtl32.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HRESULT __stdcall LoadIconWithScaleDown(HINSTANCE hinst, PCWSTR pszName, int cx, int cy, HICON *phico)
{
  CTileHost *v5; // rbx

  v5 = qword_18072E058;
  if ( qword_18072E058 == (CTileHost *)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18072E058, (const CHAR *)0x17D);
    v5 = qword_18072E058;
  }
  if ( v5 )
    return ((__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))v5)(
             hinst,
             pszName,
             (unsigned int)cx,
             (unsigned int)cy,
             phico);
  else
    return -2147467259;
}
