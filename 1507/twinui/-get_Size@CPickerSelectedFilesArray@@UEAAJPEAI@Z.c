/*
 * XREFs of ?get_Size@CPickerSelectedFilesArray@@UEAAJPEAI@Z @ 0x18040E3C0
 * Callers:
 *     ?get_Size@CPickerSelectedFilesArray@@WBI@EAAJPEAI@Z @ 0x18015B450 (-get_Size@CPickerSelectedFilesArray@@WBI@EAAJPEAI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPickerSelectedFilesArray::get_Size(CPickerSelectedFilesArray *this, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v3; // rdi

  result = 0LL;
  *a2 = 0;
  v3 = *((_QWORD *)this + 7);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v3 + 56LL))(*((_QWORD *)this + 7), a2);
  return result;
}
