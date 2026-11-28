/*
 * XREFs of ?_RegisterViewSettings@CListViewHost@@AEAAJPEAUIViewSettings@@@Z @ 0x1800BC824
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800BC940 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::_RegisterViewSettings(CListViewHost *this, struct IViewSettings *a2)
{
  _QWORD *v2; // rdi
  __int64 result; // rax

  v2 = (_QWORD *)((char *)this + 1048);
  result = (**(__int64 (__fastcall ***)(struct IViewSettings *, GUID *, char *))a2)(
             a2,
             &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
             (char *)this + 1048);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v2 + 304LL))(
             *v2,
             ((unsigned __int64)this + 80) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
             (char *)this + 1056);
  return result;
}
