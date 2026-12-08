/*
 * XREFs of PpmEventParkNodeCapChange
 * Callers:
 *     PpmParkApplyPolicy
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     PpmEventAddAffinityMaskAsSubset
 */

char __fastcall PpmEventParkNodeCapChange(__int16 a1, unsigned __int16 *a2, __int16 a3, __int16 a4)
{
  _UNKNOWN **v4; // rax
  PEVENT_DATA_DESCRIPTOR v5; // rbx
  unsigned __int16 v7; // r8
  unsigned __int16 v8; // cx
  unsigned __int16 i; // dx
  unsigned int v10; // r8d
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v14; // [rsp+48h] [rbp-79h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-71h] BYREF
  char v16[4]; // [rsp+54h] [rbp-6Dh] BYREF
  unsigned int v17; // [rsp+58h] [rbp-69h] BYREF
  int v18[3]; // [rsp+5Ch] [rbp-65h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-59h] BYREF
  unsigned __int16 *v20; // [rsp+78h] [rbp-49h]
  __int64 v21; // [rsp+80h] [rbp-41h]
  __int64 *v22; // [rsp+88h] [rbp-39h]
  __int64 v23; // [rsp+90h] [rbp-31h]
  char *v24; // [rsp+98h] [rbp-29h]
  __int64 v25; // [rsp+A0h] [rbp-21h]
  char v26[64]; // [rsp+A8h] [rbp-19h] BYREF
  _UNKNOWN *retaddr; // [rsp+120h] [rbp+5Fh] BYREF
  __int16 v28; // [rsp+128h] [rbp+67h] BYREF
  __int16 v29; // [rsp+138h] [rbp+77h] BYREF
  __int16 v30; // [rsp+140h] [rbp+7Fh] BYREF

  v4 = &retaddr;
  v30 = a4;
  v29 = a3;
  v28 = a1;
  v5 = PpmEventPerfCheckData;
  WORD2(v14) = 0;
  LOWORD(v14) = 0;
  v18[0] = 0;
  v17 = 0;
  if ( PpmEventPerfCheckData )
  {
    if ( PpmEtwRegistered )
    {
      LOBYTE(v4) = EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PARK_NODE_CAP_CHANGE);
      if ( (_BYTE)v4 )
      {
        v7 = *a2;
        v8 = 32;
        WORD2(v14) = 32;
        for ( i = 0; i < v7; ++i )
        {
          if ( *(_QWORD *)&a2[4 * i + 4] )
          {
            if ( v8 != 32 )
            {
              goto LABEL_11;
            }
            v8 = i;
            WORD2(v14) = i;
          }
        }
        if ( v8 == 32 )
        {
LABEL_11:
          *(_QWORD *)&v5->Size = 2LL;
          v5->Ptr = (ULONGLONG)&v28;
          v15 = 1;
          PpmEventAddAffinityMaskAsSubset(
            0LL,
            (struct _KAFFINITY_EX *)a2,
            (__int64)v16,
            (__int64)v26,
            (__int64)v5,
            v18,
            &v17,
            &v15,
            v14);
          v10 = v15;
          v11 = v15;
          v5[v11].Ptr = (ULONGLONG)&v29;
          *(_QWORD *)&v5[v11].Size = 2LL;
          v12 = v10 + 1;
          v5[v12].Ptr = (ULONGLONG)&v30;
          *(_QWORD *)&v5[v12].Size = 2LL;
          LOBYTE(v4) = EtwWriteEx(PpmEtwHandle, &PPM_ETW_PARK_NODE_CAP_CHANGE, 0LL, 0, 0LL, 0LL, v10 + 2, v5);
          return (char)v4;
        }
        UserData.Ptr = (ULONGLONG)&v14 + 4;
        LOBYTE(v14) = v29;
        BYTE1(v14) = v30;
        v22 = &v14;
        *(_QWORD *)&UserData.Size = 2LL;
        v24 = (char *)&v14 + 1;
        v20 = &a2[4 * v8 + 4];
        v21 = 8LL;
        v23 = 1LL;
        v25 = 1LL;
        LOBYTE(v4) = EtwWriteEx(PpmEtwHandle, &PPM_ETW_PARK_NODE_CAP_CHANGE_V1, 0LL, 0, 0LL, 0LL, 4u, &UserData);
      }
    }
  }
  return (char)v4;
}
