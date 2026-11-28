/*
 * XREFs of ?ReplaceAll@?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@5@@Z @ 0x180091D50
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x18001372C (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x18001473C (-RaiseEvent@-$VectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Wi.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180025C24 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??$Construct@UIDesktopAppInfo@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIDesktopAppInfo@DataModel@SystemSettings@@PEAU234@@Z @ 0x18022D564 (--$Construct@UIDesktopAppInfo@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAP.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18022D5E0 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3)
{
  char *v6; // rsi
  unsigned int v7; // r14d
  int v8; // ebx
  __int64 v9; // rdi
  unsigned int v10; // eax
  char *v11; // rax
  char *v12; // r14
  __int64 v14[3]; // [rsp+38h] [rbp-30h] BYREF
  int v15; // [rsp+88h] [rbp+20h] BYREF

  v15 = 0;
  v6 = 0LL;
  v7 = 0;
  if ( a2 )
  {
    v6 = (char *)malloc(8LL * a2);
    if ( !v6 )
      return (unsigned int)-2147024882;
    v7 = a2;
  }
  v9 = 0LL;
  if ( v7 )
  {
    while ( 1 )
    {
      v8 = XWinRT::InterfaceLifetimeTraits::Construct<SystemSettings::DataModel::IDesktopAppInfo>(&v6[8 * v9], *a3);
      v15 = v8;
      if ( v8 < 0 )
        break;
      v9 = (unsigned int)(v9 + 1);
      ++a3;
      if ( (unsigned int)v9 >= v7 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    XWinRT::SerializingLockPolicy::Write((__int64)v14, a1 + 72, &v15);
    v8 = v15;
    if ( v15 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v15);
      v8 = 0;
      v10 = *(_DWORD *)(a1 + 40);
      *(_DWORD *)(a1 + 40) = v9;
      v9 = v10;
      *(_DWORD *)(a1 + 44) = v7;
      *(_DWORD *)(a1 + 48) = 0;
      v11 = *(char **)(a1 + 56);
      *(_QWORD *)(a1 + 56) = v6;
      v6 = v11;
      ++*(_DWORD *)(a1 + 88);
    }
    if ( v14[0] )
    {
      if ( *(_DWORD *)v14[0] == 1 )
        *(_DWORD *)(v14[0] + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v14[0] + 8));
      v14[0] = 0LL;
    }
  }
  if ( v6 )
  {
    if ( (_DWORD)v9 )
    {
      v12 = v6;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v12);
        v12 += 8;
        --v9;
      }
      while ( v9 );
    }
    free(v6);
  }
  if ( v8 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,0,0,0>::RaiseEvent();
  return (unsigned int)v8;
}
