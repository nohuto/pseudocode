/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VUAssistServiceProvider@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VUAssistServiceProvider@@$0A@@12@@Z @ 0x1801EDB4C
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VUAssistServiceProvider@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1801EDA80 (--$CreateClassFactory@V-$SimpleClassFactory@VUAssistServiceProvider@@$0A@@WRL@Microsoft@@@Detail.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VUAssistServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800187B4 (--1-$MakeAllocator@VUAssistServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1800A8444 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<UAssistServiceProvider,0>,Microsoft::WRL::SimpleClassFactory<UAssistServiceProvider,0>>(
        _QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rcx
  unsigned int v4; // esi
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)v6);
    v6 = 0LL;
    *v3 = &Microsoft::WRL::SimpleClassFactory<UAssistServiceProvider,0>::`vftable';
    v2 = v3;
    if ( v3 )
      ((void (__fastcall *)(_QWORD *))*(&Microsoft::WRL::SimpleClassFactory<UAssistServiceProvider,0>::`vftable' + 1))(v3);
    *a1 = v2;
    v4 = 0;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<UAssistServiceProvider>::~MakeAllocator<UAssistServiceProvider>(&v6);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD *))(*v2 + 16LL))(v2);
  return v4;
}
