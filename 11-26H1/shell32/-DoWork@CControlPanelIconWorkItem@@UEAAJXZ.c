/*
 * XREFs of ?DoWork@CControlPanelIconWorkItem@@UEAAJXZ @ 0x1801DA070
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadIcon@CControlPanelIconWorkItem@@AEAAJXZ @ 0x1803A5920 (-_LoadIcon@CControlPanelIconWorkItem@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelIconWorkItem::DoWork(CControlPanelIconWorkItem *this)
{
  unsigned int Icon; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx

  Icon = 0;
  v3 = *((_QWORD *)this + 13);
  if ( v3 )
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(
      v3,
      L"ControlPanelIconWorkItem",
      0LL,
      0LL);
  if ( *((_BYTE *)this + 97) )
    Icon = CControlPanelIconWorkItem::_LoadIcon(this);
  v4 = *((_QWORD *)this + 13);
  if ( v4 )
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v4 + 24LL))(
      v4,
      L"ControlPanelIconWorkItem",
      0LL,
      1LL);
  return Icon;
}
