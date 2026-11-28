/*
 * XREFs of SHELL32_CreateExtrinsicPropertyStore @ 0x1800D9D40
 * Callers:
 *     <none>
 * Callees:
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1800AC644 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ??0CExtrinsicPropertyStore@@QEAA@XZ @ 0x1800D9A70 (--0CExtrinsicPropertyStore@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPropertyStore@@U?$InterfaceList@UINamedPropertyStore@@U?$InterfaceList@UIConfigureExtrinsicPropertyStore@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@UIObjectProvider@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D9EC0 (-Release@-$RuntimeClass@U-$InterfaceList@UIPropertyStore@@U-$InterfaceList@UINamedPropertyStore@.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UINamedPropertyStore@@U?$InterfaceList@UIConfigureExtrinsicPropertyStore@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@UIObjectProvider@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800DA130 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UINamedPr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SHELL32_CreateExtrinsicPropertyStore(_DWORD *a1, _QWORD *a2)
{
  _QWORD **v4; // rbx
  CExtrinsicPropertyStore *v5; // rax
  CExtrinsicPropertyStore *v6; // rax
  __int64 (__fastcall *v7)(_QWORD, _QWORD, _QWORD); // rbp
  int CanCastTo; // ebp
  __int64 (__fastcall *v9)(LPVOID); // rdi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  v5 = (CExtrinsicPropertyStore *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5
    && (v6 = CExtrinsicPropertyStore::CExtrinsicPropertyStore(v5),
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(SecuritySet, (__int64)v6),
        (v4 = *(_QWORD ***)SecuritySet) != 0LL) )
  {
    v7 = ***(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))SecuritySet;
    if ( (char *)v7 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPropertyStore,Microsoft::WRL::Details::InterfaceList<INamedPropertyStore,Microsoft::WRL::Details::InterfaceList<IConfigureExtrinsicPropertyStore,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<IObjectProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      *a2 = 0LL;
      if ( !*a1
        && a1[1] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
        && a1[2] == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
        && a1[3] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
      {
        *a2 = v4;
        ((void (__fastcall *)(_QWORD **))(*v4)[1])(v4);
        CanCastTo = 0;
        goto LABEL_11;
      }
      if ( *a1 == -2006085909
        && a1[1] == *(_DWORD *)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99.Data2
        && a1[2] == *(_DWORD *)GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99.Data4
        && a1[3] == *(_DWORD *)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99.Data4[4] )
      {
        *a2 = v4;
        CanCastTo = 0;
LABEL_10:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 8LL))(*a2);
        goto LABEL_11;
      }
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<INamedPropertyStore,Microsoft::WRL::Details::InterfaceList<IConfigureExtrinsicPropertyStore,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<IObjectProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                    v4 + 1,
                    a1,
                    a2);
      if ( CanCastTo >= 0 )
        goto LABEL_10;
    }
    else
    {
      CanCastTo = v7(*(_QWORD *)SecuritySet, a1, a2);
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
LABEL_11:
  if ( v4 )
  {
    v9 = (__int64 (__fastcall *)(LPVOID))(*v4)[2];
    if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPropertyStore,Microsoft::WRL::Details::InterfaceList<INamedPropertyStore,Microsoft::WRL::Details::InterfaceList<IConfigureExtrinsicPropertyStore,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<IObjectProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPropertyStore,Microsoft::WRL::Details::InterfaceList<INamedPropertyStore,Microsoft::WRL::Details::InterfaceList<IConfigureExtrinsicPropertyStore,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<IObjectProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
    else
      v9(v4);
  }
  return (unsigned int)CanCastTo;
}
