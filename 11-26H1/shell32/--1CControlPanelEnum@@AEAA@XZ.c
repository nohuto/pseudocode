/*
 * XREFs of ??1CControlPanelEnum@@AEAA@XZ @ 0x1803E7774
 * Callers:
 *     ?Release@CControlPanelEnum@@UEAAKXZ @ 0x1803E9900 (-Release@CControlPanelEnum@@UEAAKXZ.c)
 * Callees:
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18007648C (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CControlPanelEnum::~CControlPanelEnum(CControlPanelEnum *this)
{
  struct _DPA *v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CControlPanelEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CControlPanelEnum::`vftable'{for `IPrivateEnumFlags'};
  CPLD_Destroy((CControlPanelEnum *)((char *)this + 80));
  CPLD_Destroy((CControlPanelEnum *)((char *)this + 120));
  v2 = (struct _DPA *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, ControlPanelEnum_ReleaseModuleReference, 0LL);
    *((_QWORD *)this + 21) = 0LL;
  }
  v3 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>((struct _DPA **)this + 21);
}
