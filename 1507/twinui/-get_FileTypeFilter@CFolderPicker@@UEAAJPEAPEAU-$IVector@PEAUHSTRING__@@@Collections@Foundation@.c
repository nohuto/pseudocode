/*
 * XREFs of ?get_FileTypeFilter@CFolderPicker@@UEAAJPEAPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x18040E280
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFolderPicker::get_FileTypeFilter(__int64 a1, __int64 a2)
{
  return (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64))(a1 - 216))(
           *(_QWORD *)(a1 - 216),
           &GUID_98b9acc1_4b56_532e_ac73_03d5291cca90,
           a2);
}
