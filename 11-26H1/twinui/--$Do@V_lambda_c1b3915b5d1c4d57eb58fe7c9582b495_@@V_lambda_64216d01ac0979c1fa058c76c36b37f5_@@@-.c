/*
 * XREFs of ??$Do@V_lambda_c1b3915b5d1c4d57eb58fe7c9582b495_@@V_lambda_64216d01ac0979c1fa058c76c36b37f5_@@@?$InvalidationChecker@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AEBV_lambda_c1b3915b5d1c4d57eb58fe7c9582b495_@@AEBV_lambda_64216d01ac0979c1fa058c76c36b37f5_@@@Z @ 0x1803560F8
 * Callers:
 *     ?First@?$SimpleVectorView@PEAUIStorageFolder@Storage@Windows@@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@UIntVersionTag@9@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@PEAUIStorageFolder@Storage@Windows@@@345@@Z @ 0x180359320 (-First@-$SimpleVectorView@PEAUIStorageFolder@Storage@Windows@@V-$Vector@PEAUIStorageFolder@Stora.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@@IntVersionTag@XWinRT@@QEAA@PEAV?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@@Z @ 0x180216614 (--$-0V-$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTraits.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>,XWinRT::IntVersionTag>::Do<_lambda_c1b3915b5d1c4d57eb58fe7c9582b495_,_lambda_64216d01ac0979c1fa058c76c36b37f5_>(
        int *a1,
        __int64 a2,
        __int64 *a3,
        __int64 ***a4)
{
  int v4; // ebx
  __int64 v9; // rax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a1;
  if ( *a1 >= 0 )
  {
    v9 = *a3;
    v15 = 0LL;
    v10 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v9 + 40);
    v11 = **v10;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    v4 = v11(v10, &GUID_d09b688f_402a_5b3f_b552_1ffa23116952, &v15);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 48LL))(v15, *(_QWORD *)a3[1]);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    XWinRT::IntVersionTag::IntVersionTag(&v15, a2);
    if ( a1[1] != (_DWORD)v15 )
    {
      *a1 = -2147483636;
      if ( v4 < 0 )
      {
        RoTransformError((unsigned int)v4, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        v12 = **a4;
        v13 = *v12;
        *v12 = 0LL;
        if ( v13 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v4, 0LL);
  }
  return (unsigned int)v4;
}
