/*
 * XREFs of ??$Do@V_lambda_5559b755aeaa184cec8bb919ac105ce7_@@V_lambda_21ab47c0784fb53533fa32f0984bde81_@@@?$InvalidationChecker@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AEBV_lambda_5559b755aeaa184cec8bb919ac105ce7_@@AEBV_lambda_21ab47c0784fb53533fa32f0984bde81_@@@Z @ 0x180355B74
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUIStorageFolder@Storage@Windows@@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@UIntVersionTag@9@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x18035B540 (-MoveNext@-$SimpleVectorIterator@PEAUIStorageFolder@Storage@Windows@@V-$Vector@PEAUIStorageFolde.c)
 * Callees:
 *     ??$?0V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@@IntVersionTag@XWinRT@@QEAA@PEAV?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@@Z @ 0x180216614 (--$-0V-$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTraits.c)
 *     ??$AtomicUpdate@V_lambda_0f97851211e14da811b001cf620a8457_@@V_lambda_21ab47c0784fb53533fa32f0984bde81_@@@AtomicUpdates@detail@XWinRT@@SAJPECIAEBV_lambda_0f97851211e14da811b001cf620a8457_@@AEBV_lambda_21ab47c0784fb53533fa32f0984bde81_@@@Z @ 0x18035544C (--$AtomicUpdate@V_lambda_0f97851211e14da811b001cf620a8457_@@V_lambda_21ab47c0784fb53533fa32f0984.c)
 *     ??R_lambda_0f97851211e14da811b001cf620a8457_@@QEBAJIPEAI@Z @ 0x180357F58 (--R_lambda_0f97851211e14da811b001cf620a8457_@@QEBAJIPEAI@Z.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>,XWinRT::IntVersionTag>::Do<_lambda_5559b755aeaa184cec8bb919ac105ce7_,_lambda_21ab47c0784fb53533fa32f0984bde81_>(
        unsigned int *a1,
        __int64 a2,
        __int64 *a3,
        _BYTE ***a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rcx
  _BYTE ***v9; // rdx
  bool v10; // zf
  unsigned int v11; // eax
  _QWORD v13[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = *a3;
    v9 = (_BYTE ***)a3[2];
    v13[0] = a3[1];
    v14 = v8;
    v10 = *(_BYTE *)(v8 + 56) == 0;
    v13[1] = &v14;
    if ( v10 )
      v11 = XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_0f97851211e14da811b001cf620a8457_,_lambda_21ab47c0784fb53533fa32f0984bde81_>(
              (volatile signed __int32 *)(v8 + 40),
              (__int64)v13,
              v9);
    else
      v11 = _lambda_0f97851211e14da811b001cf620a8457_::operator()(v13, *(unsigned int *)(v8 + 40), v8 + 40);
    v4 = v11;
    XWinRT::IntVersionTag::IntVersionTag(&v14, a2);
    if ( a1[1] != (_DWORD)v14 )
    {
      *a1 = -2147483636;
      if ( (v4 & 0x80000000) != 0 )
      {
        RoTransformError(v4, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        ***a4 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0LL);
  }
  return v4;
}
