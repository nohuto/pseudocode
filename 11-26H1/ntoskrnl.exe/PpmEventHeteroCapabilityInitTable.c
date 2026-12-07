/*
 * XREFs of PpmEventHeteroCapabilityInitTable
 * Callers:
 *     PpmEventTraceControlCallback
 *     PpmHeteroCompleteInitTablePhase
 *     PpmHeteroPopulateRelativeCapability
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall PpmEventHeteroCapabilityInitTable(__int64 a1, char a2)
{
  const EVENT_DESCRIPTOR *v2; // rsi
  unsigned int v4; // ecx
  bool v5; // zf
  _DWORD *Pool2; // rdi
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned int v11; // [rsp+30h] [rbp-29h] BYREF
  int v12; // [rsp+34h] [rbp-25h] BYREF
  BOOL v13; // [rsp+38h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-19h] BYREF
  int *v15; // [rsp+50h] [rbp-9h]
  __int64 v16; // [rsp+58h] [rbp-1h]
  BOOL *v17; // [rsp+60h] [rbp+7h]
  __int64 i; // [rsp+68h] [rbp+Fh]
  _DWORD *v19; // [rsp+70h] [rbp+17h]
  int v20; // [rsp+78h] [rbp+1Fh]
  int v21; // [rsp+7Ch] [rbp+23h]

  v13 = 0;
  v11 = 0;
  v2 = (const EVENT_DESCRIPTOR *)PPM_ETW_HETERO_CAPABILITY_INIT_TABLE_RUNDOWN;
  v12 = 0;
  if ( !a2 )
  {
    v2 = &PPM_ETW_HETERO_CAPABILITY_INIT_TABLE_CHANGED;
  }
  if ( PpmEtwRegistered )
  {
    if ( EtwEventEnabled(PpmEtwHandle, v2) )
    {
      if ( a1 )
      {
        v4 = *(_DWORD *)a1;
        v12 = *(_DWORD *)(a1 + 4);
        v5 = *(_BYTE *)(a1 + 8) == 0;
        v11 = v4;
        v13 = !v5;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 12 * v4, 'eMPP');
        if ( Pool2 )
        {
          UserData.Ptr = (ULONGLONG)&v11;
          v7 = 0LL;
          *(_QWORD *)&UserData.Size = 4LL;
          v15 = &v12;
          v17 = &v13;
          v8 = v11;
          v16 = 4LL;
          for ( i = 4LL; (unsigned int)v7 < v11; v8 = v11 )
          {
            Pool2[3 * v7] = v7;
            v9 = *(_QWORD *)(a1 + 32);
            if ( v9 )
            {
              LODWORD(v9) = *(_DWORD *)(v9 + 4 * v7);
            }
            Pool2[3 * v7 + 1] = v9;
            v10 = *(_QWORD *)(a1 + 40);
            if ( v10 )
            {
              LODWORD(v10) = *(_DWORD *)(v10 + 4 * v7);
            }
            Pool2[3 * v7 + 2] = v10;
            v7 = (unsigned int)(v7 + 1);
          }
          v20 = 12 * v8;
          v19 = Pool2;
          v21 = 0;
          EtwWrite(PpmEtwHandle, v2, 0LL, 4u, &UserData);
          ExFreePoolWithTag(Pool2, 'eMPP');
        }
      }
    }
  }
}
