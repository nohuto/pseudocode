/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18008BE60
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180049AA0 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@12@@Z @ 0x18008BF34 (--$MakeAndInitialize@V-$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@V123@.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPropertyThumbnailHandler,0>>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v7; // eax
  volatile int *v8; // rdx
  JumpListProvider *v9; // rbx
  unsigned int v10; // ebp
  int v11; // eax
  __int64 (__fastcall *v12)(JumpListProvider *, volatile int *); // rdi
  JumpListProvider *v14; // [rsp+20h] [rbp-28h] BYREF

  v14 = 0LL;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CPropertyThumbnailHandler,0>,Microsoft::WRL::SimpleClassFactory<CPropertyThumbnailHandler,0>>(&v14);
  v9 = v14;
  v10 = v7;
  if ( v7 >= 0 )
  {
    *((_DWORD *)v14 + 5) = *a1;
    v11 = (**(__int64 (__fastcall ***)(JumpListProvider *, __int64, __int64))v9)(v9, a3, a4);
    v10 = v11;
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      if ( v11 < 0 )
      {
        *((_DWORD *)v9 + 5) &= 0xFFFFFFFA;
      }
      else if ( (*(_BYTE *)a1 & 4) != 0 )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      else
      {
        v9 = 0LL;
      }
    }
  }
  if ( v9 )
  {
    v12 = *(__int64 (__fastcall **)(JumpListProvider *, volatile int *))(*(_QWORD *)v9 + 16LL);
    if ( v12 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        v9,
        v8);
    else
      ((void (__fastcall *)(JumpListProvider *))v12)(v9);
  }
  return v10;
}
