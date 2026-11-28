/*
 * XREFs of ?GetIItemImageRenderer@CFileSystemTileRenderingData@@UEAAJPEAPEAUIItemImageRenderer@@@Z @ 0x1803397F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileRenderingData::GetIItemImageRenderer(
        CFileSystemTileRenderingData *this,
        struct IItemImageRenderer **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = 2147500037LL;
  if ( *((_QWORD *)this + 29) )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IItemImageRenderer **))this + 29))(
             *((_QWORD *)this + 29),
             &GUID_2977333e_44eb_464a_aab8_f424a5cf3439,
             a2);
  return result;
}
