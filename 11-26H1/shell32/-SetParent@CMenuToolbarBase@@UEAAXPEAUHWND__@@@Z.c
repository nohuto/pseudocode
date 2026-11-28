/*
 * XREFs of ?SetParent@CMenuToolbarBase@@UEAAXPEAUHWND__@@@Z @ 0x180565850
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuToolbarBase::SetParent(CMenuToolbarBase *this, HWND a2)
{
  HWND *v4; // rbx
  __int64 v5; // rax
  __m128i si128; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    v4 = (HWND *)((char *)this + 16);
    if ( !*((_QWORD *)this + 2) )
      (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 192LL))(this);
  }
  else
  {
    v5 = *(_QWORD *)this;
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, __m128i *, _QWORD))(v5 + 176))(this, 0LL, &si128, 0LL);
    v4 = (HWND *)((char *)this + 16);
  }
  if ( *v4 )
  {
    SetParent(*v4, a2);
    SendMessageW(*v4, 0x425u, (WPARAM)a2, 0LL);
  }
}
