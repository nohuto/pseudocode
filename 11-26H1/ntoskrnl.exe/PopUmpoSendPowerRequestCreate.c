/*
 * XREFs of PopUmpoSendPowerRequestCreate
 * Callers:
 *     PopPowerRequestCreateCommon
 *     PopPowerRequestNotificationsBegin
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopUmpoSendPowerMessage
 *     PoStoreDiagnosticContext
 */

void __fastcall PopUmpoSendPowerRequestCreate(int a1)
{
  PVOID *i; // rcx
  unsigned __int64 v3; // rsi
  unsigned __int64 *Pool2; // rax
  unsigned __int64 *v5; // rbx
  PVOID *j; // rcx
  unsigned __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = 0LL;
  for ( i = (PVOID *)PopPowerRequestObjectList; i != &PopPowerRequestObjectList; i = (PVOID *)*i )
  {
    if ( *((_DWORD *)i + 9) == a1 )
    {
      if ( (unsigned int)PoStoreDiagnosticContext((__int64)i[12], 0LL, &v7) == -1073741789 )
      {
        v3 = v7;
        Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, v7 + 16, 'opmU');
        v5 = Pool2;
        if ( Pool2 )
        {
          *(_DWORD *)Pool2 = 15;
          *((_DWORD *)Pool2 + 2) = a1;
          for ( j = (PVOID *)PopPowerRequestObjectList; j != &PopPowerRequestObjectList; j = (PVOID *)*j )
          {
            if ( *((_DWORD *)j + 9) == a1 )
            {
              if ( (int)PoStoreDiagnosticContext((__int64)j[12], Pool2 + 2, &v7) >= 0 )
              {
                PopUmpoSendPowerMessage(v5, v3 + 16);
              }
              break;
            }
          }
          ExFreePoolWithTag(v5, 'opmU');
        }
      }
      return;
    }
  }
}
