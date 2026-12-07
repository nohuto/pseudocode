/*
 * XREFs of PopDiagTracePowerLimitExtensionValueUpdate
 * Callers:
 *     PopEvaluatePowerLimitChange
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall PopDiagTracePowerLimitExtensionValueUpdate(__int64 a1)
{
  unsigned int *v2; // rsi
  unsigned int v3; // ebx
  _DWORD *Pool2; // rdi
  unsigned int v5; // r8d
  __int64 v6; // rdx
  __int64 i; // [rsp+30h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-28h]
  __int64 v10; // [rsp+50h] [rbp-20h]
  _DWORD *v11; // [rsp+58h] [rbp-18h]
  unsigned int v12; // [rsp+60h] [rbp-10h]
  int v13; // [rsp+64h] [rbp-Ch]

  i = 0LL;
  if ( PopDiagHandleRegistered )
  {
    if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_POWER_LIMIT_EXTENSION_UPDATE) )
    {
      v2 = (unsigned int *)(a1 + 72);
      v3 = 16 * *(_DWORD *)(a1 + 72);
      if ( v3 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v3, 'gidP');
        if ( Pool2 )
        {
          v5 = 0;
          for ( i = a1; v5 < *v2; Pool2[2 * v6 + 3] = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 8 * v6 + 12) )
          {
            v6 = v5++;
            v6 *= 2LL;
            Pool2[2 * v6] = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 8 * v6);
            Pool2[2 * v6 + 1] = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 8 * v6 + 4);
            Pool2[2 * v6 + 2] = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 8 * v6 + 8);
          }
          UserData.Ptr = (ULONGLONG)&i;
          *(_QWORD *)&UserData.Size = 8LL;
          v9 = a1 + 72;
          v10 = 4LL;
          v11 = Pool2;
          v12 = v3;
          v13 = 0;
          EtwWrite(PopDiagHandle, &POP_ETW_EVENT_POWER_LIMIT_EXTENSION_UPDATE, 0LL, 3u, &UserData);
          ExFreePoolWithTag(Pool2, 'gidP');
        }
      }
    }
  }
}
