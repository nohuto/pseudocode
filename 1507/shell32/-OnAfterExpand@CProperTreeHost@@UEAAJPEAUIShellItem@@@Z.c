/*
 * XREFs of ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18009A440
 * Callers:
 *     <none>
 * Callees:
 *     CompareItems @ 0x180046F30 (CompareItems.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x18008B7D0 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009A28C (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z @ 0x1800BE400 (-SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z.c)
 *     ConvertItemEnumMode @ 0x1800BF008 (ConvertItemEnumMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::OnAfterExpand(CProperTreeHost *this, struct IUnknown *a2)
{
  const struct _GUID *v4; // rdx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  struct IUnknown *v7; // [rsp+28h] [rbp-20h] BYREF
  void *v8; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 14) )
    SendPerfSQMNavPaneAction((CProperTreeHost *)((char *)this - 328), 1u);
  if ( !ShouldNavPaneExpandToCurrentFolder() && (int)CProperTreeHost::_GetViewItem((IUnknown **)this - 41, v4, &v8) >= 0 )
  {
    if ( (int)ConvertItemEnumMode(1LL, v8, 0LL, &v7) >= 0 )
    {
      if ( (int)CompareItems(a2, v7, &v6) >= 0 && (v6 & 8) != 0 )
        (*(void (__fastcall **)(_QWORD, struct IUnknown *, __int64, __int64))(**((_QWORD **)this + 10) + 88LL))(
          *((_QWORD *)this + 10),
          v7,
          16LL,
          16LL);
      ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}
