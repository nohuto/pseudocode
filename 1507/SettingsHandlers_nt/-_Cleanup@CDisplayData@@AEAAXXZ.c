/*
 * XREFs of ?_Cleanup@CDisplayData@@AEAAXXZ @ 0x1800CE814
 * Callers:
 *     ??1CDisplayData@@UEAA@XZ @ 0x1800C90B8 (--1CDisplayData@@UEAA@XZ.c)
 *     ?_AttemptLoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800CE1C4 (-_AttemptLoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ.c)
 *     ?_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ @ 0x1800D0674 (-_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIDisplaySettingEventHandler@@V?$CTContainer_PolicyRelease@UIDisplaySettingEventHandler@@@@@@QEAAHXZ @ 0x1800C95E0 (-Destroy@-$CDPA_Base@UIDisplaySettingEventHandler@@V-$CTContainer_PolicyRelease@UIDisplaySetting.c)
 *     ?_ClearViewData@CDisplayData@@AEAAXPEAV?$CDSA@U_ViewData@@@@@Z @ 0x1800CE8C0 (-_ClearViewData@CDisplayData@@AEAAXPEAV-$CDSA@U_ViewData@@@@@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1801F0670 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 */

void __fastcall CDisplayData::_Cleanup(struct _DPA **this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx
  struct _DPA *v6; // rcx
  struct _DPA *v7; // rcx
  struct _DPA *v8; // rcx

  CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::Destroy(this + 19);
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  LOBYTE(v2) = 1;
  *((_DWORD *)this + 26) = 0;
  ClearAdapterInfo(this + 9, v2);
  *((_DWORD *)this + 30) = 0;
  CDisplayData::_ClearViewData(v3, this + 10);
  v4 = this[7];
  if ( v4 )
  {
    operator delete[](v4);
    this[7] = 0LL;
  }
  v5 = this[8];
  if ( v5 )
  {
    operator delete[](v5);
    this[8] = 0LL;
  }
  v6 = this[5];
  if ( v6 )
  {
    operator delete[](v6);
    this[5] = 0LL;
  }
  v7 = this[6];
  if ( v7 )
  {
    operator delete[](v7);
    this[6] = 0LL;
  }
  v8 = this[11];
  if ( v8 )
  {
    operator delete[](v8);
    this[11] = 0LL;
  }
}
