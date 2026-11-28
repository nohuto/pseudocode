/*
 * XREFs of ?TransitionToApp@CHostedApplicationActivationManager@@UEAAJXZ @ 0x1800136E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CHostedApplicationActivationManager::TransitionToApp(CHostedApplicationActivationManager *this)
{
  __int64 v2; // rdi

  if ( !*((_BYTE *)this + 66) )
  {
    v2 = *((_QWORD *)this + 15);
    *((_BYTE *)this + 66) = 1;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 64LL))(
      v2,
      *((unsigned int *)this + 24),
      *((_QWORD *)this + 18));
    SetEvent(*((HANDLE *)this + 16));
  }
  return 0LL;
}
