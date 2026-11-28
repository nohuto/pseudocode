/*
 * XREFs of ?GetIItem@CFileSystemTileRenderingData@@UEAAJPEAPEAUIItem@@@Z @ 0x180339790
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileRenderingData::GetIItem(CFileSystemTileRenderingData *this, struct IItem **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = 2147500037LL;
  if ( *((_QWORD *)this + 28) )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IItem **))this + 28))(
             *((_QWORD *)this + 28),
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             a2);
  return result;
}
