/*
 * XREFs of ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x1803A3670
 * Callers:
 *     <none>
 * Callees:
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800CD3FC (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x1800CD514 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1801AC19C (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1801B2FA8 (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 *     ?_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x1803A5A20 (-_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x180482324 (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ @ 0x1804A6140 (-EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelDataWorkItem::DoWork(CControlPanelDataWorkItem *this)
{
  __int64 v2; // rcx
  unsigned int v3; // ecx
  int SlowData; // edi
  struct IEnumIDList *v5; // r8
  struct IShellFolder *v6; // rdx
  CControlPanelTasks *v7; // rcx
  unsigned int v8; // ecx
  __int64 v9; // rcx

  v2 = *((_QWORD *)this + 16);
  if ( v2 )
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(
      v2,
      L"ControlPanelDataWorkItem",
      0LL,
      0LL);
  v3 = *((_DWORD *)this + 30);
  if ( v3 )
    GIT_RegisterProgress(v3, (__int64)&GUID_7401dba6_5823_48de_9e96_a0a68e21d463, 0LL);
  if ( *((_BYTE *)this + 88) )
  {
    SlowData = CControlPanelDataWorkItem::_LoadSlowData(this);
  }
  else
  {
    SlowData = CControlPanelCategoryList::EnsureLoaded(*((CControlPanelCategoryList **)this + 13));
    if ( SlowData >= 0 )
    {
      SlowData = CControlPanelAppletList::EnsureLoaded(
                   *((CControlPanelAppletList **)this + 12),
                   0x2060u,
                   (LPVOID *)this + 9,
                   (struct IEnumIDList **)this + 10);
      if ( SlowData >= 0 )
      {
        v5 = (struct IEnumIDList *)*((_QWORD *)this + 10);
        v6 = (struct IShellFolder *)*((_QWORD *)this + 9);
        v7 = (CControlPanelTasks *)*((_QWORD *)this + 14);
        *((_BYTE *)this + 89) = 1;
        if ( (int)CControlPanelTasks::EnsureLoaded(v7, v6, v5, 0x2060u) >= 0 )
        {
          if ( *((_BYTE *)this + 90) )
            CControlPanelTasks::EnsureHomePageTasksLoaded(*((CControlPanelTasks **)this + 14));
        }
      }
    }
  }
  v8 = *((_DWORD *)this + 30);
  if ( v8 )
    GIT_UnregisterProgress(v8, &GUID_7401dba6_5823_48de_9e96_a0a68e21d463, 0);
  v9 = *((_QWORD *)this + 16);
  if ( v9 )
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v9 + 24LL))(
      v9,
      L"ControlPanelDataWorkItem",
      0LL,
      1LL);
  return (unsigned int)SlowData;
}
