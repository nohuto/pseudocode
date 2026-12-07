/*
 * XREFs of ?Destroy@CHyperlinkPropertyControl@@UEAAJXZ
 * Callers:
 *     ?Destroy@CHyperlinkPropertyControl@@W7EAAJXZ
 * Callees:
 *     ?Destroy@CPropertyControlBase@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CHyperlinkPropertyControl::Destroy(CHyperlinkPropertyControl *this)
{
  unsigned int v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // edi

  v2 = CPropertyControlBase::Destroy(this);
  v3 = *((_QWORD *)this + 38);
  v4 = v2;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 16LL))(*((_QWORD *)this + 38));
    *((_QWORD *)this + 38) = 0LL;
  }
  return v4;
}
