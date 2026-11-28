/*
 * XREFs of ?OnHostShown@CTileHost@@UEAAXXZ @ 0x1802A2FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileHost::OnHostShown(CTileHost *this)
{
  __int64 v2; // rdx

  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 25) + 64LL))(*((_QWORD *)this + 25), 1LL);
  LOBYTE(v2) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 24) + 24LL))(*((_QWORD *)this + 24), v2);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 22) + 104LL))(*((_QWORD *)this + 22), 1LL);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 152LL))(*((_QWORD *)this + 25));
}
