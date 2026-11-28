/*
 * XREFs of ?_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ @ 0x1804A7454
 * Callers:
 *     ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804A6A00 (-OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPE.c)
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1804A7304 (-_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPrepareDiscDialog::_UpdateVolumeLabel(CPrepareDiscDialog *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rcx
  DirectUI::Value *v7; // [rsp+20h] [rbp-18h] BYREF

  v1 = (DirectUI::Element *)*((_QWORD *)this + 3);
  v3 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v7 = 0LL;
  v5 = (unsigned __int16 *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)Descendent + 24LL))(
                             Descendent,
                             &v7);
  v6 = (unsigned __int16 *)((char *)this + 36);
  if ( v5 )
    StringCchCopyW(v6, 0x11uLL, v5);
  else
    *v6 = 0;
  if ( v7 )
    DirectUI::Value::Release(v7);
}
