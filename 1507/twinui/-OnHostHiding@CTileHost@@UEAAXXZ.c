/*
 * XREFs of ?OnHostHiding@CTileHost@@UEAAXXZ @ 0x1802A2E40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileHost::OnHostHiding(CTileHost *this)
{
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 24) + 168LL))(
    *((_QWORD *)this + 24),
    8LL,
    8LL);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 24) + 304LL))(*((_QWORD *)this + 24));
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 24) + 32LL))(*((_QWORD *)this + 24), 0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 25) + 72LL))(*((_QWORD *)this + 25), 0LL);
}
