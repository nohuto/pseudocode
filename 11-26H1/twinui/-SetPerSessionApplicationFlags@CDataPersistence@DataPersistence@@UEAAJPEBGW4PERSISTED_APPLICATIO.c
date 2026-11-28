/*
 * XREFs of ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x18006E4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18006EAEC (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     _lambda_e707a905210d9a5d28b6ea81db34f47e_::__lambda_e707a905210d9a5d28b6ea81db34f47e_ @ 0x18006EB48 (_lambda_e707a905210d9a5d28b6ea81db34f47e_--__lambda_e707a905210d9a5d28b6ea81db34f47e_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800819D4 (-s_LookupEntry@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VC.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@PEAW42@@Z @ 0x1800F56DC (-_AddUpdateItem@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@V.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const_&_::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const_&___lambda_c223253cc1a65356bee0c311439c958d__const_&_ @ 0x1801BAC84 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c223253cc1a65356bee0c311439c95_ea_1801BAC84.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPerSessionApplicationFlags(
        __int64 a1,
        const WCHAR *a2,
        int a3)
{
  HRESULT updated; // r14d
  RTL_SRWLOCK *v7; // rsi
  __int64 v8; // rcx
  int v9; // ebx
  _DWORD *v10; // rax
  char v11; // al
  LPWSTR v12; // rbx
  __int64 v14; // rdi
  unsigned int v15; // r15d
  WCHAR *v16; // rax
  RTL_SRWLOCK *v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  LPWSTR v19; // [rsp+40h] [rbp-10h] BYREF
  int v20; // [rsp+48h] [rbp-8h]
  const WCHAR *v21; // [rsp+98h] [rbp+48h] BYREF
  int v22; // [rsp+A0h] [rbp+50h] BYREF
  LPWSTR ppwsz; // [rsp+A8h] [rbp+58h] BYREF

  v21 = a2;
  if ( a3 )
  {
    v7 = (RTL_SRWLOCK *)(a1 + 64);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 64));
    v8 = *(_QWORD *)(a1 + 88);
    v9 = 0;
    v17 = v7;
    if ( v8
      && (v10 = (_DWORD *)CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                            v8,
                            *(unsigned int *)(a1 + 76),
                            &v21),
          *v10 == 1) )
    {
      v9 = v10[4];
      v11 = 0;
    }
    else
    {
      v11 = 1;
    }
    v22 = a3 | v9;
    if ( v11 )
    {
      ppwsz = 0LL;
      updated = SHStrDupW(a2, &ppwsz);
      if ( updated >= 0 )
      {
        updated = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    a1 + 72,
                    1LL,
                    &ppwsz,
                    &v22);
        if ( updated < 0 )
          CoTaskMemFree(ppwsz);
      }
    }
    else
    {
      updated = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  a1 + 72,
                  0LL,
                  &v21,
                  &v22);
    }
    if ( updated >= 0 )
    {
      CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&ppwsz);
      v12 = ppwsz;
      if ( !ppwsz )
      {
LABEL_14:
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v17);
        return 0LL;
      }
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)(ppwsz + 4),
                  (__int64)a2,
                  0xFFFFFFFFFFFFFFFFuLL) < 0 )
      {
        (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)v12 + 16LL))(v12);
        goto LABEL_14;
      }
      v14 = a1 - 136;
      if ( a1 != 136 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(a1 - 136);
      v18 = a1 - 136;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
      v19 = v12;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
      v15 = *(_DWORD *)(a1 + 32);
      v20 = a3;
      v16 = (WCHAR *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v16 )
        v16 = (WCHAR *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const___::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const_____lambda_c223253cc1a65356bee0c311439c958d__const___(
                         v16,
                         &v18);
      ppwsz = v16;
      SHTaskPoolQueueTask(3LL, 2LL, v15, 0LL, v16, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
      lambda_e707a905210d9a5d28b6ea81db34f47e_::__lambda_e707a905210d9a5d28b6ea81db34f47e_(&v18);
      if ( a1 != 136 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(a1 - 136);
      (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    return (unsigned int)updated;
  }
  return (unsigned int)-2147024809;
}
