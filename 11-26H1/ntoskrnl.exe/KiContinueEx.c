/*
 * XREFs of KiContinueEx
 * Callers:
 *     NtContinue
 * Callees:
 *     KeContextToKframes
 *     KeTestAlertThread
 *     KiContinuePreviousModeUser
 *     KiDeliverApc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     ProbeForRead
 *     ProbeForWrite
 *     RtlReadULongFromUser
 */

__int64 __fastcall KiContinueEx(_DWORD *Address, unsigned int *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  unsigned int *v6; // rsi
  __int64 CurrentIrql; // r14
  unsigned __int8 v9; // cl
  struct _KTHREAD *CurrentThread; // r12
  char v11; // cl
  char v12; // di
  int v13; // edi
  char ULongFromUser; // al
  __int64 v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+28h] [rbp-40h]
  __int64 v18; // [rsp+30h] [rbp-38h]
  __int64 v19; // [rsp+40h] [rbp-28h]
  void (__fastcall *v20)(void *); // [rsp+48h] [rbp-20h]

  v5 = a3;
  v6 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( !(_BYTE)CurrentIrql )
  {
    v9 = KeGetCurrentIrql();
    if ( v9 != 1 )
    {
      __writecr8(1uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 1;
      KiRaiseIrqlProcessIrqlFlags(v9, (int)a2);
    }
    v5 = a3;
  }
  CurrentThread = KeGetCurrentThread();
  if ( !CurrentThread->PreviousMode )
  {
    v13 = 1;
    if ( (unsigned __int64)v6 > 0xFF )
    {
      LOBYTE(v6) = v6[1] & 1;
    }
    LOBYTE(v16) = 0;
    KeContextToKframes(a4, v5, (__int64)Address, Address[12], v16);
    if ( (_BYTE)v6 )
    {
      KeTestAlertThread(0);
    }
    goto LABEL_21;
  }
  if ( (unsigned __int64)v6 > 0xFF )
  {
    ProbeForRead(v6, 0x18uLL, 8u);
    ULongFromUser = RtlReadULongFromUser(v6 + 1);
    v11 = ULongFromUser & 1;
    if ( (ULongFromUser & 2) != 0 )
    {
      v12 = 1;
      goto LABEL_11;
    }
  }
  else
  {
    v11 = (char)v6;
  }
  v12 = 0;
LABEL_11:
  if ( v11 )
  {
    ProbeForWrite(Address, 0x4D0uLL, 0x10u);
    KeTestAlertThread(1);
    if ( v12 && (CurrentThread->ApcState.UserApcPendingAll & 2) != 0 )
    {
      *(_QWORD *)(a4 + 208) = Address;
      *(_QWORD *)(a4 + 352) = a3;
      KiDeliverApc(1, 0LL, a4);
      v13 = 0;
      goto LABEL_21;
    }
  }
  else
  {
    ProbeForRead(Address, 0x4D0uLL, 0x10u);
  }
  v13 = KiContinuePreviousModeUser((__int64)Address, a3, a4, v6, v16, v17, v18, CurrentIrql, v19, v20);
  if ( v13 >= 0 )
  {
    v13 = 1;
  }
LABEL_21:
  if ( !(_BYTE)CurrentIrql )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
    }
    __writecr8(0LL);
  }
  return (unsigned int)v13;
}
