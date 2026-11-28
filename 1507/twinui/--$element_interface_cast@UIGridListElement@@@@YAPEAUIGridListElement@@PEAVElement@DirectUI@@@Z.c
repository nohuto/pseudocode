/*
 * XREFs of ??$element_interface_cast@UIGridListElement@@@@YAPEAUIGridListElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE74
 * Callers:
 *     ??$GetTileInterface@UIGridListElement@@@CGridContent@@QEAAPEAUIGridListElement@@I@Z @ 0x1802CB94C (--$GetTileInterface@UIGridListElement@@@CGridContent@@QEAAPEAUIGridListElement@@I@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall element_interface_cast<IGridListElement>(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 200LL))(
         a1,
         &GUID_5aab785e_2b99_4432_8303_90e132d0497f,
         &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
