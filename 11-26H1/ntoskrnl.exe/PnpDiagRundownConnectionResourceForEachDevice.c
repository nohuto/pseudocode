/*
 * XREFs of PnpDiagRundownConnectionResourceForEachDevice
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwWrite
 */

__int64 __fastcall PnpDiagRundownConnectionResourceForEachDevice(__int64 a1)
{
  _DWORD *v1; // rbx
  __int64 v4; // rdi
  ULONGLONG v5; // r12
  __int64 v6; // rsi
  _DWORD *v7; // r14
  unsigned int v8; // ecx
  unsigned int v9; // [rsp+30h] [rbp-39h] BYREF
  __int64 v10; // [rsp+38h] [rbp-31h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-29h] BYREF
  __int64 *v12; // [rsp+50h] [rbp-19h]
  __int64 v13; // [rsp+58h] [rbp-11h]
  unsigned int *v14; // [rsp+60h] [rbp-9h]
  __int64 v15; // [rsp+68h] [rbp-1h]
  __int64 v16; // [rsp+70h] [rbp+7h]
  unsigned int v17; // [rsp+78h] [rbp+Fh]
  int v18; // [rsp+7Ch] [rbp+13h]

  v1 = *(_DWORD **)(a1 + 424);
  v10 = 0LL;
  v9 = 0;
  if ( v1 && *v1 )
  {
    v4 = 0LL;
    v5 = a1 + 32;
    do
    {
      v6 = 0LL;
      v7 = &v1[9 * v4];
      if ( v7[4] )
      {
        do
        {
          if ( LOBYTE(v7[5 * v6 + 5]) == 0x84 )
          {
            HIDWORD(v10) = v7[5 * v6 + 8];
            v8 = *(unsigned __int16 *)(a1 + 40);
            LODWORD(v10) = v7[5 * v6 + 7];
            v12 = &v10;
            v9 = v8 >> 1;
            v14 = &v9;
            v16 = *(_QWORD *)(a1 + 48);
            v17 = v8;
            UserData.Ptr = v5;
            *(_QWORD *)&UserData.Size = 8LL;
            v13 = 8LL;
            v15 = 4LL;
            v18 = 0;
            EtwWrite(PnpRundownEtwHandle, &KMPnPRundownEvt_SleepStudy_ConnectionResource, 0LL, 4u, &UserData);
          }
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v6 < v7[4] );
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < *v1 );
  }
  return 0LL;
}
