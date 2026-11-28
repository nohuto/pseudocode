/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?CloseThreadpoolWait@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WAIT@@@Z @ 0x18005E7B8
 * Callers:
 *     ?StopPriorityBoostOnImmersiveShellThread@ProcessPriorityClassBoostWithTimeout@@QEAAXJ@Z @ 0x18005E6E8 (-StopPriorityBoostOnImmersiveShellThread@ProcessPriorityClassBoostWithTimeout@@QEAAXJ@Z.c)
 *     ?OnMessage@CHostExperienceManager@@UEAAJI_K_J@Z @ 0x1800774F0 (-OnMessage@CHostExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800775C0 (-OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?StartPriorityBoost@ProcessPriorityClassBoostWithTimeout@@QEAAJKU_FILETIME@@@Z @ 0x1800B7C7C (-StartPriorityBoost@ProcessPriorityClassBoostWithTimeout@@QEAAJKU_FILETIME@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&void CloseThreadpoolWait(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,0,std::nullptr_t>>::reset(
        _TP_WAIT **a1,
        _TP_WAIT *a2)
{
  _TP_WAIT *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    CloseThreadpoolWait(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
