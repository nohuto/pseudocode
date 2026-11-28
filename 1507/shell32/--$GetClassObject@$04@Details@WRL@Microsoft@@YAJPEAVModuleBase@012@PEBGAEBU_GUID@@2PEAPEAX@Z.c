/*
 * XREFs of ??$GetClassObject@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x1800C09C0
 * Callers:
 *     DllGetClassObject @ 0x1800DA2A0 (DllGetClassObject.c)
 * Callees:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180027A80 (--$CreateClassFactory@V-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@W.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPackageInstallStateStoreEnum@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800BFA30 (--$CreateClassFactory@V-$SimpleClassFactory@VCPackageInstallStateStoreEnum@@$0A@@WRL@Microsoft@@.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPackageInstallStateStore@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800C0CE0 (--$CreateClassFactory@V-$SimpleClassFactory@VCPackageInstallStateStore@@$0A@@WRL@Microsoft@@@Det.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180130ED0 (--$CreateClassFactory@V-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Micros.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180132230 (--$CreateClassFactory@V-$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@@Det.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801F4400 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::GetClassObject<5>(
        Microsoft::WRL::Details::ModuleBase *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 *a5)
{
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v8)(Microsoft::WRL::Details::ModuleBase *); // rbx
  char *v9; // rax
  const struct Microsoft::WRL::Details::CreatorMap **v10; // rbx
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v11)(Microsoft::WRL::Details::ModuleBase *); // r15
  const struct Microsoft::WRL::Details::CreatorMap **v12; // rdx
  _QWORD *v13; // rax
  const struct Microsoft::WRL::Details::CreatorMap *v15; // rdi
  __int64 (__fastcall *v16)(int *, __int64, __int64, __int64); // rbx
  char *v17; // rax
  volatile int *v18; // rdx
  _BYTE *v19; // rbx
  __int64 (__fastcall *v20)(__int64, volatile int *); // rdi
  unsigned int v21; // eax
  int v22; // esi
  void (__fastcall *v23)(struct Microsoft::WRL::Details::ModuleBase *); // rdi
  int v24; // [rsp+28h] [rbp-40h] BYREF

  *a5 = 0LL;
  v8 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)a1 + 32LL);
  if ( v8 == Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer )
    v9 = (char *)&_pobjectentryfirst;
  else
    v9 = (char *)v8(a1);
  v10 = (const struct Microsoft::WRL::Details::CreatorMap **)(v9 + 8);
  v11 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)a1 + 40LL);
  if ( v11 == Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer )
    v12 = (const struct Microsoft::WRL::Details::CreatorMap **)&_pobjectentrymid;
  else
    v12 = v11(a1);
  if ( v10 >= v12 )
    return 2147746065LL;
  while ( 1 )
  {
    if ( *v10 )
    {
      v13 = (_QWORD *)*((_QWORD *)*v10 + 1);
      if ( *v13 == *a3 && v13[1] == a3[1] )
        break;
    }
    if ( ++v10 >= v12 )
      return 2147746065LL;
  }
  v15 = *v10;
  v24 = 5;
  v16 = *(__int64 (__fastcall **)(int *, __int64, __int64, __int64))v15;
  if ( *(__int64 (__fastcall **)(_DWORD *, __int64, __int64, __int64))v15 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>> )
  {
    v17 = (char *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v19 = v17;
    if ( !v17 )
      return 2147942414LL;
    *((_DWORD *)v17 + 5) = 4;
    *(_QWORD *)v17 = &Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vftable';
    v20 = (__int64 (__fastcall *)(__int64, volatile int *))*(&Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vftable'
                                                           + 1);
    *((_DWORD *)v17 + 3) = 1;
    if ( v20 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
    {
      v21 = Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v17 + 12), v18);
      if ( (v19[20] & 6) == 0 && v21 == 2 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    else
    {
      ((void (__fastcall *)(char *))v20)(v17);
    }
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v19 + 16LL))(v19);
    *((_DWORD *)v19 + 5) = v24;
    v22 = (**(__int64 (__fastcall ***)(_BYTE *, __int64, __int64 *))v19)(v19, a4, a5);
    if ( (v24 & 1) == 0 )
      goto LABEL_27;
    if ( v22 < 0 )
    {
      *((_DWORD *)v19 + 5) &= 0xFFFFFFFA;
LABEL_27:
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v19 + 16LL))(v19);
      return (unsigned int)v22;
    }
    if ( (v24 & 4) != 0 )
    {
      v23 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                + 8LL);
      if ( (char *)v23 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
        _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
      else
        v23(Microsoft::WRL::Details::ModuleBase::module_);
      goto LABEL_27;
    }
  }
  else
  {
    if ( (char *)v16 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>> )
      return Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>>(
               &v24,
               v15,
               a4,
               a5);
    if ( (char *)v16 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPackageInstallStateStore,0>> )
      return Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPackageInstallStateStore,0>>(
               &v24,
               v15,
               a4,
               a5);
    if ( v16 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPackageInformation,0>> )
      return Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPackageInformation,0>>(
               &v24,
               (__int64)v15,
               a4,
               (__int64)a5);
    if ( (char *)v16 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPackageInstallStateStoreEnum,0>> )
      return Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPackageInstallStateStoreEnum,0>>(
               &v24,
               (__int64)v15,
               a4,
               a5);
    if ( (char *)v16 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSkyDriveNetworkStatesSSO,0>> )
      return Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSkyDriveNetworkStatesSSO,0>>(
               &v24,
               v15,
               a4,
               a5);
    return (unsigned int)v16(&v24, (__int64)v15, a4, (__int64)a5);
  }
  return (unsigned int)v22;
}
