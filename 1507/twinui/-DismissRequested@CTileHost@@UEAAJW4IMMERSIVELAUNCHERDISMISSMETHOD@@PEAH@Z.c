/*
 * XREFs of ?DismissRequested@CTileHost@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@PEAH@Z @ 0x1802A23C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileHost::DismissRequested(__int64 a1, unsigned int a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 192) + 896LL))(
           *(_QWORD *)(a1 + 192),
           a2,
           a3);
}
