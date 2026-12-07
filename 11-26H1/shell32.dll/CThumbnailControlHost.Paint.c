/*
 * XREFs of ?Paint@CThumbnailControlHost@@MEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CThumbnailControlHost::Paint(
        CThumbnailControlHost *this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4)
{
  __int64 v6; // rdi
  void (__fastcall *v7)(__int64, HDC, __int128 *, _QWORD); // rbx
  unsigned __int8 IsRTL; // al
  __int128 v9; // [rsp+30h] [rbp-48h] BYREF

  v9 = 0LL;
  DirectUI::Element::Paint((__int64)this);
  v6 = *((_QWORD *)this + 25);
  if ( v6 )
  {
    v7 = *(void (__fastcall **)(__int64, HDC, __int128 *, _QWORD))(*(_QWORD *)v6 + 64LL);
    IsRTL = DirectUI::Element::IsRTL((__int64)this);
    v7(v6, a2, &v9, IsRTL);
  }
}
