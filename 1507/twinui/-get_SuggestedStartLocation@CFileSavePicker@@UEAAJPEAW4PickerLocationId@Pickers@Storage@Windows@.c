/*
 * XREFs of ?get_SuggestedStartLocation@CFileSavePicker@@UEAAJPEAW4PickerLocationId@Pickers@Storage@Windows@@@Z @ 0x18040E4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePicker::get_SuggestedStartLocation(
        CFileSavePicker *this,
        enum Windows::Storage::Pickers::PickerLocationId *a2)
{
  unsigned __int64 v2; // r8
  int v4; // r9d
  _QWORD *v5; // rcx
  __int64 v6; // rax

  *(_DWORD *)a2 = 0;
  v2 = 0LL;
  v4 = -2147024809;
  do
  {
    if ( v2 >= 0x90 )
      break;
    v5 = *(_QWORD **)((char *)&unk_18069A960 + v2 + 8);
    v6 = *v5 - *((_QWORD *)this - 29);
    if ( *v5 == *((_QWORD *)this - 29) )
      v6 = v5[1] - *((_QWORD *)this - 28);
    if ( !v6 )
    {
      v4 = 0;
      *(_DWORD *)a2 = *(_DWORD *)((char *)&unk_18069A960 + v2);
    }
    v2 += 16LL;
  }
  while ( v4 < 0 );
  return 0LL;
}
