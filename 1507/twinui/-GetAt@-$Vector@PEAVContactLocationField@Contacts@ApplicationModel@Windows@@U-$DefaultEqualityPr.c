/*
 * XREFs of ?GetAt@?$Vector@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIContactLocationField@Contacts@ApplicationModel@5@@Z @ 0x180406260
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801E6308 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??$Construct@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIContactInstantMessageField@Contacts@ApplicationModel@Windows@@PEAU2345@@Z @ 0x18022BBD0 (--$Construct@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeT.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::ContactLocationField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::ContactLocationField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::ContactLocationField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::ContactLocationField *>>::GetAt(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3)
{
  __int64 v4; // rsi
  int v6; // ebx
  _QWORD v8[6]; // [rsp+28h] [rbp-30h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF

  v4 = a2;
  *a3 = 0LL;
  XWinRT::SerializingLockPolicy::Read((__int64)v8, (RTL_SRWLOCK *)(a1 + 72), &v9);
  v6 = v9;
  if ( v9 >= 0 )
  {
    if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 40) )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v6 >= 0 )
    {
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(a3);
      v6 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::IContactInstantMessageField>(
             a3,
             *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v4));
    }
  }
  if ( v8[0] )
  {
    if ( *(_DWORD *)v8[0] == 1 )
      --*(_DWORD *)(v8[0] + 8LL);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v8[0] + 8LL));
    v8[0] = 0LL;
  }
  if ( v6 >= 0 )
    return 0;
  return (unsigned int)v6;
}
