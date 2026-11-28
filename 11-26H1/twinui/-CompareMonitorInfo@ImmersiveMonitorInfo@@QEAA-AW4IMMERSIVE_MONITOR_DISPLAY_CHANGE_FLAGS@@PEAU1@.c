/*
 * XREFs of ?CompareMonitorInfo@ImmersiveMonitorInfo@@QEAA?AW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@PEAU1@@Z @ 0x180272BB0
 * Callers:
 *     ?SetHost@ProxyMonitorInfo@@QEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180274008 (-SetHost@ProxyMonitorInfo@@QEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PEAW4IMMERSIVE_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ImmersiveMonitorInfo::CompareMonitorInfo(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v5; // edi
  BOOL v6; // eax
  int v7; // ecx
  unsigned int v8; // edx
  unsigned int v9; // ecx

  if ( a2 )
  {
    v4 = 72;
    if ( *(_QWORD *)a1 == *(_QWORD *)a2 )
      v4 = 64;
    v5 = v4 | 1;
    if ( EqualRect((const RECT *)(a1 + 48), (const RECT *)(a2 + 48)) )
      v5 = v4;
    v6 = EqualRect((const RECT *)(a1 + 64), (const RECT *)(a2 + 64));
    v7 = v5 | 0x10;
    if ( v6 )
      v7 = v5;
    v8 = v7 | 4;
    if ( *(_DWORD *)(a1 + 80) == *(_DWORD *)(a2 + 80) )
      v8 = v7;
    v9 = v8 | 2;
    if ( *(_BYTE *)(a1 + 44) == *(_BYTE *)(a2 + 44) )
      return v8;
  }
  else
  {
    return 95;
  }
  return v9;
}
