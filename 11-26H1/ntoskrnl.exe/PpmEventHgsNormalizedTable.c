/*
 * XREFs of PpmEventHgsNormalizedTable
 * Callers:
 *     PpmEventTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeQueryMaximumProcessorCountEx
 */

void PpmEventHgsNormalizedTable()
{
  _BYTE *Pool2; // rbx
  ULONG v1; // r8d
  ULONG v2; // eax
  unsigned int v3; // ecx
  __int64 v4; // r9
  unsigned int v5; // r10d
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx
  char v9; // al
  unsigned int v10; // [rsp+40h] [rbp-39h] BYREF
  ULONG MaximumProcessorCount; // [rsp+44h] [rbp-35h] BYREF
  int v12; // [rsp+48h] [rbp-31h] BYREF
  int v13; // [rsp+4Ch] [rbp-2Dh] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-29h] BYREF
  ULONG *p_MaximumProcessorCount; // [rsp+60h] [rbp-19h]
  __int64 v16; // [rsp+68h] [rbp-11h]
  unsigned int *v17; // [rsp+70h] [rbp-9h]
  __int64 v18; // [rsp+78h] [rbp-1h]
  int *v19; // [rsp+80h] [rbp+7h]
  __int64 v20; // [rsp+88h] [rbp+Fh]
  _BYTE *v21; // [rsp+90h] [rbp+17h]
  int v22; // [rsp+98h] [rbp+1Fh]
  int v23; // [rsp+9Ch] [rbp+23h]

  v13 = 0;
  v12 = 0;
  v10 = 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v10 = *(_DWORD *)(PpmHeteroCapability + 4);
  if ( PpmEtwRegistered )
  {
    if ( EtwEventEnabled(PpmEtwHandle, &PPM_ETW_WPS_ORDER_VALUE_TABLE_RUNDOWN) )
    {
      v12 = MaximumProcessorCount * v10;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 11 * MaximumProcessorCount * v10, 'eMPP');
      if ( Pool2 )
      {
        UserData.Ptr = (ULONGLONG)&v13;
        v1 = 0;
        v13 = (unsigned __int8)PpmHeteroHgsThreadEnabled;
        p_MaximumProcessorCount = &MaximumProcessorCount;
        v17 = &v10;
        v19 = &v12;
        v2 = MaximumProcessorCount;
        *(_QWORD *)&UserData.Size = 4LL;
        v16 = 4LL;
        v18 = 4LL;
        v20 = 4LL;
        if ( MaximumProcessorCount )
        {
          v3 = v10;
          do
          {
            v4 = PpmHeteroCapability;
            v5 = 0;
            v6 = *(_QWORD *)(PpmHeteroCapability + 16);
            if ( v3 )
            {
              do
              {
                v7 = v5 + v1 * v3;
                v8 = 11 * v7;
                Pool2[v8 + 9] = *(_BYTE *)(v4 + 4 * v7 + 49);
                Pool2[v8 + 10] = *(_BYTE *)(v4 + 4 * v7 + 48);
                v9 = *(_BYTE *)(v1 + v6);
                *(_DWORD *)&Pool2[v8 + 4] = v5++;
                Pool2[v8 + 8] = v9;
                *(_DWORD *)&Pool2[v8] = v1;
                v3 = v10;
              }
              while ( v5 < v10 );
              v2 = MaximumProcessorCount;
            }
            ++v1;
          }
          while ( v1 < v2 );
        }
        v21 = Pool2;
        v23 = 0;
        v22 = 11 * v12;
        EtwWriteEx(PpmEtwHandle, &PPM_ETW_WPS_ORDER_VALUE_TABLE_RUNDOWN, 0LL, 0, 0LL, 0LL, 5u, &UserData);
        ExFreePoolWithTag(Pool2, 'eMPP');
      }
    }
  }
}
