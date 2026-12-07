/*
 * XREFs of PopDiagTracePowerLimitRequestValueUpdate
 * Callers:
 *     PoSetPowerLimitValue
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PoStoreDiagnosticContext
 */

void __fastcall PopDiagTracePowerLimitRequestValueUpdate(__int64 a1, __int64 a2)
{
  unsigned int *v4; // r15
  unsigned int v5; // edi
  PVOID Pool2; // rsi
  unsigned __int64 *v7; // rax
  unsigned __int64 *v8; // rbx
  char *v9; // r8
  unsigned int v10; // r9d
  __int64 v11; // rdx
  int v12; // [rsp+30h] [rbp-49h] BYREF
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-41h] BYREF
  __int64 i; // [rsp+40h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-29h] BYREF
  int *v16; // [rsp+60h] [rbp-19h]
  __int64 v17; // [rsp+68h] [rbp-11h]
  char *v18; // [rsp+70h] [rbp-9h]
  int v19; // [rsp+78h] [rbp-1h]
  int v20; // [rsp+7Ch] [rbp+3h]
  __int64 v21; // [rsp+80h] [rbp+7h]
  __int64 v22; // [rsp+88h] [rbp+Fh]
  PVOID v23; // [rsp+90h] [rbp+17h]
  unsigned int v24; // [rsp+98h] [rbp+1Fh]
  int v25; // [rsp+9Ch] [rbp+23h]

  NumberOfBytes = 0LL;
  i = 0LL;
  v12 = 0;
  if ( PopDiagHandleRegistered )
  {
    if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_POWER_LIMIT_REQUEST_UPDATE) )
    {
      v4 = (unsigned int *)(a1 + 32);
      v5 = 16 * *(_DWORD *)(a1 + 32);
      if ( v5 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v5, 'gidP');
        if ( Pool2 )
        {
          if ( a2 )
          {
            PoStoreDiagnosticContext(a2, 0LL, &NumberOfBytes);
            v7 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'PEVT');
            v8 = v7;
            if ( !v7 )
            {
LABEL_14:
              ExFreePoolWithTag(Pool2, 'gidP');
              return;
            }
            if ( (int)PoStoreDiagnosticContext(a2, v7, &NumberOfBytes) < 0 )
            {
LABEL_13:
              ExFreePoolWithTag(v8, 'PEVT');
              goto LABEL_14;
            }
            v9 = (char *)v8 + v8[4];
            v12 = NumberOfBytes - *((_DWORD *)v8 + 8);
          }
          else
          {
            v8 = 0LL;
            v9 = 0LL;
          }
          v10 = 0;
          for ( i = a1; v10 < *v4; *((_DWORD *)Pool2 + 2 * v11 + 3) = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 8 * v11 + 12) )
          {
            v11 = v10++;
            v11 *= 2LL;
            *((_DWORD *)Pool2 + 2 * v11) = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 8 * v11);
            *((_DWORD *)Pool2 + 2 * v11 + 1) = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 8 * v11 + 4);
            *((_DWORD *)Pool2 + 2 * v11 + 2) = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 8 * v11 + 8);
          }
          UserData.Ptr = (ULONGLONG)&i;
          v18 = v9;
          v16 = &v12;
          v19 = v12;
          *(_QWORD *)&UserData.Size = 8LL;
          v17 = 4LL;
          v20 = 0;
          v21 = a1 + 32;
          v22 = 4LL;
          v23 = Pool2;
          v24 = v5;
          v25 = 0;
          EtwWrite(PopDiagHandle, &POP_ETW_EVENT_POWER_LIMIT_REQUEST_UPDATE, 0LL, 5u, &UserData);
          if ( !v8 )
          {
            goto LABEL_14;
          }
          goto LABEL_13;
        }
      }
    }
  }
}
