/*
 * XREFs of ??$MakeAndInitialize@VCNotificationsSettingProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18045C5B0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCNotificationsSettingProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18045C660 (-CreateInstance@-$SimpleClassFactory@VCNotificationsSettingProvider@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CNotificationsSettingProvider@@QEAA@XZ @ 0x18045C6F4 (--0CNotificationsSettingProvider@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNotificationsSettingProvider,IUnknown>(_QWORD *a1)
{
  CNotificationsSettingProvider *v2; // rbx
  void *v3; // rax
  CNotificationsSettingProvider *v4; // rax
  unsigned int v5; // esi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = CNotificationsSettingProvider::CNotificationsSettingProvider((CNotificationsSettingProvider *)v3);
    v7 = 0LL;
    v2 = v4;
    v5 = (**(__int64 (__fastcall ***)(CNotificationsSettingProvider *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  if ( v2 )
    (*(void (__fastcall **)(CNotificationsSettingProvider *))(*(_QWORD *)v2 + 16LL))(v2);
  return v5;
}
