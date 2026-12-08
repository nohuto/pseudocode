/*
 * XREFs of _lambda_81dcb0716879a00a574e9df99fe63366_::operator()
 * Callers:
 *     CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_cd4094df4d0b3a20e1ed51fe73476b2f___
 * Callees:
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_e707a905210d9a5d28b6ea81db34f47e_::__lambda_e707a905210d9a5d28b6ea81db34f47e_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&___lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_
 */

__int64 __fastcall lambda_81dcb0716879a00a574e9df99fe63366_::operator()(__int64 a1, PCWSTR *a2)
{
  unsigned int v4; // r14d
  LONG v5; // eax
  bool v6; // sf
  LPVOID *v7; // rbx
  LPVOID *v8; // rdi
  LPVOID *v9; // rsi
  unsigned int v10; // r15d
  volatile signed __int32 **v11; // rax
  __int64 v12; // rsi
  volatile signed __int32 *v13; // rcx
  LPVOID *v15; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+3Ch] [rbp-C4h] BYREF
  LPVOID *v18; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID *v19; // [rsp+48h] [rbp-B8h] BYREF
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
  {
    v6 = 1;
  }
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
                    v15 + 1,
                    (__int64)*a2,
                    (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL) >= 0 )
        {
          v15 = *(LPVOID **)a1;
          v8 = v15;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
          v9 = *(LPVOID **)a1;
          v18 = v8;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
          v19 = v7;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
          v10 = *((_DWORD *)v9 + 42);
          v11 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_____lambda_e707a905210d9a5d28b6ea81db34f47e__const___(
                  (volatile signed __int32 **)&v15,
                  &v18);
          v12 = (__int64)*v11;
          *v11 = 0LL;
          v13 = (volatile signed __int32 *)v15;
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
          {
            (*((void (__fastcall **)(LPVOID *))*v8 + 2))(v8);
          }
        }
        if ( v7 )
        {
          (*((void (__fastcall **)(LPVOID *))*v7 + 2))(v7);
        }
      }
    }
    else
    {
      return 0;
    }
  }
  return v4;
}
