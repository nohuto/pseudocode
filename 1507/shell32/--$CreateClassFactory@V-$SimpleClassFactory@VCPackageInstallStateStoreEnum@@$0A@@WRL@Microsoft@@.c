/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VCPackageInstallStateStoreEnum@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800BFA30
 * Callers:
 *     ??$GetClassObject@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x1800C09C0 (--$GetClassObject@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180049AA0 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?QueryInterface@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180049BF0 (-QueryInterface@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAJ.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCPackageInstallStateStoreEnum@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCPackageInstallStateStoreEnum@@$0A@@12@@Z @ 0x1800BFB1C (--$MakeAndInitialize@V-$SimpleClassFactory@VCPackageInstallStateStoreEnum@@$0A@@WRL@Microsoft@@V.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800D5A70 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPackageInstallStateStoreEnum,0>>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  int v7; // eax
  volatile int *v8; // rdx
  JumpListProvider *v9; // rbx
  unsigned int v10; // edi
  __int64 (__fastcall *v11)(__int64, __int64, __int64 *); // rdi
  int v12; // eax
  void (__fastcall *v13)(struct Microsoft::WRL::Details::ModuleBase *); // rbp
  __int64 (__fastcall *v14)(JumpListProvider *, volatile int *); // rsi
  JumpListProvider *v16; // [rsp+20h] [rbp-18h] BYREF

  v16 = 0LL;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CPackageInstallStateStoreEnum,0>,Microsoft::WRL::SimpleClassFactory<CPackageInstallStateStoreEnum,0>>(&v16);
  v9 = v16;
  v10 = v7;
  if ( v7 >= 0 )
  {
    *((_DWORD *)v16 + 5) = *a1;
    v11 = **(__int64 (__fastcall ***)(__int64, __int64, __int64 *))v9;
    v12 = v11 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface
        ? Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
            (__int64)v9,
            a3,
            a4)
        : v11((__int64)v9, a3, a4);
    v10 = v12;
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      if ( v12 < 0 )
      {
        *((_DWORD *)v9 + 5) &= 0xFFFFFFFA;
      }
      else if ( (*(_BYTE *)a1 & 4) != 0 )
      {
        v13 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                  + 8LL);
        if ( (char *)v13 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
          Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
        else
          v13(Microsoft::WRL::Details::ModuleBase::module_);
      }
      else
      {
        v9 = 0LL;
      }
    }
  }
  if ( v9 )
  {
    v14 = *(__int64 (__fastcall **)(JumpListProvider *, volatile int *))(*(_QWORD *)v9 + 16LL);
    if ( v14 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        v9,
        v8);
    else
      ((void (__fastcall *)(JumpListProvider *))v14)(v9);
  }
  return v10;
}
