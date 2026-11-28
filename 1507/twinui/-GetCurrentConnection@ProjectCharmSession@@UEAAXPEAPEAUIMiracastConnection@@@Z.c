/*
 * XREFs of ?GetCurrentConnection@ProjectCharmSession@@UEAAXPEAPEAUIMiracastConnection@@@Z @ 0x180481E40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall ProjectCharmSession::GetCurrentConnection(ProjectCharmSession *this, struct IMiracastConnection **a2)
{
  (*(void (__fastcall **)(_QWORD, struct IMiracastConnection **))(**((_QWORD **)this + 14) + 56LL))(
    *((_QWORD *)this + 14),
    a2);
}
