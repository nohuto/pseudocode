/*
 * XREFs of ?InternalRelease@?$ComPtr@V?$SimpleClassFactory@VNotificationActivator@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x18006231C
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@@012@@Z @ 0x180062250 (--$MakeAndInitialize@V-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@@Details@W.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VTabletModeToast@@$0A@@12@@Z @ 0x180062274 (--$MakeAndInitialize@V-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V1_ea_180062274.c)
 *     ?s_MTAServerThread@CNotificationManager@@SAKPEAX@Z @ 0x1800BF440 (-s_MTAServerThread@CNotificationManager@@SAKPEAX@Z.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VNotificationActivator@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VNotificationActivator@@$0A@@12@@Z @ 0x1800BFA10 (--$MakeAndInitialize@V-$SimpleClassFactory@VNotificationActivator@@$0A@@WRL@Microsoft@@V123@@Det.c)
 *     _dynamic_atexit_destructor_for__g_toastFactory__ @ 0x180167A70 (_dynamic_atexit_destructor_for__g_toastFactory__.c)
 *     _dynamic_atexit_destructor_for__g_toastFactoryOld__ @ 0x180167A80 (_dynamic_atexit_destructor_for__g_toastFactoryOld__.c)
 *     _dynamic_atexit_destructor_for__g_activatorFactory__ @ 0x180167C00 (_dynamic_atexit_destructor_for__g_activatorFactory__.c)
 *     ?Reset@?$ComPtr@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@QEAAKXZ @ 0x1804E3738 (-Reset@-$ComPtr@V-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@QEAA.c)
 * Callees:
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180042810 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<NotificationActivator,0>>::InternalRelease(
        _BYTE **a1,
        volatile int *a2)
{
  _BYTE *v2; // rbx
  unsigned int result; // eax
  __int64 (__fastcall *v4)(_BYTE *); // rdi

  v2 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      return Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
               v2,
               a2);
    else
      return v4(v2);
  }
  return result;
}
