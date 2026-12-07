/*
 * XREFs of ?Initialize@CIVChannel@@QEAAXXZ
 * Callers:
 *     ?PostInitialize@CHidInput@@EEAAJXZ
 *     ?PostInitialize@CKeyboardSensor@@EEAAJXZ
 *     ?PostInitialize@CMouseSensor@@EEAAJXZ
 *     IVWorkerThread
 * Callees:
 *     ?ivrIVRegisterChildLifetimeNotifications@@YAJPEAU_ETHREAD@@0P6AJPEAX@ZKPEAPEAX@Z
 *     ?Receive@CIVChannel@@AEAAJXZ
 *     ?Reconnect@CIVChannel@@AEAAJXZ
 *     isChildPartition
 *     isRootPartition
 */

void __fastcall CIVChannel::Initialize(CIVChannel *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // rax
  int (*v9)(void *); // r8
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  struct _ETHREAD *CurrentThread; // rdi
  __int64 UserSessionState; // rax
  int (*v16)(void *); // r8
  __int64 v17; // rdx

  if ( !isRootPartition((__int64)this, a2, a3) )
  {
    if ( !isChildPartition(v5, v4, v6) )
    {
      goto LABEL_5;
    }
    v13 = *((_DWORD *)this + 2);
    CurrentThread = KeGetCurrentThread();
    UserSessionState = W32GetUserSessionState(v12, v11);
    if ( (int)ivrIVRegisterChildLifetimeNotifications(
                *(struct _ETHREAD **)(UserSessionState + 20536),
                CurrentThread,
                v16,
                v13) < 0 )
    {
      goto LABEL_11;
    }
    if ( *((_BYTE *)this + 44) )
    {
      v10 = CIVChannel::Reconnect(this, v17);
    }
    else
    {
      v10 = CIVChannel::Receive(this, v17);
    }
LABEL_4:
    if ( v10 >= 0 )
    {
      goto LABEL_5;
    }
LABEL_11:
    KeBugCheck(0x164u);
  }
  if ( !*((_BYTE *)this + 44) )
  {
    v7 = *((_DWORD *)this + 2);
    v8 = W32GetUserSessionState(v5, v4);
    v10 = ivrIVRegisterChildLifetimeNotifications(*(struct _ETHREAD **)(v8 + 20536), 0LL, v9, v7);
    goto LABEL_4;
  }
LABEL_5:
  *((_BYTE *)this + 44) = 1;
}
