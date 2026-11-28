/*
 * XREFs of ?GetMany@?$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@W4ContactFieldType@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAW4ContactFieldType@Contacts@ApplicationModel@5@PEAI@Z @ 0x1803C2490
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801E6308 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::ApplicationModel::Contacts::ContactFieldType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::ApplicationModel::Contacts::ContactFieldType,0,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned int *a5)
{
  size_t v5; // rbx
  _DWORD *v6; // r14
  unsigned int v9; // ebp
  unsigned int v10; // r13d
  unsigned int v11; // r15d
  int v12; // edi
  unsigned int v13; // edx
  __int64 v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // rcx
  unsigned int i; // ecx
  _QWORD v19[9]; // [rsp+20h] [rbp-48h] BYREF
  void *v20; // [rsp+70h] [rbp+8h]
  int v21; // [rsp+78h] [rbp+10h] BYREF

  v5 = a3;
  v21 = 0;
  v6 = a4;
  v9 = 0;
  v10 = 0;
  if ( a3 )
    memset_0(a4, 0, 4LL * a3);
  v20 = 0LL;
  *a5 = 0;
  XWinRT::SerializingLockPolicy::Read((__int64)v19, (RTL_SRWLOCK *)(a1 + 96), &v21);
  if ( *(_DWORD *)(a1 + 72) )
    v20 = operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  v11 = *(_DWORD *)(a1 + 64);
  if ( a2 <= v11 )
  {
    v12 = v21;
  }
  else
  {
    v12 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
  }
  if ( v12 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 72) )
    {
      if ( (_DWORD)v5 )
      {
        v13 = a2;
        do
        {
          if ( v13 >= v11 )
            break;
          v12 = 0;
          v14 = v13;
          ++v10;
          ++v13;
          *v6++ = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 4 * v14);
        }
        while ( v10 < (unsigned int)v5 );
      }
    }
    else if ( (_DWORD)v5 )
    {
      v15 = a2;
      do
      {
        if ( v15 >= v11 )
          break;
        v12 = 0;
        v16 = v15;
        ++v9;
        ++v15;
        *v6++ = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 4 * v16);
      }
      while ( v9 < (unsigned int)v5 );
    }
  }
  if ( v19[0] )
  {
    if ( *(_DWORD *)v19[0] == 1 )
      --*(_DWORD *)(v19[0] + 8LL);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v19[0] + 8LL));
    v19[0] = 0LL;
  }
  if ( v12 >= 0 )
  {
    if ( v10 )
    {
      for ( i = 0; i < (unsigned int)v5; ++i )
      {
        if ( i + a2 >= v11 )
          break;
        v12 = 0;
        ++v9;
      }
    }
    *a5 = v9;
  }
  operator delete[](v20);
  return (unsigned int)v12;
}
