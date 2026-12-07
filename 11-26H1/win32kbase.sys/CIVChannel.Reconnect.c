/*
 * XREFs of ?Reconnect@CIVChannel@@AEAAJXZ
 * Callers:
 *     ?Initialize@CIVChannel@@QEAAXXZ
 *     ?sOnChildNotification@CIVChannel@@CAJPEAX@Z
 * Callees:
 *     ?Receive@CIVChannel@@AEAAJXZ
 *     _guard_dispatch_icall
 *     UserSleep
 */

__int64 __fastcall CIVChannel::Reconnect(CIVChannel *this, __int64 a2)
{
  unsigned int i; // ebx
  unsigned int v4; // esi
  int (__fastcall *v5)(_QWORD); // rax
  __int64 v6; // rdx

  for ( i = 0; ; ++i )
  {
    if ( i >= 0xA )
    {
      KeBugCheck(0x164u);
    }
    v4 = *((_DWORD *)this + 2);
    v5 = *(int (__fastcall **)(_QWORD))(W32GetUserSessionState(this, a2) + 20712);
    if ( v5 )
    {
      if ( v5(v4) >= 0 )
      {
        break;
      }
    }
    UserSleep(1000);
  }
  return CIVChannel::Receive(this, v6);
}
