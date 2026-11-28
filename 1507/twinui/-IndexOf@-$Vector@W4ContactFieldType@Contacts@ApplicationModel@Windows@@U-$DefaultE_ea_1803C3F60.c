/*
 * XREFs of ?IndexOf@?$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@W4ContactFieldType@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJW4ContactFieldType@Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x1803C3F60
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801E6308 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ?IndexOfInternal@?$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@W4ContactFieldType@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJPEAW4ContactFieldType@Contacts@ApplicationModel@5@IW46785@PEAIPEAE@Z @ 0x1803C4270 (-IndexOfInternal@-$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U-$DefaultEquali.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::ApplicationModel::Contacts::ContactFieldType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::ApplicationModel::Contacts::ContactFieldType,0,1,0>>::IndexOf(
        __int64 a1,
        int a2,
        _DWORD *a3,
        _BYTE *a4)
{
  _DWORD *v8; // rsi
  int v9; // ebp
  int v10; // ecx
  int v11; // ebx
  size_t v12; // rax
  __int64 v13; // r8
  int v14; // ecx
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  int v17; // [rsp+70h] [rbp+8h] BYREF

  *a3 = 0;
  *a4 = 0;
  v8 = 0LL;
  v9 = 0;
  XWinRT::SerializingLockPolicy::Read((__int64)&v16, (RTL_SRWLOCK *)(a1 + 96), &v17);
  v11 = v17;
  if ( v17 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 72) )
    {
      v12 = 4LL * *(unsigned int *)(a1 + 64);
      if ( !is_mul_ok(*(unsigned int *)(a1 + 64), 4uLL) )
        v12 = -1LL;
      v8 = operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
      if ( v8 )
      {
        v13 = 0LL;
        if ( *(_DWORD *)(a1 + 64) )
        {
          v11 = 0;
          do
          {
            ++v9;
            v8[v13] = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 4 * v13);
            v13 = (unsigned int)(v13 + 1);
          }
          while ( (unsigned int)v13 < *(_DWORD *)(a1 + 64) );
        }
      }
      else
      {
        v11 = -2147024882;
      }
    }
    else
    {
      v11 = Windows::Foundation::Collections::Internal::Vector<enum Windows::ApplicationModel::Contacts::ContactFieldType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::ApplicationModel::Contacts::ContactFieldType,0,1,0>>::IndexOfInternal(
              v10,
              *(_QWORD *)(a1 + 80),
              *(_DWORD *)(a1 + 64),
              a2,
              (__int64)a3,
              (__int64)a4);
    }
  }
  v14 = v16;
  if ( v16 )
  {
    if ( *(_DWORD *)v16 == 1 )
      --*(_DWORD *)(v16 + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v16 + 8));
    v16 = 0LL;
  }
  if ( v11 >= 0 && v9 )
    v11 = Windows::Foundation::Collections::Internal::Vector<enum Windows::ApplicationModel::Contacts::ContactFieldType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::ApplicationModel::Contacts::ContactFieldType,0,1,0>>::IndexOfInternal(
            v14,
            (_DWORD)v8,
            v9,
            a2,
            (__int64)a3,
            (__int64)a4);
  operator delete[](v8);
  return (unsigned int)v11;
}
