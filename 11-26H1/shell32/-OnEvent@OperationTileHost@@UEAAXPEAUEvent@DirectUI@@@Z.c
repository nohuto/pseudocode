/*
 * XREFs of ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F61E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18017B4F0 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180198208 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_BroadcastThemeChange@OperationTileHost@@AEAAXXZ @ 0x1803F8748 (-_BroadcastThemeChange@OperationTileHost@@AEAAXXZ.c)
 */

void __fastcall OperationTileHost::OnEvent(OperationTileHost *this, struct DirectUI::Event *a2)
{
  enum DEVICE_SCALE_FACTOR v4; // edx
  struct DirectUI::DUIXmlParser *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_DWORD *)a2 + 5) )
  {
    v5 = (struct DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v5) )
    {
      v5 = 0LL;
      if ( (int)CDUIResourceManager::ReloadParser((CDUIResourceManager *)g_resmgrOperationStatusMgrDUI, v4, &v5) >= 0 )
      {
        DirectUI::DUIXmlParser::UpdateSheets(v5, this);
        OperationTileHost::_BroadcastThemeChange(this);
        *((_BYTE *)a2 + 16) = 1;
      }
    }
  }
  DirectUI::HWNDElement::OnEvent(this, a2);
}
