/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@$0A@@12@@Z
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0?$SimpleClassFactory@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@$0A@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition,0>,Microsoft::WRL::SimpleClassFactory<CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition,0>,>(
        _QWORD *a1)
{
  void *v2; // rax
  unsigned int v3; // ebx
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = Microsoft::WRL::SimpleClassFactory<CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition,0>::SimpleClassFactory<CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition,0>((__int64)v2);
    v5 = v4;
    v7 = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
    }
    *a1 = v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
    }
    v3 = 0;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v7);
  return v3;
}
