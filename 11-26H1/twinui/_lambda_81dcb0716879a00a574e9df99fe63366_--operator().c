/*
 * XREFs of _lambda_81dcb0716879a00a574e9df99fe63366_::operator() @ 0x1801BB554
 * Callers:
 *     CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_cd4094df4d0b3a20e1ed51fe73476b2f___ @ 0x1801BB260 (CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18006EAEC (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     _lambda_e707a905210d9a5d28b6ea81db34f47e_::__lambda_e707a905210d9a5d28b6ea81db34f47e_ @ 0x18006EB48 (_lambda_e707a905210d9a5d28b6ea81db34f47e_--__lambda_e707a905210d9a5d28b6ea81db34f47e_.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&___lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_ @ 0x1800F8628 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e707a905210d9.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_81dcb0716879a00a574e9df99fe63366_::operator()(__int64 a1, PCWSTR *a2)
{
  unsigned int v4; // r14d
  LONG v5; // eax
  bool v6; // sf
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rdi
  volatile signed __int32 *v9; // rsi
  unsigned int v10; // r15d
  volatile signed __int32 **v11; // rax
  __int64 v12; // rsi
  volatile signed __int32 *v13; // rcx
  volatile signed __int32 *v15; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+3Ch] [rbp-C4h] BYREF
  volatile signed __int32 *v18; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+F0h] [rbp-10h] BYREF

  packageFamilyNameLength = 65;
  packageRelativeApplicationIdLength = 66;
  v4 = 0;
  v5 = ParseApplicationUserModelId(
         *a2,
         &packageFamilyNameLength,
         packageFamilyName,
         &packageRelativeApplicationIdLength,
         packageRelativeApplicationId);
  v6 = v5 < 0;
  if ( v5 > 0 )
    v6 = 1;
  if ( !v6 )
  {
    v4 = 1;
    if ( CompareStringOrdinal(*(LPCWCH *)(a1 + 8), -1, packageFamilyName, -1, 1) == 2 )
    {
      CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>((__int64 *)&v15);
      v7 = v15;
      if ( v15 )
      {
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)(v15 + 2),
                    (__int64)*a2,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0 )
        {
          v15 = *(volatile signed __int32 **)a1;
          v8 = v15;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
          v9 = *(volatile signed __int32 **)a1;
          v18 = v8;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
          v19 = v7;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
          v10 = *((_DWORD *)v9 + 42);
          v11 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_____lambda_e707a905210d9a5d28b6ea81db34f47e__const___(
                  &v15,
                  &v18);
          v12 = (__int64)*v11;
          *v11 = 0LL;
          v13 = v15;
          v20 = v12;
          if ( v15 )
          {
            v15 = 0LL;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v13);
          }
          SHTaskPoolQueueTask(3LL, 2LL, v10, 0LL, v12, 0LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          lambda_e707a905210d9a5d28b6ea81db34f47e_::__lambda_e707a905210d9a5d28b6ea81db34f47e_((__int64 *)&v18);
          if ( v8 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        }
        if ( v7 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    else
    {
      return 0;
    }
  }
  return v4;
}
