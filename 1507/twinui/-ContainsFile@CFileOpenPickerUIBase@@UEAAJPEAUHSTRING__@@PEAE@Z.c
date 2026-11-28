/*
 * XREFs of ?ContainsFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x1803F4470
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18007C7F0 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?ContainsKey@?$CHashTable@XG@@QEBAJPEBG@Z @ 0x1803E93B4 (-ContainsKey@-$CHashTable@XG@@QEBAJPEBG@Z.c)
 */

__int64 __fastcall CFileOpenPickerUIBase::ContainsFile(CFileOpenPickerUIBase *this, HSTRING a2, bool *a3)
{
  int Lpcwstr; // ebx
  HSTRING v7; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int8 *v8; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  *a3 = 0;
  Lpcwstr = Windows::Internal::String::GetLpcwstr(&v7, (PCWSTR *)&v8);
  if ( Lpcwstr >= 0 )
    *a3 = (int)CHashTable<void,unsigned short>::ContainsKey((CFileOpenPickerUIBase *)((char *)this + 96), v8) >= 0;
  return (unsigned int)Lpcwstr;
}
