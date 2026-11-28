/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@12@@Z @ 0x18008BF34
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18008BE60 (--$CreateClassFactory@V-$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@@Det.c)
 * Callees:
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180049AA0 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CPropertyThumbnailHandler,0>,Microsoft::WRL::SimpleClassFactory<CPropertyThumbnailHandler,0>>(
        JumpListProvider **a1)
{
  unsigned int v1; // esi
  JumpListProvider *v3; // rax
  JumpListProvider *v4; // rbx
  volatile int *v5; // rdx
  __int64 (__fastcall *v6)(JumpListProvider *, volatile int *); // rdi

  v1 = 0;
  *a1 = 0LL;
  v3 = (JumpListProvider *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 3) = 1;
    *((_DWORD *)v3 + 5) = 4;
    *(_QWORD *)v3 = &Microsoft::WRL::SimpleClassFactory<CPropertyThumbnailHandler,0>::`vftable';
    ((void (__fastcall *)(JumpListProvider *))*(&Microsoft::WRL::SimpleClassFactory<CPropertyThumbnailHandler,0>::`vftable'
                                              + 1))(v3);
    *a1 = v4;
    v6 = *(__int64 (__fastcall **)(JumpListProvider *, volatile int *))(*(_QWORD *)v4 + 16LL);
    if ( v6 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        v4,
        v5);
    else
      ((void (__fastcall *)(JumpListProvider *))v6)(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
