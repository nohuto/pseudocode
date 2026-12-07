/*
 * XREFs of ?SetProgress64@CProgressDialog@@UEAAJ_K0@Z
 * Callers:
 *     ?_BeginAction@CProgressDialog@@AEAAJK@Z
 *     ?SetProgress@CProgressDialog@@UEAAJKK@Z
 *     ?UpdateProgress@CProgressDialog@@UEAAJ_K0@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProgressDialog::SetProgress64(CProgressDialog *this)
{
  unsigned int v2; // ebx

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  if ( !v2 )
  {
    PostMessageW(*((HWND *)this + 12), 0x8007u, 0LL, 0LL);
  }
  return v2;
}
