/*
 * XREFs of ?PutWord@CKeywordStringWordSink@@UEAAJKPEBGKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z
 */

__int64 __fastcall CKeywordStringWordSink::PutWord(CKeywordStringWordSink *this, unsigned int a2, unsigned __int16 *a3)
{
  PROPVARIANT *v3; // rbx
  __int64 result; // rax

  v3 = (PROPVARIANT *)((char *)this + 24);
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
             (_QWORD *)this + 3,
             a3,
             a2);
  if ( (int)result >= 0 )
  {
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v3, L" ");
  }
  return result;
}
