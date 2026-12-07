/*
 * XREFs of DebugInspectSysMemSurface_NoOpt
 * Callers:
 *     ?DebugInspectSysMemSurface@@YAXPEAXIIW4DXGI_FORMAT@@I@Z
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ
 *     ?IsKernelDebuggerPresent@@YAHXZ
 *     ?reserve@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z
 *     IsSolidColorSurface
 *     memcpy_0
 */

bool __fastcall DebugInspectSysMemSurface_NoOpt(char *a1, unsigned int a2, unsigned int a3, int a4, int a5)
{
  volatile bool result; // al
  char v6; // [rsp+30h] [rbp-28h]
  void *v7[2]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8; // [rsp+48h] [rbp-10h]

  result = g_fSurfaceDebugDisableBreak;
  if ( !g_fSurfaceDebugDisableBreak )
  {
    v6 = IsSolidColorSurface(a1, a2, a3, a4, a5);
    if ( g_TouchOnDebugReadSurface )
    {
      *(_OWORD *)v7 = 0LL;
      v8 = 0LL;
      std::vector<unsigned char>::reserve((__int64)v7, a5 * a3);
      memcpy_0(v7[0], a1, a5 * a3);
      g_TouchOnDebugReadSurface = 1;
      std::vector<unsigned char>::_Tidy((__int64)v7);
    }
    else if ( IsDebuggerPresent() || (unsigned int)IsKernelDebuggerPresent() )
    {
      __debugbreak();
    }
    return v6;
  }
  return result;
}
