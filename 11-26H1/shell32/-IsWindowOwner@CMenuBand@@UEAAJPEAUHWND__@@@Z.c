/*
 * XREFs of ?IsWindowOwner@CMenuBand@@UEAAJPEAUHWND__@@@Z @ 0x1801BCA30
 * Callers:
 *     ?_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z @ 0x1805577E0 (-_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::IsWindowOwner(CMenuBand *this, HWND a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 result; // rax

  v4 = *((_QWORD *)this + 11);
  if ( !v4 || (result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4), (_DWORD)result) )
  {
    v5 = *((_QWORD *)this + 10);
    return !v5 || (*(unsigned int (__fastcall **)(__int64, HWND))(*(_QWORD *)v5 + 32LL))(v5, a2) != 0;
  }
  return result;
}
