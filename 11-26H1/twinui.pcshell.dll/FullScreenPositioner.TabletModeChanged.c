/*
 * XREFs of ?TabletModeChanged@FullScreenPositioner@@UEAAJW4_TABLETMODESTATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@_N@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

__int64 __fastcall FullScreenPositioner::TabletModeChanged(__int64 a1, int a2)
{
  __int64 v2; // rbp
  bool v4; // zf
  __int64 (__fastcall ***v5)(ApplicationViewHelpers *, GUID *, __int64 *); // rdx
  __int64 (__fastcall ****v6)(ApplicationViewHelpers *, GUID *, __int64 *); // rsi
  __int64 (__fastcall ****i)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx

  v2 = a1 - 152;
  if ( *(_DWORD *)(a1 - 152 + 332) )
  {
    v4 = a2 == 1;
    v5 = *(__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))(a1 + 72);
    *(_BYTE *)(a1 + 240) = v4;
    if ( v5 )
    {
      FullScreenPositioner::PositionView(a1 - 152, v5, 0LL, 1u);
    }
    v6 = *(__int64 (__fastcall *****)(ApplicationViewHelpers *, GUID *, __int64 *))(a1 + 88);
    for ( i = *(__int64 (__fastcall *****)(ApplicationViewHelpers *, GUID *, __int64 *))(a1 + 80); i != v6; ++i )
    {
      if ( !SHIsSameObject(*(struct IUnknown **)(a1 + 72), (struct IUnknown *)*i) )
      {
        FullScreenPositioner::PositionView(v2, *i, 2LL, 1u);
      }
    }
  }
  return 0LL;
}
