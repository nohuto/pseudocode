/*
 * XREFs of PopEventCalloutDispatch
 * Callers:
 *     NtPowerInformation
 *     PopDispatchCallout
 *     PopDispatchShutdownEvent
 *     PopPolicyTimeChange
 * Callees:
 *     PopInvokeWin32Callout
 */

struct _KTHREAD *__fastcall PopEventCalloutDispatch(int a1, __int64 a2)
{
  struct _KTHREAD *result; // rax
  int v3; // r8d
  int *v4; // r9
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+34h] [rbp-14h]
  __int64 v8; // [rsp+38h] [rbp-10h]
  int v9; // [rsp+50h] [rbp+8h] BYREF

  result = 0LL;
  v5 = 0uLL;
  v7 = 0;
  v6 = a1;
  v8 = a2;
  v9 = 0;
  if ( PsWin32CalloutsEstablished )
  {
    v3 = 1;
    if ( a1 == 1 )
    {
      v4 = &v9;
    }
    else
    {
      if ( a1 == 10 )
      {
        v3 = 0;
      }
      else
      {
        v3 = 2;
      }
      v4 = 0LL;
    }
    PopInvokeWin32Callout(3, &v5, v3, v4);
    result = KeGetCurrentThread();
    if ( result->WaitBlock[3].SpareLong )
    {
      __fastfail(0x20u);
    }
  }
  return result;
}
