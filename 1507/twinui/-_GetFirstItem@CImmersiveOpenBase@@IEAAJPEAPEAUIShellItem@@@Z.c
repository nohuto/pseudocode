/*
 * XREFs of ?_GetFirstItem@CImmersiveOpenBase@@IEAAJPEAPEAUIShellItem@@@Z @ 0x180028F64
 * Callers:
 *     ?Execute@CImmersiveAppOpenExecute@@UEAAJXZ @ 0x1800295C0 (-Execute@CImmersiveAppOpenExecute@@UEAAJXZ.c)
 *     ?Execute@CDualModeAppOpen@@UEAAJXZ @ 0x180287310 (-Execute@CDualModeAppOpen@@UEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveOpenBase::_GetFirstItem(CImmersiveOpenBase *this, struct IShellItem **a2)
{
  __int64 v2; // rdi

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 4);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IShellItem **))(*(_QWORD *)v2 + 64LL))(
             *((_QWORD *)this + 4),
             0LL,
             a2);
  else
    return 2147549183LL;
}
