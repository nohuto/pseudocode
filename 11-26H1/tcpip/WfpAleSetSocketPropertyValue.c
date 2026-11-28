/*
 * XREFs of WfpAleSetSocketPropertyValue @ 0x140155B74
 * Callers:
 *     InetInspectSocketPropertyValue @ 0x140129AE0 (InetInspectSocketPropertyValue.c)
 * Callees:
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x140002A5C (WfpAlepReauthorizeOrReclassifyListen.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1400AA990 (WfpAlepReauthorizeOrReclassifyPort.c)
 */

__int64 __fastcall WfpAleSetSocketPropertyValue(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8

  if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
  {
    v2 = a2 | *(_DWORD *)(a1 + 508) & 0xFFFFFFF9;
    if ( *(_DWORD *)(a1 + 508) != v2 )
    {
      *(_DWORD *)(a1 + 508) = v2;
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x800u);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 508) |= a2;
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x2000u);
  }
  v3 = *(_DWORD *)(a1 + 52);
  if ( (v3 & 0x20) != 0 )
  {
    if ( (v3 & 0x10) != 0 )
      v4 = *(_QWORD *)(a1 + 472);
    else
      v4 = 0LL;
    WfpAlepReauthorizeOrReclassifyListen(a1, v4, *(_WORD *)(a1 + 62), 0LL, 1);
  }
  else if ( (v3 & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 52) & 0x10) != 0 )
      v5 = *(_QWORD *)(a1 + 472);
    else
      v5 = 0LL;
    WfpAlepReauthorizeOrReclassifyPort(a1, *(_WORD *)(a1 + 60), v5, *(_WORD *)(a1 + 62), 0LL, 1);
  }
  return 0LL;
}
