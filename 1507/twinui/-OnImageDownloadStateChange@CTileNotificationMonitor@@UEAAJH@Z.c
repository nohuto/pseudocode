/*
 * XREFs of ?OnImageDownloadStateChange@CTileNotificationMonitor@@UEAAJH@Z @ 0x18032D620
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??$s_EnumAdaptor@V_lambda_f6d0e752fc7abb25a681481d5aef2cc8_@@@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f6d0e752fc7abb25a681481d5aef2cc8_@@AEBIAEAV?$ComPtr@UITileItem@@@WRL@Microsoft@@@Z @ 0x18032CAAC (--$s_EnumAdaptor@V_lambda_f6d0e752fc7abb25a681481d5aef2cc8_@@@-$CSimpleHashTable@IV-$ComPtr@UITi.c)
 *     ?ReRequestNotificationsForAllTiles@CTileNotificationMonitor@@QEAAJXZ @ 0x18032EB1C (-ReRequestNotificationsForAllTiles@CTileNotificationMonitor@@QEAAJXZ.c)
 */

__int64 __fastcall CTileNotificationMonitor::OnImageDownloadStateChange(CTileNotificationMonitor *this, int a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rdx
  char v9; // [rsp+48h] [rbp+10h] BYREF
  char *v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  if ( a2 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TileNotifications_ImageDownloadEnabled);
    v4 = *((_QWORD *)this + 5);
    v10 = &v9;
    v5 = 1;
    if ( *(_QWORD *)(v4 + 32) )
    {
      v6 = 0;
      do
      {
        if ( v6 >= *(_DWORD *)(v4 + 20) )
          break;
        v7 = *(_QWORD *)(v4 + 32) + 16LL * v6;
        if ( *(_DWORD *)v7 == 1 )
          v5 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_f6d0e752fc7abb25a681481d5aef2cc8_>(
                 (__int64)&v10,
                 v7 + 4,
                 (__int64 *)(v7 + 8));
        ++v6;
      }
      while ( v5 );
    }
    return (unsigned int)CTileNotificationMonitor::ReRequestNotificationsForAllTiles(this);
  }
  else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TileNotifications_ImageDownloadDisabled);
  }
  return v2;
}
