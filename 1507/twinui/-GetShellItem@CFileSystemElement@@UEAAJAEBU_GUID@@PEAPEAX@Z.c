/*
 * XREFs of ?GetShellItem@CFileSystemElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180365580
 * Callers:
 *     ?GetShellItem@CFileSystemElement@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1803655F0 (-GetShellItem@CFileSystemElement@@UEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemElement::GetShellItem(CFileSystemElement *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147549183LL;
  if ( *((_QWORD *)this + 43) )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 43))(
             *((_QWORD *)this + 43),
             a2,
             a3);
  return result;
}
