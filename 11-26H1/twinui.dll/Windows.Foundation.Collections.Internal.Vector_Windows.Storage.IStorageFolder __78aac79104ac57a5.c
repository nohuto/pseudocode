/*
 * XREFs of ?SetAt@?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIStorageFolder@Storage@5@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEAUIStorageFolder@Storage@Windows@@@?$AutoValue@PEAUIStorageFolder@Storage@Windows@@UInterfaceLifetimeTraits@XWinRT@@@XWinRT@@QEAA@AEBQEAUIStorageFolder@Storage@Windows@@PEAJ@Z
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?RaiseEvent@?$VectorOptions@PEAUIStorageFolder@Storage@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     memmove_s_0
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // rsi
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  RTL_SRWLOCK *v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-30h]
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  RTL_SRWLOCK *v14; // [rsp+40h] [rbp-10h] BYREF
  __int64 v15; // [rsp+80h] [rbp+30h] BYREF
  __int64 Destination; // [rsp+88h] [rbp+38h] BYREF

  v15 = a3;
  v3 = a2;
  LODWORD(Destination) = 0;
  v13 = 0LL;
  XWinRT::AutoValue<Windows::Storage::IStorageFolder *,XWinRT::InterfaceLifetimeTraits>::AutoValue<Windows::Storage::IStorageFolder *,XWinRT::InterfaceLifetimeTraits>(
    &v12,
    &v15,
    (int *)&Destination);
  v5 = Destination;
  if ( (int)Destination >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write(&v14, (RTL_SRWLOCK *)(a1 + 80), &Destination);
    v5 = Destination;
    if ( (int)Destination >= 0 )
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 48) )
      {
        v5 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
      if ( v5 >= 0 )
      {
        XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>(
          (__int64)&Destination,
          *(unsigned __int8 *)(a1 + 101),
          a1 + 104);
        v6 = *(_QWORD *)(a1 + 64);
        v5 = 0;
        Destination = 0LL;
        if ( memmove_s_0(&Destination, 8uLL, (const void *const)(v6 + 8 * v3), 8uLL) )
        {
          v5 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
        }
        else
        {
          v7 = *(_QWORD *)(a1 + 64);
          v8 = v12;
          v12 = 0LL;
          *(_QWORD *)(v7 + 8 * v3) = v8;
          ++*(_DWORD *)(a1 + 96);
          DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v13);
          v13 = Destination;
        }
      }
    }
    if ( v14 )
    {
      v9 = v14 + 1;
      if ( LODWORD(v14->Ptr) == 1 )
      {
        LODWORD(v9->Ptr) += 0x10000000;
      }
      else
      {
        ReleaseSRWLockExclusive(v9);
      }
    }
  }
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v12);
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v13);
  if ( v5 >= 0 )
  {
    LODWORD(v11) = v3;
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageFolder *,0,0,0>::RaiseEvent(
                           (unsigned __int8)Destination,
                           *(unsigned __int8 *)(a1 + 100),
                           a1,
                           3LL,
                           v11);
  }
  return (unsigned int)v5;
}
