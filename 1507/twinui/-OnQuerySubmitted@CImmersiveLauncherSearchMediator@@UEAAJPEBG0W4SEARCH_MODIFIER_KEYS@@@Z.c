/*
 * XREFs of ?OnQuerySubmitted@CImmersiveLauncherSearchMediator@@UEAAJPEBG0W4SEARCH_MODIFIER_KEYS@@@Z @ 0x18027CBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherSearchMediator::OnQuerySubmitted(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 result; // rax
  unsigned int v8; // esi

  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             a1 + 120,
             a2,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
  {
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               a1 + 144,
               a3,
               0xFFFFFFFFFFFFFFFFuLL);
    if ( (int)result >= 0 )
    {
      if ( (a4 & 6) == 6 )
      {
        v8 = 1;
      }
      else
      {
        v8 = 0;
        if ( (a4 & 4) != 0 )
          v8 = 2;
      }
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 88) + 24LL))(*(_QWORD *)(a1 + 88), v8);
      if ( (int)result >= 0 )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 96) + 24LL))(*(_QWORD *)(a1 + 96), v8);
    }
  }
  return result;
}
