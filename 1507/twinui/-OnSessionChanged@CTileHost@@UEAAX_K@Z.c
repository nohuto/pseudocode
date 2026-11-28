/*
 * XREFs of ?OnSessionChanged@CTileHost@@UEAAX_K@Z @ 0x1802A3260
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileHost::OnSessionChanged(CTileHost *this, __int64 a2)
{
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 22) + 832LL))(*((_QWORD *)this + 22), a2);
}
