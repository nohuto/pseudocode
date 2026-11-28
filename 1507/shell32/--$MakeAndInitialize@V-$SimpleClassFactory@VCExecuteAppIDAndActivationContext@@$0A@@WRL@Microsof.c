/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCExecuteAppIDAndActivationContext@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCExecuteAppIDAndActivationContext@@$0A@@12@@Z @ 0x1803BC00C
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCExecuteAppIDAndActivationContext@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803BBF40 (--$CreateClassFactory@V-$SimpleClassFactory@VCExecuteAppIDAndActivationContext@@$0A@@WRL@Microso.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CExecuteAppIDAndActivationContext,0>,Microsoft::WRL::SimpleClassFactory<CExecuteAppIDAndActivationContext,0>>(
        _QWORD *a1)
{
  unsigned int v1; // esi
  _DWORD *v3; // rax
  _DWORD *v4; // rbx

  v1 = 0;
  *a1 = 0LL;
  v3 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v3[3] = 1;
    v3[5] = 4;
    *(_QWORD *)v3 = &Microsoft::WRL::SimpleClassFactory<CExecuteAppIDAndActivationContext,0>::`vftable';
    ((void (__fastcall *)(_DWORD *))*(&Microsoft::WRL::SimpleClassFactory<CExecuteAppIDAndActivationContext,0>::`vftable'
                                    + 1))(v3);
    *a1 = v4;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
