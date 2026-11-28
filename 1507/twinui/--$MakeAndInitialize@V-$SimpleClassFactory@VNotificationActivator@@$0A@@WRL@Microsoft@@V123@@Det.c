/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VNotificationActivator@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VNotificationActivator@@$0A@@12@@Z @ 0x1800BFA10
 * Callers:
 *     ?s_MTAServerThread@CNotificationManager@@SAKPEAX@Z @ 0x1800BF440 (-s_MTAServerThread@CNotificationManager@@SAKPEAX@Z.c)
 * Callees:
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180042690 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$SimpleClassFactory@VNotificationActivator@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x18006231C (-InternalRelease@-$ComPtr@V-$SimpleClassFactory@VNotificationActivator@@$0A@@WRL@Microsoft@@@WRL.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<NotificationActivator,0>,Microsoft::WRL::SimpleClassFactory<NotificationActivator,0>>(
        _QWORD *a1)
{
  unsigned int v1; // edi
  _DWORD *v3; // rax
  volatile int *v4; // rdx
  _DWORD *v5; // rbx
  __int64 (__fastcall *v6)(__int64, volatile int *); // rsi
  _BYTE *v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v8 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v3;
  if ( v3 )
  {
    v3[3] = 1;
    v3[5] = 4;
    *(_QWORD *)v3 = &Microsoft::WRL::SimpleClassFactory<NotificationActivator,0>::`vftable';
    v8 = v3;
    v6 = (__int64 (__fastcall *)(__int64, volatile int *))*(&Microsoft::WRL::SimpleClassFactory<NotificationActivator,0>::`vftable'
                                                          + 1);
    if ( v6 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
        (__int64)v3,
        v4);
    else
      ((void (__fastcall *)(_DWORD *))v6)(v3);
    *a1 = v5;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<NotificationActivator,0>>::InternalRelease(&v8, v4);
  return v1;
}
