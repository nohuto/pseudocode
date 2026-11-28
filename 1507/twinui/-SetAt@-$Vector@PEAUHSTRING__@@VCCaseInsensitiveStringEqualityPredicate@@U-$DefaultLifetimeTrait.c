/*
 * XREFs of ?SetAt@?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z @ 0x1803C8700
 * Callers:
 *     ?SetAt@?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UEAAJIPEAUHSTRING__@@@Z @ 0x18040BBC0 (-SetAt@-$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLi.c)
 * Callees:
 *     ??1CopyableHString@ExperienceManagerUtils@@QEAA@XZ @ 0x18004DD90 (--1CopyableHString@ExperienceManagerUtils@@QEAA@XZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x18014C42C (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180157F7C (-RaiseEvent@-$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@Internal@Collections@F.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801E6D98 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z @ 0x1803AD90C (--$-0PEAUHSTRING__@@@-$AutoValue@PEAUHSTRING__@@U-$DefaultLifetimeTraits@PEAUHSTRING__@@@Interna.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        HSTRING a3)
{
  __int64 v3; // r14
  int v5; // edi
  HSTRING v6; // rbx
  HSTRING v8; // [rsp+30h] [rbp-30h] BYREF
  HSTRING newString[2]; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v10[3]; // [rsp+48h] [rbp-18h] BYREF
  HSTRING v11; // [rsp+90h] [rbp+30h] BYREF
  HSTRING Destination; // [rsp+98h] [rbp+38h] BYREF

  v11 = a3;
  newString[1] = (HSTRING)-2LL;
  v3 = a2;
  LODWORD(Destination) = 0;
  v8 = 0LL;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    newString,
    &v11,
    (HRESULT *)&Destination);
  v5 = (int)Destination;
  if ( (int)Destination >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write((__int64)v10, a1 + 96, &Destination);
    v5 = (int)Destination;
    if ( (int)Destination >= 0 )
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 64) )
      {
        v5 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
      if ( v5 >= 0 )
      {
        XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&Destination);
        v5 = 0;
        if ( memmove_s(&Destination, 8uLL, (const void *const)(*(_QWORD *)(a1 + 80) + 8 * v3), 8uLL) )
        {
          v5 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
        }
        else
        {
          *(HSTRING *)(*(_QWORD *)(a1 + 80) + 8 * v3) = newString[0];
          newString[0] = 0LL;
          ++*(_DWORD *)(a1 + 112);
          v6 = Destination;
          ExperienceManagerUtils::CopyableHString::~CopyableHString(&v8);
          v8 = v6;
        }
      }
    }
    if ( v10[0] )
    {
      if ( *(_DWORD *)v10[0] == 1 )
        *(_DWORD *)(v10[0] + 8LL) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v10[0] + 8LL));
      v10[0] = 0LL;
    }
  }
  ExperienceManagerUtils::CopyableHString::~CopyableHString(newString);
  ExperienceManagerUtils::CopyableHString::~CopyableHString(&v8);
  if ( v5 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>::RaiseEvent();
  return (unsigned int)v5;
}
