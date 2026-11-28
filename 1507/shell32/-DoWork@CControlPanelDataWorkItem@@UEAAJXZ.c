/*
 * XREFs of ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x18010E8E0
 * Callers:
 *     <none>
 * Callees:
 *     GIT_UnregisterProgress @ 0x1800A5098 (GIT_UnregisterProgress.c)
 *     GIT_RegisterProgress @ 0x1800A5168 (GIT_RegisterProgress.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x18010E6FC (-_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x18010E844 (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 */

__int64 __fastcall CControlPanelDataWorkItem::DoWork(CControlPanelDataWorkItem *this)
{
  __int64 v1; // rsi
  unsigned int v3; // ecx
  unsigned int SlowData; // eax
  unsigned int v5; // ecx
  unsigned int v6; // esi
  __int64 v7; // rdi

  v1 = *((_QWORD *)this + 16);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v1 + 24LL))(
      *((_QWORD *)this + 16),
      L"ControlPanelDataWorkItem",
      0LL,
      0LL);
  v3 = *((_DWORD *)this + 30);
  if ( v3 )
    GIT_RegisterProgress(v3, &GUID_7401dba6_5823_48de_9e96_a0a68e21d463, 0LL);
  if ( *((_BYTE *)this + 88) )
    SlowData = CControlPanelDataWorkItem::_LoadSlowData(this);
  else
    SlowData = CControlPanelDataWorkItem::_LoadFastData(this);
  v5 = *((_DWORD *)this + 30);
  v6 = SlowData;
  if ( v5 )
    GIT_UnregisterProgress(v5, &GUID_7401dba6_5823_48de_9e96_a0a68e21d463, 0);
  v7 = *((_QWORD *)this + 16);
  if ( v7 )
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v7 + 24LL))(
      v7,
      L"ControlPanelDataWorkItem",
      0LL,
      1LL);
  return v6;
}
