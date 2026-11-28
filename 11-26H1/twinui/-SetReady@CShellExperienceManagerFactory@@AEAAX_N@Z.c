/*
 * XREFs of ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z @ 0x180100D54
 * Callers:
 *     ?v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180079230 (-v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferServic.c)
 *     ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800916A0 (-UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CShellExperienceManagerFactory::SetReady(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 19;
  AcquireSRWLockExclusive(this + 19);
  LOBYTE(this[18].Ptr) = a2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
