/*
 * XREFs of PnpDiagRundownInterruptResourceForEachDevice
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwWrite
 */

__int64 __fastcall PnpDiagRundownInterruptResourceForEachDevice(__int64 a1)
{
  _DWORD *v1; // rbx
  __int64 v3; // rdi
  ULONGLONG v4; // r12
  __int64 v5; // rsi
  _DWORD *v6; // r14
  unsigned int v7; // ecx
  __int16 v9; // [rsp+30h] [rbp-79h] BYREF
  __int16 v10; // [rsp+34h] [rbp-75h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-71h] BYREF
  __int64 v12; // [rsp+40h] [rbp-69h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-59h] BYREF
  char *v14; // [rsp+60h] [rbp-49h]
  __int64 v15; // [rsp+68h] [rbp-41h]
  __int16 *v16; // [rsp+70h] [rbp-39h]
  __int64 v17; // [rsp+78h] [rbp-31h]
  __int16 *v18; // [rsp+80h] [rbp-29h]
  __int64 v19; // [rsp+88h] [rbp-21h]
  __int64 *v20; // [rsp+90h] [rbp-19h]
  __int64 v21; // [rsp+98h] [rbp-11h]
  unsigned int *v22; // [rsp+A0h] [rbp-9h]
  __int64 v23; // [rsp+A8h] [rbp-1h]
  __int64 v24; // [rsp+B0h] [rbp+7h]
  unsigned int v25; // [rsp+B8h] [rbp+Fh]
  int v26; // [rsp+BCh] [rbp+13h]

  v1 = *(_DWORD **)(a1 + 424);
  v12 = 0LL;
  v9 = 0;
  v11 = 0;
  v10 = 0;
  if ( v1 && *v1 )
  {
    v3 = 0LL;
    v4 = a1 + 32;
    do
    {
      v5 = 0LL;
      v6 = &v1[9 * v3];
      if ( v6[4] )
      {
        do
        {
          if ( LOBYTE(v6[5 * v5 + 5]) == 2 )
          {
            v9 = HIWORD(v6[5 * v5 + 6]);
            v10 = v6[5 * v5 + 7];
            v12 = *(_QWORD *)&v6[5 * v5 + 8];
            v7 = *(unsigned __int16 *)(a1 + 40);
            v14 = (char *)&v6[5 * v5 + 5] + 2;
            v16 = &v9;
            v18 = &v10;
            v20 = &v12;
            v11 = v7 >> 1;
            v22 = &v11;
            v24 = *(_QWORD *)(a1 + 48);
            v25 = v7;
            UserData.Ptr = v4;
            *(_QWORD *)&UserData.Size = 8LL;
            v15 = 2LL;
            v17 = 2LL;
            v19 = 2LL;
            v21 = 8LL;
            v23 = 4LL;
            v26 = 0;
            EtwWrite(PnpRundownEtwHandle, &KMPnPRundownEvt_SleepStudy_InterruptResource, 0LL, 7u, &UserData);
          }
          v5 = (unsigned int)(v5 + 1);
        }
        while ( (unsigned int)v5 < v6[4] );
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < *v1 );
  }
  return 0LL;
}
