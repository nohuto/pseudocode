/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z
 * Callers:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ
 *     ?GetDescription@CByValueOperationInterrupt@@UEAAJPEAPEAG@Z
 *     ?GetTitle@CByValueOperationInterrupt@@UEAAJPEAPEAG@Z
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = -1LL;
  if ( *(_QWORD *)(a2 + 8) == -1LL )
  {
    if ( *(_QWORD *)a2 )
    {
      do
      {
        ++v2;
      }
      while ( *(_WORD *)(*(_QWORD *)a2 + 2 * v2) );
    }
    else
    {
      v2 = 0LL;
    }
  }
  else
  {
    v2 = *(_QWORD *)(a2 + 8);
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           a1,
           *(_WORD **)a2,
           v2);
}
