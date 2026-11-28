/*
 * XREFs of ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1800BEC68
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800BC940 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x180236708 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x18048FFF0 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_UpdateSelectionMode(CListViewHost *this)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  int v4; // eax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v5; // [rsp+30h] [rbp-38h] BYREF

  if ( (*((_DWORD *)this + 258) & 0x8000) != 0 )
  {
    v3 = 72LL;
  }
  else
  {
    memset(&v5, 0, sizeof(v5));
    v2 = 0;
    SHGetSetSettings(&v5, 0x80u, 0);
    if ( !__CFSHR__(*(_DWORD *)&v5, 6) )
      v2 = 72;
    v3 = v2;
  }
  v4 = *((_DWORD *)this + 258);
  if ( (v4 & 0x4040000) != 0 )
  {
    v3 = (unsigned int)v3 | 0x100004;
  }
  else if ( (v4 & 0x8000000) != 0 )
  {
    v3 = v3 & 0xF7FFFFF3 | 0x8000004;
  }
  (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 114) + 648LL))(
    *((_QWORD *)this + 114),
    135266508LL,
    v3,
    0LL);
}
