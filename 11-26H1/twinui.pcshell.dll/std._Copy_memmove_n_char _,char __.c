/*
 * XREFs of ??$_Copy_memmove_n@PEADPEAD@std@@YAPEADPEAD_K0@Z
 * Callers:
 *     ??$_Integer_to_chars@H@std@@YA?AUto_chars_result@0@PEADQEADHH@Z
 * Callees:
 *     memmove_0
 */

__int64 __fastcall std::_Copy_memmove_n<char *,char *>(void *Src, size_t Size, void *a3)
{
  memmove_0(a3, Src, Size);
  return (__int64)a3 + Size;
}
