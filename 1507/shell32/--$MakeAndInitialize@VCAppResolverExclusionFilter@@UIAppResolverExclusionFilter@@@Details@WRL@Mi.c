/*
 * XREFs of ??$MakeAndInitialize@VCAppResolverExclusionFilter@@UIAppResolverExclusionFilter@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppResolverExclusionFilter@@@Z @ 0x1800B4604
 * Callers:
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800C7664 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     ?_InitExcludedDirectories@CAppResolverExclusionFilter@@AEAAJXZ @ 0x180077F18 (-_InitExcludedDirectories@CAppResolverExclusionFilter@@AEAAJXZ.c)
 *     ?_InitExcludeExeList@CAppResolverExclusionFilter@@AEAAJXZ @ 0x180077FDC (-_InitExcludeExeList@CAppResolverExclusionFilter@@AEAAJXZ.c)
 *     ?_InitExcludeAppIDList@CAppResolverExclusionFilter@@AEAAJXZ @ 0x1800780D0 (-_InitExcludeAppIDList@CAppResolverExclusionFilter@@AEAAJXZ.c)
 *     ??0CAppResolverExclusionFilter@@QEAA@XZ @ 0x1800784C8 (--0CAppResolverExclusionFilter@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAppResolverExclusionFilter@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B46D0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIAppResolverExclusionFilter@@VNil@Details@WRL@M.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverExclusionFilter@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B4750 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverExclusionFilter@@VNil@Details@WRL@Microsof.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppResolverExclusionFilter,IAppResolverExclusionFilter>(
        _QWORD *a1)
{
  HDPA *v2; // rbx
  CAppResolverExclusionFilter *v3; // rax
  int inited; // edi
  __int64 (__fastcall *v5)(HDPA *, GUID *, _QWORD *); // rdi
  int Interface; // eax
  __int64 (__fastcall *v7)(CAppResolverExclusionFilter *); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (CAppResolverExclusionFilter *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = (HDPA *)CAppResolverExclusionFilter::CAppResolverExclusionFilter(v3);
    inited = CAppResolverExclusionFilter::_InitExcludeExeList(v2);
    if ( inited >= 0 )
    {
      inited = CAppResolverExclusionFilter::_InitExcludeAppIDList(v2);
      if ( inited >= 0 )
      {
        inited = CAppResolverExclusionFilter::_InitExcludedDirectories(v2);
        if ( inited >= 0 )
        {
          v5 = *(__int64 (__fastcall **)(HDPA *, GUID *, _QWORD *))*v2;
          if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverExclusionFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
            Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverExclusionFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                          v2,
                          &GUID_ed6cc540_45a0_48e8_aa2c_36b093a1f734,
                          a1);
          else
            Interface = v5(v2, &GUID_ed6cc540_45a0_48e8_aa2c_36b093a1f734, a1);
          inited = Interface;
        }
      }
    }
  }
  else
  {
    inited = -2147024882;
  }
  if ( v2 )
  {
    v7 = (__int64 (__fastcall *)(CAppResolverExclusionFilter *))*((_QWORD *)*v2 + 2);
    if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverExclusionFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverExclusionFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((CAppResolverExclusionFilter *)v2);
    else
      v7((CAppResolverExclusionFilter *)v2);
  }
  return (unsigned int)inited;
}
