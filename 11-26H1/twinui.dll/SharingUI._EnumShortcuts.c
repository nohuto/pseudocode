/*
 * XREFs of ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ
 * Callees:
 *     ?_ShowSection@SharingUI@@AEAAJPEAVElement@DirectUI@@_N@Z
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z
 *     ?CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUIShellTaskScheduler@@PEAPEAV23@@Z
 *     ?FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     WPP_SF_qddd
 */

__int64 __fastcall SharingUI::_EnumShortcuts(SharingUI *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  unsigned int v3; // edi
  __int64 v5; // rcx
  unsigned int v8; // esi
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // rcx
  unsigned int v12; // ebx
  unsigned __int16 v13; // ax
  SharingUI *v14; // rcx
  struct DirectUI::Element *Descendent; // r14
  struct IShellTaskScheduler *v16; // r9
  __int64 v17; // rdx
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  SharingUI *v20; // rcx
  void *pvData; // [rsp+20h] [rbp-59h]
  DWORD *pcbData; // [rsp+28h] [rbp-51h]
  unsigned int v24; // [rsp+30h] [rbp-49h]
  PCWSTR v25[18]; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v26; // [rsp+E0h] [rbp+67h] BYREF
  struct DirectUI::Element *v27; // [rsp+F0h] [rbp+77h] BYREF
  DWORD v28; // [rsp+F8h] [rbp+7Fh] BYREF

  v3 = 0;
  v5 = *((_QWORD *)this + 27);
  v26 = 0;
  *a3 = 0;
  v8 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 120LL))(v5, &v26);
  if ( v9 >= 0 )
  {
    v28 = 4;
    LODWORD(v27) = 5;
    if ( SHRegGetValueFromHKCUHKLM(
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"Start_ShareContractHistoryCount",
           24,
           0LL,
           &v27,
           &v28)
      || (v12 = (unsigned int)v27, (unsigned int)((_DWORD)v27 - 1) > 0x13) )
    {
      v12 = 5;
    }
    if ( (unsigned int)WinSqmIsOptedIn(v11) )
    {
      if ( !(unsigned int)SHWindowsPolicy((__int64)&POLID_DisableMFUTracking) )
      {
        LODWORD(v27) = 0;
        v28 = 4;
        SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"Start_TrackShareContractHistory",
          24,
          0LL,
          &v27,
          &v28);
      }
      WinSqmSetDWORD(0LL, 8940LL);
    }
    v13 = StrToID((__int64)L"ilShortcuts");
    Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a2, v13);
    if ( v26 )
    {
      do
      {
        if ( v8 >= v12 )
        {
          break;
        }
        memset_0(v25, 0, 0x58uLL);
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, PCWSTR *))(**((_QWORD **)this + 27) + 128LL))(
               *((_QWORD *)this + 27),
               v3,
               v25) >= 0 )
        {
          v16 = (struct IShellTaskScheduler *)*((_QWORD *)this + 40);
          v27 = 0LL;
          if ( (int)QuickLinkTile::CreateAndInitialize(Descendent, v25, (const WCHAR **)this + 34, v16, &v27) >= 0 )
          {
            if ( (int)DirectUI::Element::Add((__int64)Descendent, (__int64)v27) < 0 )
            {
              LOBYTE(v17) = 1;
              DirectUI::Element::Destroy((__int64)v27, v17);
            }
            else
            {
              ++v8;
            }
          }
          FreeQuickLinkPrivInfo((struct QUICK_LINK_INFO_PRIV *)v25);
        }
        ++v3;
      }
      while ( v3 < v26 );
    }
    v9 = SharingUI::_SyncAppSectionVisibility(v14, Descendent, a3);
    if ( v9 >= 0 && *a3 )
    {
      v18 = StrToID((__int64)L"eAppListSeparator");
      v19 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a2, v18);
      SharingUI::_ShowSection(v20, v19, 1u);
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    v24 = v8;
    LODWORD(pcbData) = v26;
    LODWORD(pvData) = v9;
    WPP_SF_qddd(WPP_GLOBAL_Control[2].Logger, 0x12u, v10, this, pvData, pcbData, v24);
  }
  return (unsigned int)v9;
}
