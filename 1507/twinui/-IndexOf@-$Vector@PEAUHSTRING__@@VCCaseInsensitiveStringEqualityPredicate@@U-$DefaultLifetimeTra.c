/*
 * XREFs of ?IndexOf@?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z @ 0x180408580
 * Callers:
 *     ?IndexOf@?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z @ 0x180408570 (-IndexOf@-$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$Default.c)
 * Callees:
 *     ??1CopyableHString@ExperienceManagerUtils@@QEAA@XZ @ 0x18004DD90 (--1CopyableHString@ExperienceManagerUtils@@QEAA@XZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801E6308 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ?IndexOfInternal@?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUHSTRING__@@IPEAU6@PEAIPEAE@Z @ 0x180408878 (-IndexOfInternal@-$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLif.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::IndexOf(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _BYTE *a4)
{
  HSTRING *v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rcx
  HRESULT v11; // ebx
  size_t v12; // rax
  __int64 i; // rbp
  __int64 v14; // rcx
  HSTRING *v15; // rdi
  __int64 v17; // [rsp+30h] [rbp-48h]
  _QWORD v18[3]; // [rsp+38h] [rbp-40h] BYREF
  int v19; // [rsp+80h] [rbp+8h] BYREF

  v17 = -2LL;
  *a3 = 0;
  *a4 = 0;
  v8 = 0LL;
  v9 = 0LL;
  XWinRT::SerializingLockPolicy::Read((__int64)v18, (RTL_SRWLOCK *)(a1 + 96), &v19);
  v11 = v19;
  if ( v19 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 72) )
    {
      v12 = 8LL * *(unsigned int *)(a1 + 64);
      if ( !is_mul_ok(*(unsigned int *)(a1 + 64), 8uLL) )
        v12 = -1LL;
      v8 = (HSTRING *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
      if ( v8 )
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 64); i = (unsigned int)(i + 1) )
        {
          v11 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 80) + 8 * i), &v8[i]);
          if ( v11 < 0 )
            break;
          v9 = (unsigned int)(v9 + 1);
        }
      }
      else
      {
        v11 = -2147024882;
      }
    }
    else
    {
      v11 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::IndexOfInternal(
              v10,
              *(_QWORD *)(a1 + 80),
              *(unsigned int *)(a1 + 64),
              a2,
              a3,
              a4,
              -2LL);
    }
  }
  v14 = v18[0];
  if ( v18[0] )
  {
    if ( *(_DWORD *)v18[0] == 1 )
      --*(_DWORD *)(v18[0] + 8LL);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v18[0] + 8LL));
    v18[0] = 0LL;
  }
  if ( v11 >= 0 )
  {
    if ( !(_DWORD)v9 )
      goto LABEL_22;
    v11 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::IndexOfInternal(
            v14,
            v8,
            (unsigned int)v9,
            a2,
            a3,
            a4,
            v17);
  }
  if ( (_DWORD)v9 )
  {
    v15 = v8;
    do
    {
      ExperienceManagerUtils::CopyableHString::~CopyableHString(v15++);
      --v9;
    }
    while ( v9 );
  }
LABEL_22:
  operator delete(v8);
  return (unsigned int)v11;
}
