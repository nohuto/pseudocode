/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCHostedApplicationActivationManager@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCHostedApplicationActivationManager@@$0A@@12@@Z @ 0x18000FE34
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCHostedApplicationActivationManager@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18000FD70 (--$CreateClassFactory@V-$SimpleClassFactory@VCHostedApplicationActivationManager@@$0A@@WRL@Micro.c)
 * Callees:
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180042690 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180042810 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CHostedApplicationActivationManager,0>,Microsoft::WRL::SimpleClassFactory<CHostedApplicationActivationManager,0>>(
        _QWORD *a1)
{
  unsigned int v1; // edi
  _DWORD *v3; // rax
  _DWORD *v4; // rbx
  void (__fastcall *v5)(_DWORD *); // rsi
  void (__fastcall *v6)(_DWORD *); // rsi

  v1 = 0;
  *a1 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v3[3] = 1;
    v3[5] = 4;
    *(_QWORD *)v3 = &Microsoft::WRL::SimpleClassFactory<CHostedApplicationActivationManager,0>::`vftable';
    v5 = (void (__fastcall *)(_DWORD *))*(&Microsoft::WRL::SimpleClassFactory<CHostedApplicationActivationManager,0>::`vftable'
                                        + 1);
    if ( (char *)v5 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v3);
    else
      v5(v3);
    *a1 = v4;
    if ( v4 )
    {
      v6 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 16LL);
      if ( (char *)v6 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
        Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v4);
      else
        v6(v4);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
