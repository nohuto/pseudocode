/*
 * XREFs of ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z @ 0x1803B1514
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1802E38E0 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1803B1F48 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppInfo::Create(struct IUnknown *a1, struct IImmersiveMonitor *a2, struct AppInfo **a3)
{
  unsigned int v6; // ebx
  _QWORD *v8; // rdi

  v6 = 0;
  *a3 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  v8 = operator new(0xE8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    *(_DWORD *)v8 = 1;
    v8[1] = 0LL;
    *((_DWORD *)v8 + 4) = 0;
    v8[3] = 0LL;
    v8[4] = 0LL;
    *((_DWORD *)v8 + 10) = 0;
    v8[6] = 0LL;
    v8[7] = 0LL;
    v8[8] = 0LL;
    v8[9] = 0LL;
    v8[10] = 0LL;
    v8[11] = 0LL;
    v8[12] = 0LL;
    v8[13] = 0LL;
    v8[14] = 0LL;
    v8[15] = 0LL;
    v8[16] = 0LL;
    v8[17] = 0LL;
    v8[18] = 0LL;
    v8[19] = 0LL;
    v8[20] = 0LL;
    v8[21] = 0LL;
    v8[22] = 0LL;
    v8[23] = 0LL;
    v8[24] = 0LL;
    v8[25] = 0LL;
    v8[26] = 0LL;
    v8[27] = 0LL;
    v8[28] = 1LL;
    AppInfo::_Initialize((AppInfo *)v8, a1, a2);
    *a3 = (struct AppInfo *)v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
