/*
 * XREFs of ?GetMany@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAI@Z @ 0x18023CC30
 * Callers:
 *     <none>
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x1800C3B38 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801E6308 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x18023DCE0 (-Localize@ReferencedGitCookie@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@Appl.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18026A42C (-Release@ReferencedGitCookie@-$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@deta.c)
 *     ??$Construct@UIContact@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@1@V231@@Z @ 0x1803AF8FC (--$Construct@UIContact@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPE.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        unsigned int *a5)
{
  unsigned __int64 v5; // rdi
  _QWORD *v6; // rbx
  unsigned int v9; // esi
  unsigned int v10; // r14d
  Microsoft::WRL::WeakRef *v11; // r15
  size_t v12; // rax
  Microsoft::WRL::WeakRef *v13; // rax
  unsigned int v14; // ecx
  int v15; // ebp
  unsigned int v16; // edx
  _QWORD *v17; // r12
  __int64 v18; // r15
  unsigned int v19; // r12d
  _QWORD *v20; // r15
  Microsoft::WRL::WeakRef *v21; // rbx
  unsigned int v22; // ecx
  _QWORD *v23; // rdi
  __int64 v24; // rbx
  _QWORD *v25; // rdi
  __int64 v26; // r14
  Microsoft::WRL::WeakRef *v28; // [rsp+20h] [rbp-78h]
  __m128i v29; // [rsp+30h] [rbp-68h] BYREF
  __int64 v30[11]; // [rsp+40h] [rbp-58h] BYREF
  int v31; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v32; // [rsp+A8h] [rbp+10h]
  unsigned int v33; // [rsp+B0h] [rbp+18h]
  _QWORD *v34; // [rsp+B8h] [rbp+20h]

  v34 = a4;
  v32 = a2;
  v5 = a3;
  v31 = 0;
  v6 = a4;
  v9 = 0;
  v10 = 0;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  v28 = 0LL;
  v11 = 0LL;
  *a5 = 0;
  XWinRT::SerializingLockPolicy::Read((__int64)v30, (RTL_SRWLOCK *)(a1 + 104), &v31);
  if ( *(_DWORD *)(a1 + 80) )
  {
    v12 = 16 * v5;
    if ( !is_mul_ok(v5, 0x10uLL) )
      v12 = -1LL;
    v13 = (Microsoft::WRL::WeakRef *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
    v28 = v13;
    v11 = v13;
    if ( v13 )
    {
      `vector constructor iterator'(
        v13,
        16LL,
        v5,
        (CTTEDPowerMonitor *(__fastcall *)(CTTEDPowerMonitor *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
    }
    else
    {
      v11 = 0LL;
      v28 = 0LL;
    }
    v6 = v34;
  }
  v14 = *(_DWORD *)(a1 + 72);
  v33 = v14;
  if ( a2 <= v14 )
  {
    v15 = v31;
  }
  else
  {
    v15 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
    v14 = v33;
  }
  if ( v15 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 80) )
    {
      if ( (_DWORD)v5 )
      {
        do
        {
          if ( v10 + a2 >= v14 )
            break;
          v29 = *(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * (v10 + a2));
          v15 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::IContact>(
                  (char *)v11 + 16 * v10,
                  &v29);
          if ( v15 < 0 )
            break;
          v14 = v33;
          ++v10;
        }
        while ( v10 < (unsigned int)v5 );
      }
      goto LABEL_30;
    }
    if ( !(_DWORD)v5 )
      goto LABEL_30;
    v16 = a2;
    v17 = v6;
    v31 = v16;
    while ( v16 < v14 )
    {
      v15 = 0;
      v29 = *(__m128i *)(*(_QWORD *)(a1 + 88) + 16LL * v16);
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v29, 8)) )
      {
        v15 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie::Localize(
                v29.m128i_i64[0],
                v17);
      }
      else
      {
        v18 = v29.m128i_i64[0];
        *v17 = v29.m128i_i64[0];
        if ( !v18 )
          goto LABEL_28;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
      }
      v16 = v31;
LABEL_28:
      if ( v15 >= 0 )
      {
        v14 = v33;
        ++v16;
        ++v9;
        v31 = v16;
        ++v17;
        if ( v9 < (unsigned int)v5 )
          continue;
      }
      break;
    }
  }
LABEL_30:
  if ( v30[0] )
  {
    if ( *(_DWORD *)v30[0] == 1 )
      --*(_DWORD *)(v30[0] + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v30[0] + 8));
    v30[0] = 0LL;
  }
  if ( v15 < 0 )
  {
LABEL_48:
    if ( v9 )
    {
      v23 = v34;
      v24 = v9;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v23++);
        --v24;
      }
      while ( v24 );
    }
    if ( v9 < v10 )
    {
      v25 = (_QWORD *)((char *)v28 + 16 * v9);
      v26 = v10 - v9;
      do
      {
        if ( *((_BYTE *)v25 + 8) )
        {
          XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>::ReferencedGitCookie::Release(*v25);
        }
        else if ( *v25 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v25 + 16LL))(*v25);
        }
        *v25 = 0LL;
        *((_BYTE *)v25 + 8) = 0;
        v25 += 2;
        --v26;
      }
      while ( v26 );
    }
  }
  else
  {
    if ( v10 )
    {
      v19 = 0;
      if ( (_DWORD)v5 )
      {
        v20 = v34;
        v21 = v28;
        v22 = v33;
        while ( v19 + v32 < v22 )
        {
          *v20 = 0LL;
          v15 = 0;
          if ( *((_BYTE *)v21 + 8) )
          {
            v15 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie::Localize(
                    *(_QWORD *)v21,
                    v20);
            if ( v15 >= 0 )
            {
              XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>::ReferencedGitCookie::Release(*(_QWORD *)v21);
              *(_QWORD *)v21 = 0LL;
              *((_BYTE *)v21 + 8) = 0;
            }
            v22 = v33;
          }
          else
          {
            *v20 = *(_QWORD *)v21;
            *(_QWORD *)v21 = 0LL;
          }
          if ( v15 < 0 )
            goto LABEL_48;
          ++v9;
          ++v19;
          ++v20;
          v21 = (Microsoft::WRL::WeakRef *)((char *)v21 + 16);
          if ( v19 >= (unsigned int)v5 )
            break;
        }
      }
    }
    *a5 = v9;
  }
  operator delete(v28);
  return (unsigned int)v15;
}
