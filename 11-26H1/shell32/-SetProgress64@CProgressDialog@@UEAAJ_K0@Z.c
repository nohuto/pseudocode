/*
 * XREFs of ?SetProgress64@CProgressDialog@@UEAAJ_K0@Z @ 0x180177020
 * Callers:
 *     ?UpdateProgress@CProgressDialog@@UEAAJ_K0@Z @ 0x180177010 (-UpdateProgress@CProgressDialog@@UEAAJ_K0@Z.c)
 *     ?SetProgress@CProgressDialog@@UEAAJKK@Z @ 0x1803C41E0 (-SetProgress@CProgressDialog@@UEAAJKK@Z.c)
 *     ?_BeginAction@CProgressDialog@@AEAAJK@Z @ 0x1803C47B4 (-_BeginAction@CProgressDialog@@AEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProgressDialog::SetProgress64(CProgressDialog *this)
{
  unsigned int v2; // ebx

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  if ( !v2 )
    PostMessageW(*((HWND *)this + 12), 0x8007u, 0LL, 0LL);
  return v2;
}
