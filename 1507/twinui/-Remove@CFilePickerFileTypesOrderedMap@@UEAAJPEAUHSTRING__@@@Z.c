/*
 * XREFs of ?Remove@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@@Z @ 0x18040B080
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_LookupValue@CFilePickerFileTypesOrderedMap@@AEAAJPEAUHSTRING__@@PEAI@Z @ 0x18040D4D8 (-_LookupValue@CFilePickerFileTypesOrderedMap@@AEAAJPEAUHSTRING__@@PEAI@Z.c)
 */

__int64 __fastcall CFilePickerFileTypesOrderedMap::Remove(CFilePickerFileTypesOrderedMap *this, HSTRING a2)
{
  __int64 result; // rax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  result = CFilePickerFileTypesOrderedMap::_LookupValue((CFilePickerFileTypesOrderedMap *)((char *)this - 16), a2, &v4);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 4) + 96LL))(*((_QWORD *)this + 4), v4);
  return result;
}
