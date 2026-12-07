/*
 * XREFs of ?_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ
 * Callers:
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z
 *     ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPrepareDiscDialog::_UpdateVolumeLabel(CPrepareDiscDialog *this)
{
  __int64 v1; // rbx
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 3);
  v3 = StrToID((__int64)L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v7 = 0LL;
  v5 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)Descendent + 24LL))(
                             Descendent,
                             &v7);
  v6 = (unsigned __int16 *)((char *)this + 36);
  if ( v5 )
  {
    StringCchCopyW(v6, 0x11uLL, v5);
  }
  else
  {
    *v6 = 0;
  }
  if ( v7 )
  {
    DirectUI::Value::Release(v7);
  }
}
