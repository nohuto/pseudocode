/*
 * XREFs of ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ @ 0x180012930
 * Callers:
 *     ?EncodeExclusionName@CRemoveExclusion@DataModel@SystemSettings@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@@Z @ 0x1801E1748 (-EncodeExclusionName@CRemoveExclusion@DataModel@SystemSettings@@QEAAJAEBV-$NativeString@V-$CoTas.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount(
        _QWORD *a1)
{
  __int64 result; // rax

  result = a1[1];
  if ( result == -1 )
  {
    if ( *a1 )
    {
      do
        ++result;
      while ( *(_WORD *)(*a1 + 2 * result) );
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
