/*
 * XREFs of ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x18006E290
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ea65115cd29c78fc2a89412f8596ec8__const_&_::CTaskWrapper__lambda_6ea65115cd29c78fc2a89412f8596ec8__const_&___lambda_6ea65115cd29c78fc2a89412f8596ec8__const_&_ @ 0x18006E1BC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6ea65115cd29c78fc2a89412f8596ec8__const_-_-.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18006EAEC (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     _lambda_e707a905210d9a5d28b6ea81db34f47e_::__lambda_e707a905210d9a5d28b6ea81db34f47e_ @ 0x18006EB48 (_lambda_e707a905210d9a5d28b6ea81db34f47e_--__lambda_e707a905210d9a5d28b6ea81db34f47e_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$RemoveIfCallback@URemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBG@Z@@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXAEAURemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBG@Z@@Z @ 0x18006EBCC (--$RemoveIfCallback@URemoveIfFreeString@-1--DeleteItem@-$CStringHashTable@W4PERSISTED_APPLICATIO.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800819D4 (-s_LookupEntry@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VC.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@PEAW42@@Z @ 0x1800F56DC (-_AddUpdateItem@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@V.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::ClearPerSessionApplicationFlags(__int64 a1, __int64 a2, int a3)
{
  signed int updated; // r14d
  RTL_SRWLOCK *v7; // rsi
  __int64 v8; // rcx
  _DWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v13; // rdi
  unsigned int v14; // r15d
  RTL_SRWLOCK *v15; // rax
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF
  __int64 v17; // [rsp+38h] [rbp-8h] BYREF
  __int64 v18; // [rsp+88h] [rbp+48h] BYREF
  int v19; // [rsp+90h] [rbp+50h] BYREF
  RTL_SRWLOCK *v20; // [rsp+98h] [rbp+58h] BYREF

  v18 = a2;
  if ( a3 )
  {
    v7 = (RTL_SRWLOCK *)(a1 + 64);
    updated = 0;
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 64));
    v8 = *(_QWORD *)(a1 + 88);
    v20 = v7;
    if ( v8 )
    {
      v9 = (_DWORD *)CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                       v8,
                       *(unsigned int *)(a1 + 76),
                       &v18);
      if ( *v9 == 1 )
      {
        if ( v9[4] )
        {
          v10 = a1 + 72;
          v19 = v9[4] & ~a3;
          if ( v19 )
          {
            updated = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                        v10,
                        0LL,
                        &v18,
                        &v19);
          }
          else
          {
            LOBYTE(v16) = 0;
            v17 = a2;
            ___RemoveIfCallback_URemoveIfFreeString__1__DeleteItem___CStringHashTable_W4PERSISTED_APPLICATION_DATA_FLAGS__VCStringHashPolicy__VCStringCompare____QEAAJAEBQEBG_Z____CSimpleHashTable_PEBGW4PERSISTED_APPLICATION_DATA_FLAGS__VCStringHashPolicy__VCStringCompare__VCDefaultResizePolicy__VCDefaultRehashPolicy____QEAAXAEAURemoveIfFreeString__1__DeleteItem___CStringHashTable_W4PERSISTED_APPLICATION_DATA_FLAGS__VCStringHashPolicy__VCStringCompare____QEAAJAEBQEBG_Z__Z(
              v10,
              &v16);
            updated = (_BYTE)v16 == 0 ? 0x8002802B : 0;
          }
          if ( updated >= 0 )
          {
            CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v16);
            v11 = v16;
            if ( !v16 )
            {
LABEL_11:
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v20);
              return 0LL;
            }
            if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                        v16 + 8,
                        a2,
                        0xFFFFFFFFFFFFFFFFuLL) < 0 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
              goto LABEL_11;
            }
            v13 = a1 - 136;
            if ( a1 != 136 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(a1 - 136);
            v16 = a1 - 136;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
            v17 = v11;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
            v14 = *(_DWORD *)(a1 + 32);
            v15 = (RTL_SRWLOCK *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
            if ( v15 )
              v15 = (RTL_SRWLOCK *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ea65115cd29c78fc2a89412f8596ec8__const___::CTaskWrapper__lambda_6ea65115cd29c78fc2a89412f8596ec8__const_____lambda_6ea65115cd29c78fc2a89412f8596ec8__const___(
                                     v15,
                                     &v16);
            v20 = v15;
            SHTaskPoolQueueTask(3LL, 2LL, v14, 0LL, v15, 0LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
            lambda_e707a905210d9a5d28b6ea81db34f47e_::__lambda_e707a905210d9a5d28b6ea81db34f47e_(&v16);
            if ( a1 != 136 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(a1 - 136);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
      }
    }
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    return (unsigned int)updated;
  }
  return (unsigned int)-2147024809;
}
