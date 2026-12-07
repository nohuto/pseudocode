/*
 * XREFs of ?IndexOf@?$Vector@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@UCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@UCoreKeyboardPositionAndSizeOptionLifetimeTraits@8@U?$DefaultVectorOptions@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UEAAJUCoreKeyboardPositionAndSizeOption@Core@Text@2UI@5@PEAIPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?IndexOfInternal@?$Vector@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@UCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@UCoreKeyboardPositionAndSizeOptionLifetimeTraits@8@U?$DefaultVectorOptions@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@AEAAJPEAUCoreKeyboardPositionAndSizeOption@Core@Text@2UI@5@IU678295@PEAIPEAE@Z
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>::IndexOf(
        __int64 a1,
        __m128i *a2,
        unsigned int *a3,
        _BYTE *a4)
{
  const struct std::nothrow_t *v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __m128i v12; // xmm1
  __int64 v13; // rdx
  __m128i v14; // xmm0
  __m128i v16[3]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v17; // [rsp+60h] [rbp-28h]
  int v18; // [rsp+90h] [rbp+8h] BYREF
  RTL_SRWLOCK *v19; // [rsp+A0h] [rbp+18h] BYREF

  *a3 = 0;
  *a4 = 0;
  v18 = 0;
  XWinRT::SerializingLockPolicy::Read(&v19, (RTL_SRWLOCK *)(a1 + 80), &v18);
  v10 = v18;
  if ( v18 >= 0 )
  {
    v11 = *(_DWORD *)(a1 + 48);
    v12 = a2[1];
    v13 = *(_QWORD *)(a1 + 64);
    v16[0] = *a2;
    v14 = a2[2];
    v16[1] = v12;
    v12.m128i_i64[0] = a2[3].m128i_i64[0];
    v16[2] = v14;
    v17 = v12.m128i_i64[0];
    v10 = Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>::IndexOfInternal(
            v9,
            v13,
            v11,
            v16,
            a3,
            a4,
            v16[0].m128i_i64[0]);
  }
  if ( v19 )
  {
    if ( LODWORD(v19->Ptr) == 1 )
    {
      --LODWORD(v19[1].Ptr);
    }
    else
    {
      ReleaseSRWLockShared(v19 + 1);
    }
  }
  operator delete(0LL, v8);
  return v10;
}
