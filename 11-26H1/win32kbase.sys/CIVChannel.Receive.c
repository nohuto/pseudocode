/*
 * XREFs of ?Receive@CIVChannel@@AEAAJXZ
 * Callers:
 *     ?Initialize@CIVChannel@@QEAAXXZ
 *     ?PacketCallback@CIVChannel@@AEAAJPEAU_IVSRContext@@@Z
 *     ?Reconnect@CIVChannel@@AEAAJXZ
 * Callees:
 *     ?ivrIVRecv@@YAJKPEAU_ETHREAD@@0U_IVPacketContext@@KP6AJPEAU_IVSRContext@@@Z@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CIVChannel::Receive(CIVChannel *this, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 (__fastcall *v3)(_QWORD); // rax
  int v5; // ebx
  struct _KTHREAD *CurrentThread; // rdi
  __int64 UserSessionState; // rax
  __int128 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-38h]
  __int128 v11; // [rsp+50h] [rbp-28h]
  __int64 v12; // [rsp+60h] [rbp-18h]

  v12 = 0LL;
  v2 = 0;
  v3 = (__int64 (__fastcall *)(_QWORD))*((_QWORD *)this + 4);
  LODWORD(v12) = 11;
  v9 = 0LL;
  v11 = 0LL;
  if ( v3 )
  {
    *((_QWORD *)&v11 + 1) = v3(*(_QWORD *)this);
    if ( !*((_QWORD *)&v11 + 1) )
    {
      v2 = -1073741823;
      goto LABEL_6;
    }
    v9 = v11;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(this, a2) + 20536) )
  {
    v5 = *((_DWORD *)this + 2);
    CurrentThread = KeGetCurrentThread();
    v10 = v12;
    UserSessionState = W32GetUserSessionState(this, a2);
    return (unsigned int)ivrIVRecv(
                           16LL,
                           *(_QWORD *)(UserSessionState + 20536),
                           (__int64)CurrentThread,
                           &v9,
                           v5,
                           (__int64)CIVChannel::sHeaderCallback,
                           v9);
  }
LABEL_6:
  if ( !*(_QWORD *)(W32GetUserSessionState(this, a2) + 20536) )
  {
    return (unsigned int)-1073741823;
  }
  return v2;
}
