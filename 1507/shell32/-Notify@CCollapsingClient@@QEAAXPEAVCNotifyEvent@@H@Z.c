/*
 * XREFs of ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x18014B01C
 * Callers:
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800CE810 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x180122BD4 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     ?v_WantsEvent@CAnyAlias@@MEAAHJ@Z @ 0x1800CAFC0 (-v_WantsEvent@CAnyAlias@@MEAAHJ@Z.c)
 *     ?v_WantsEvent@CRegisteredClient@@MEAAHJ@Z @ 0x1800CD110 (-v_WantsEvent@CRegisteredClient@@MEAAHJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x18014B098 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 */

void __fastcall CCollapsingClient::Notify(CCollapsingClient *this, struct CNotifyEvent *a2)
{
  unsigned int v3; // esi
  __int64 (__fastcall *v5)(CAnyAlias *, int); // rdi
  int v6; // eax
  int v7; // r8d

  v3 = *(_DWORD *)a2;
  v5 = *(__int64 (__fastcall **)(CAnyAlias *, int))(*(_QWORD *)this + 24LL);
  if ( v5 == CAnyAlias::v_WantsEvent )
  {
    v6 = CAnyAlias::v_WantsEvent(this, v3);
  }
  else if ( v5 == CRegisteredClient::v_WantsEvent )
  {
    v6 = CRegisteredClient::v_WantsEvent(this, v3);
  }
  else
  {
    v6 = v5(this, v3);
  }
  if ( v6 )
    CCollapsingClient::_MaybeAddEvent(this, a2, v7);
}
