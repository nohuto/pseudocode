/*
 * XREFs of PopDispatchNotificationsToList
 * Callers:
 *     PopDispatchNotifications
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     PopFreeRegistration
 *     PopMarshalSettingValues
 *     ZwUpdateWnfStateData
 */

struct _KTHREAD *__fastcall PopDispatchNotificationsToList(_WNF_STATE_NAME **a1)
{
  _WNF_STATE_NAME *i; // rdi
  int v3; // eax
  _WNF_STATE_NAME v4; // rbx
  struct _KTHREAD *result; // rax
  int v6; // ebx
  ULONG v7; // r8d
  NTSTATUS updated; // ebx
  _WNF_STATE_NAME *v9; // rax
  ULONG v10; // [rsp+40h] [rbp-48h] BYREF
  _WNF_STATE_NAME StateName; // [rsp+48h] [rbp-40h] BYREF
  char Buffer[40]; // [rsp+50h] [rbp-38h] BYREF

  v10 = 0;
  StateName = 0LL;
  ExAcquireFastMutex(&PopSettingLock);
  for ( i = *a1; i != (_WNF_STATE_NAME *)a1; i = (_WNF_STATE_NAME *)v4 )
  {
    while ( 1 )
    {
      v3 = i[6].Data[1];
      if ( (v3 & 1) == 0 || (v3 & 2) != 0 )
      {
        break;
      }
      StateName = i[7];
      i[6].Data[1] = i[6].Data[1] & 0xFFFFFFFC | 2;
      v6 = PopMarshalSettingValues((__int64)i, Buffer, 0x24u, &v10);
      KeReleaseGuardedMutex(&PopSettingLock);
      if ( v6 >= 0 )
      {
        v7 = v10;
      }
      else
      {
        v7 = 0;
        v10 = 0;
      }
      updated = ZwUpdateWnfStateData(&StateName, Buffer, v7, 0LL, 0LL, 0, 0);
      if ( KeGetCurrentThread()->WaitBlock[3].SpareLong )
      {
        goto LABEL_15;
      }
      ExAcquireFastMutex(&PopSettingLock);
      i[6].Data[1] &= ~2u;
      if ( updated < 0 )
      {
        v3 = i[6].Data[1] | 1;
        i[6].Data[1] = v3;
        break;
      }
    }
    v4 = *i;
    if ( (v3 & 2) == 0 && (v3 & 4) != 0 )
    {
      if ( *(_WNF_STATE_NAME **)(*(_QWORD *)&v4 + 8LL) != i
        || (v9 = (_WNF_STATE_NAME *)i[1], (_WNF_STATE_NAME *)*v9 != i) )
      {
        __fastfail(3u);
      }
      *v9 = v4;
      *(_QWORD *)(*(_QWORD *)&v4 + 8LL) = v9;
      PopFreeRegistration(i);
    }
  }
  KeReleaseGuardedMutex(&PopSettingLock);
  result = KeGetCurrentThread();
  if ( result->WaitBlock[3].SpareLong )
  {
LABEL_15:
    __fastfail(0x20u);
  }
  return result;
}
