/*
 * XREFs of ?GetMany@?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x180407400
 * Callers:
 *     ?GetMany@?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x1804070D0 (-GetMany@-$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$Default.c)
 * Callees:
 *     ??1CopyableHString@ExperienceManagerUtils@@QEAA@XZ @ 0x18004DD90 (--1CopyableHString@ExperienceManagerUtils@@QEAA@XZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801E6308 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        HSTRING *a4,
        _DWORD *a5)
{
  HSTRING *v5; // r14
  size_t v6; // rdi
  __int64 v9; // rbx
  unsigned int v10; // r15d
  unsigned int v11; // r12d
  HRESULT v12; // esi
  unsigned int i; // ecx
  _QWORD v15[10]; // [rsp+28h] [rbp-50h] BYREF
  void *v16; // [rsp+80h] [rbp+8h]
  HRESULT v17; // [rsp+88h] [rbp+10h] BYREF

  v5 = a4;
  v6 = a3;
  v9 = 0LL;
  v10 = 0;
  v17 = 0;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  v16 = 0LL;
  XWinRT::SerializingLockPolicy::Read((__int64)v15, (RTL_SRWLOCK *)(a1 + 96), &v17);
  if ( *(_DWORD *)(a1 + 72) )
    v16 = operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  v11 = *(_DWORD *)(a1 + 64);
  if ( a2 <= v11 )
  {
    v12 = v17;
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
      if ( (_DWORD)v6 )
      {
        do
        {
          if ( v10 + a2 >= v11 )
            break;
          v12 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 80) + 8LL * (v10 + a2)), &v5[v10]);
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
        if ( (unsigned int)v9 + a2 >= v11 )
          break;
        v12 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 80) + 8LL * ((unsigned int)v9 + a2)), &v5[v9]);
        if ( v12 < 0 )
          break;
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 < (unsigned int)v6 );
    }
  }
  if ( v15[0] )
  {
    if ( *(_DWORD *)v15[0] == 1 )
      --*(_DWORD *)(v15[0] + 8LL);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v15[0] + 8LL));
    v15[0] = 0LL;
  }
  if ( v12 < 0 )
  {
    if ( (_DWORD)v9 )
    {
      do
      {
        ExperienceManagerUtils::CopyableHString::~CopyableHString(v5++);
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
  operator delete(v16);
  return (unsigned int)v12;
}
