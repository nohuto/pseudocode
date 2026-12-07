/*
 * XREFs of ?ivrIVRegisterChildLifetimeNotifications@@YAJPEAU_ETHREAD@@0P6AJPEAX@ZKPEAPEAX@Z
 * Callers:
 *     ?Initialize@CIVChannel@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ivrIVRegisterChildLifetimeNotifications(
        struct _ETHREAD *a1,
        struct _ETHREAD *a2,
        int (*a3)(void *),
        unsigned int a4)
{
  __int64 (__fastcall *v7)(struct _ETHREAD *, struct _ETHREAD *, __int64 (__fastcall *)(void *), _QWORD, _QWORD); // rax

  v7 = *(__int64 (__fastcall **)(struct _ETHREAD *, struct _ETHREAD *, __int64 (__fastcall *)(void *), _QWORD, _QWORD))(W32GetUserSessionState(a1, a2) + 20696);
  if ( v7 )
  {
    return v7(a1, a2, CIVChannel::sOnChildNotification, a4, 0LL);
  }
  else
  {
    return 3221225659LL;
  }
}
