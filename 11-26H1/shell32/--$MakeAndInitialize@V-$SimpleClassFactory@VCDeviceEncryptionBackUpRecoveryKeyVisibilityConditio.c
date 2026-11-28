/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@$0A@@12@@Z @ 0x1804022B8
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180401F00 (--$CreateClassFactory@V-$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityConditi.c)
 * Callees:
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004901C (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1804028E8 (--0-$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@$0A@@WRL@Microso.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition,0>,Microsoft::WRL::SimpleClassFactory<CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition,0>,>(
        __int64 *a1)
{
  void *v2; // rax
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rbx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = Microsoft::WRL::SimpleClassFactory<CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition,0>::SimpleClassFactory<CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition,0>(v2);
    v5 = v4;
    v7 = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    v3 = 0;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v7);
  return v3;
}
