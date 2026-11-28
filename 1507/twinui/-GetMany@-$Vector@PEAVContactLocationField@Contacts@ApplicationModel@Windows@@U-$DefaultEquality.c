/*
 * XREFs of ?GetMany@?$Vector@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIContactLocationField@Contacts@ApplicationModel@5@PEAI@Z @ 0x1803D32F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801E6308 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??$Construct@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIContactInstantMessageField@Contacts@ApplicationModel@Windows@@PEAU2345@@Z @ 0x18022BBD0 (--$Construct@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeT.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::ContactLocationField *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::ContactLocationField *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::ContactLocationField *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::ContactLocationField *>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _DWORD *a5)
{
  _QWORD *v5; // r14
  size_t v6; // rdi
  __int64 v9; // rbx
  unsigned int v10; // r15d
  unsigned int v11; // r12d
  int v12; // esi
  __int64 v13; // rax
  unsigned int i; // ecx
  _QWORD v16[10]; // [rsp+28h] [rbp-50h] BYREF
  void *v17; // [rsp+80h] [rbp+8h]
  int v18; // [rsp+88h] [rbp+10h] BYREF

  v5 = a4;
  v6 = a3;
  v9 = 0LL;
  v10 = 0;
  v18 = 0;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  v17 = 0LL;
  XWinRT::SerializingLockPolicy::Read((__int64)v16, (RTL_SRWLOCK *)(a1 + 72), &v18);
  if ( *(_DWORD *)(a1 + 48) )
    v17 = operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  v11 = *(_DWORD *)(a1 + 40);
  if ( a2 <= v11 )
  {
    v12 = v18;
  }
  else
  {
    v12 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
  }
  if ( v12 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      if ( (_DWORD)v6 )
      {
        do
        {
          if ( v10 + a2 >= v11 )
            break;
          v12 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::IContactInstantMessageField>(
                  &v5[v10],
                  *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * (v10 + a2)));
          if ( v12 < 0 )
            break;
          ++v10;
        }
        while ( v10 < (unsigned int)v6 );
      }
    }
    else if ( (_DWORD)v6 )
    {
      do
      {
        v13 = (unsigned int)v9 + a2;
        if ( (unsigned int)v13 >= v11 )
          break;
        v12 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::IContactInstantMessageField>(
                &v5[v9],
                *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v13));
        if ( v12 < 0 )
          break;
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 < (unsigned int)v6 );
    }
  }
  if ( v16[0] )
  {
    if ( *(_DWORD *)v16[0] == 1 )
      --*(_DWORD *)(v16[0] + 8LL);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v16[0] + 8LL));
    v16[0] = 0LL;
  }
  if ( v12 < 0 )
  {
    if ( (_DWORD)v9 )
    {
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v5++);
        --v9;
      }
      while ( v9 );
    }
  }
  else
  {
    if ( v10 )
    {
      for ( i = 0; i < (unsigned int)v6; ++i )
      {
        if ( i + a2 >= v11 )
          break;
        v12 = 0;
        LODWORD(v9) = v9 + 1;
      }
    }
    *a5 = v9;
  }
  operator delete[](v17);
  return (unsigned int)v12;
}
