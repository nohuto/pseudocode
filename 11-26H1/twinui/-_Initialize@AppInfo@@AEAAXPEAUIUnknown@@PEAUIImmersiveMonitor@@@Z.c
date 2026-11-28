/*
 * XREFs of ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1803B1F48
 * Callers:
 *     ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z @ 0x1803B1514 (-Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800161C0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1803B18B8 (-_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x1803B1AF0 (-_InitFromHWND@AppInfo@@AEAAJXZ.c)
 *     ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x1803B1CEC (-_InitFromShellItem@AppInfo@@AEAAXXZ.c)
 */

void __fastcall AppInfo::_Initialize(AppInfo *this, struct IUnknown *a2, struct IImmersiveMonitor *a3)
{
  __int64 v6; // rcx
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)CMarshaledInterface::Marshal((__int64 *)this + 1, &GUID_00000000_0000_0000_c000_000000000046, a2, 2) >= 0 )
  {
    AppInfo::_InitContext(this, a2, a3);
    if ( *((_DWORD *)this + 4) )
    {
      AppInfo::_InitFromHWND(this);
      if ( *((_QWORD *)this + 12) )
        AppInfo::_InitFromShellItem(this);
      v6 = *((_QWORD *)this + 19);
      if ( v6 )
      {
        hMem = 0LL;
        if ( (int)GetApplicationURL(v6, &hMem) >= 0 )
        {
          if ( hMem )
          {
            LocalFree(hMem);
            *((_DWORD *)this + 57) = 1;
          }
        }
      }
    }
  }
}
