/*
 * XREFs of ??1CGlobalStore@@UEAA@XZ @ 0x140035DFC
 * Callers:
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x140035DC0 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x14000C970 (WPP_SF_S.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140035FAC (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ @ 0x14003608C (-FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400360FC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z @ 0x140046AD0 (-SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z.c)
 *     ?FreeWebDialogUri@CGlobalStore@@QEAAXXZ @ 0x14004F064 (-FreeWebDialogUri@CGlobalStore@@QEAAXXZ.c)
 *     ?FreeSwitchUserTokenHandle@CGlobalStore@@QEAAXXZ @ 0x140052BF4 (-FreeSwitchUserTokenHandle@CGlobalStore@@QEAAXXZ.c)
 *     ?UnloadNotifyConfig@CGlobalStore@@QEAAXXZ @ 0x140065054 (-UnloadNotifyConfig@CGlobalStore@@QEAAXXZ.c)
 */

void __fastcall CGlobalStore::~CGlobalStore(CGlobalStore *this)
{
  HKEY v2; // rcx
  unsigned int v3; // r8d
  void *v4; // rcx
  void *v5; // rcx
  const char *v6; // r9
  const char *v7; // r9
  void *v8; // rcx

  *(_QWORD *)this = &CGlobalStore::`vftable';
  v2 = (HKEY)*((_QWORD *)this + 23);
  if ( v2 )
  {
    RegCloseKey(v2);
    *((_QWORD *)this + 23) = 0LL;
  }
  v3 = *((_DWORD *)this + 25);
  if ( v3 )
    CGlobalStore::SetMsv10ProcessOptions(this, 1u, v3);
  v4 = (void *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    LsaDeregisterLogonProcess(v4);
    *((_QWORD *)this + 9) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 10);
  if ( v5 )
    CloseHandle(v5);
  CGlobalStore::FreeCredentials(this);
  v6 = (const char *)*((_QWORD *)this + 15);
  if ( v6 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids,
        v6);
    }
    UHHeapFree((void **)this + 15);
    *((_QWORD *)this + 15) = 0LL;
  }
  v7 = (const char *)*((_QWORD *)this + 16);
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids,
        v7);
    }
    UHHeapFree((void **)this + 16);
    *((_QWORD *)this + 16) = 0LL;
  }
  CGlobalStore::FreeInternalSwitchUserLogonInfo(
    this,
    (struct CGlobalStore::_INTERNAL_SWITCH_USER_LOGON_INFO **)this + 17);
  CGlobalStore::FreeInternalSwitchUserLogonInfo(
    this,
    (struct CGlobalStore::_INTERNAL_SWITCH_USER_LOGON_INFO **)this + 18);
  CGlobalStore::FreeSwitchUserLogonInfo(this);
  CGlobalStore::FreeSwitchUserTokenHandle(this);
  CGlobalStore::FreeWebDialogUri(this);
  if ( *((_QWORD *)this + 24) )
    CGlobalStore::UnloadNotifyConfig(this);
  v8 = (void *)*((_QWORD *)this + 39);
  if ( v8 )
  {
    DeregisterEventSource(v8);
    *((_QWORD *)this + 39) = 0LL;
  }
  CDataStoreObject::~CDataStoreObject(this);
}
