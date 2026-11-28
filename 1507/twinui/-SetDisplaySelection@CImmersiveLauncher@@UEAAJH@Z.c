/*
 * XREFs of ?SetDisplaySelection@CImmersiveLauncher@@UEAAJH@Z @ 0x1802895A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::SetDisplaySelection(CImmersiveLauncher *this, unsigned int a2)
{
  __int64 result; // rax

  ++*((_DWORD *)this + 24);
  if ( *((_DWORD *)this + 64) == 4 )
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 25) + 128LL))(*((_QWORD *)this + 25), a2);
  else
    result = 2147943568LL;
  --*((_DWORD *)this + 24);
  return result;
}
