/*
 * XREFs of ?CreateForwarder@CETWTrigger@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@XZ @ 0x18008FE60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KAEBE_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEB_KAEBE$$QEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18008CEB8 (--$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KAEBE_NAEBV-$basic_string@GU.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CETWTrigger::CreateForwarder(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rdi
  _QWORD v7[4]; // [rsp+38h] [rbp-20h] BYREF
  _QWORD *v8; // [rsp+68h] [rbp+10h] BYREF

  v8 = a2;
  LOBYTE(v8) = 0;
  v3 = std::make_shared<Microsoft::Diagnostics::CETWForwarder,_GUID const &,unsigned __int64 const &,unsigned char const &,bool,std::wstring const &>(
         v7,
         a1 + 240,
         (_QWORD *)(a1 + 264),
         (_BYTE *)(a1 + 272),
         &v8,
         a1 + 280);
  *a2 = *v3;
  v4 = v3[1];
  v3[1] = 0LL;
  *v3 = 0LL;
  v5 = (volatile signed __int32 *)v7[1];
  a2[1] = v4;
  if ( v5 )
  {
    if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  return a2;
}
