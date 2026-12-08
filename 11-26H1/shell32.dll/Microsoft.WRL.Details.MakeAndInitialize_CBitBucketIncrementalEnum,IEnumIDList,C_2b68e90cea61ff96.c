/*
 * XREFs of ??$MakeAndInitialize@VCBitBucketIncrementalEnum@@UIEnumIDList@@PEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEAPEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Z
 * Callers:
 *     ?EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCommand@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@CBitBucket@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBitBucketIncrementalEnum,IEnumIDList,CBitBucket *,IRecycleBinManager * &,unsigned long &>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        int *a4,
        __int64 a5)
{
  void *v9; // rax
  __int64 v10; // rbx
  unsigned int v11; // edi
  int v12; // ebp
  __int64 v13; // rdi
  __int64 v14; // rax
  CBitBucket *v15; // rcx
  __int64 v16; // rcx
  GUID *v17; // rcx
  volatile int *v18; // rdx
  void *v20; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = (__int64)v9;
  v20 = v9;
  if ( v9 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPopupCommand>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPopupCommand>((__int64)v9);
    *(_QWORD *)v10 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IEnumIDList>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    *(_QWORD *)v10 = &CBitBucketIncrementalEnum::`vftable';
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_DWORD *)(v10 + 28) = 0;
    *(_QWORD *)(v10 + 32) = 0LL;
    *(_QWORD *)(v10 + 40) = 0LL;
    *(_DWORD *)(v10 + 48) = GetTickCount();
    *(_QWORD *)(v10 + 52) = 0LL;
    v20 = 0LL;
    v12 = *a4;
    v13 = *a3;
    v14 = *a2;
    if ( *(_QWORD *)(v10 + 16) != *a2 )
    {
      if ( v14 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 80));
      }
      v15 = *(CBitBucket **)(v10 + 16);
      *(_QWORD *)(v10 + 16) = v14;
      if ( v15 )
      {
        CBitBucket::Release(v15);
      }
    }
    if ( *(_QWORD *)(v10 + 32) != v13 )
    {
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      }
      v16 = *(_QWORD *)(v10 + 32);
      *(_QWORD *)(v10 + 32) = v13;
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    *(_DWORD *)(v10 + 24) = v12;
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_000214f2_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v10;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      v11 = 0;
    }
    else if ( InlineIsEqualGUID(v17, v17) )
    {
      *a1 = v10;
      v11 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    }
    else
    {
      v11 = -2147467262;
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRowsetEvents>::Release(
      v10,
      v18);
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v20);
  return v11;
}
