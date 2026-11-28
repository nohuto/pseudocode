/*
 * XREFs of ??$Make@VCNullTileNotification@@AEAPEBGW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@AEAJ@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNullTileNotification@@@12@AEAPEBG$$QEAW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@AEAJ@Z @ 0x18033E0C8
 * Callers:
 *     ?_OnGetNotifications@CTileNotificationsMessageHandler@@AEAAJ_K_J@Z @ 0x18033F3E8 (-_OnGetNotifications@CTileNotificationsMessageHandler@@AEAAJ_K_J@Z.c)
 *     ?_OnUpdateSession@CTileNotificationsMessageHandler@@AEAAJ_K_J@Z @ 0x18033F740 (-_OnUpdateSession@CTileNotificationsMessageHandler@@AEAAJ_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CNullTileNotification@@QEAA@PEBGW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@J@Z @ 0x18033E1C0 (--0CNullTileNotification@@QEAA@PEBGW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@J@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CNullTileNotification,unsigned short const * &,enum __MIDL___MIDL_itf_wpnplatform_0000_0006_0001,long &>(
        __int64 *a1,
        _QWORD *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  void *v8; // rax
  __int64 v9; // rbp

  *a1 = 0LL;
  v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = CNullTileNotification::CNullTileNotification(v8, *a2, *a3, *a4);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v9;
  }
  return a1;
}
