/*
 * XREFs of ?OnHostHidden@CTileHost@@UEAAXXZ @ 0x1802A2D70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileHost::OnHostHidden(CTileHost *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 160LL))(*((_QWORD *)this + 25));
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 25) + 64LL))(*((_QWORD *)this + 25), 0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 24) + 24LL))(*((_QWORD *)this + 24), 0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 22) + 104LL))(*((_QWORD *)this + 22), 0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 24) + 168LL))(*((_QWORD *)this + 24), 0LL, 8LL);
}
