/*
 * XREFs of ?_EnumSharingTargets@SharingUI@@AEAAJXZ
 * Callers:
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z
 * Callees:
 *     ?_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 *     ?_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 */

__int64 __fastcall SharingUI::_EnumSharingTargets(SharingUI *this)
{
  __int64 result; // rax
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rax
  struct DirectUI::Element *v7; // rdi
  SharingUI *v8; // rcx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+50h] [rbp+18h] BYREF
  struct DirectUI::Element *v13; // [rsp+58h] [rbp+20h] BYREF

  result = SharingUI::_GetExtensionsAndDataFormats(this);
  if ( (int)result >= 0 )
  {
    v13 = 0LL;
    v3 = StrToID((__int64)L"eMainViewContent");
    Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v3);
    result = CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
               L"SharingTargetsContainer",
               0LL,
               Descendent,
               0LL,
               &v13);
    if ( (int)result >= 0 )
    {
      v5 = StrToID((__int64)L"eMainList");
      v6 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v13, v5);
      v11 = 0;
      v7 = v6;
      result = SharingUI::_EnumApplications(this, v6, &v11);
      if ( (int)result >= 0 )
      {
        v12 = 0;
        result = SharingUI::_EnumShortcuts(this, v7, &v12);
        if ( (int)result >= 0 )
        {
          if ( v11 || v12 )
          {
            result = SharingUI::_AddContextMenuBehavior(v8, v7);
            if ( (int)result >= 0 )
            {
              v9 = StrToID((__int64)L"eDescription");
              v10 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v13, v9);
              SharingUI::_UpdateDescription(this, v10);
              return SharingUI::_TransitionContentTo(this, v13);
            }
          }
          else
          {
            return 2150040135LL;
          }
        }
      }
    }
  }
  return result;
}
