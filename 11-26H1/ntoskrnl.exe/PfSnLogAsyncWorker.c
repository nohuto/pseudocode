/*
 * XREFs of PfSnLogAsyncWorker
 * Callers:
 *     PfSnAsyncPrefetchWorker
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

void __fastcall PfSnLogAsyncWorker(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  ULONG v5; // r9d
  __int16 v6; // [rsp+30h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-29h] BYREF
  __int64 v8; // [rsp+50h] [rbp-19h]
  int v9; // [rsp+58h] [rbp-11h]
  int v10; // [rsp+5Ch] [rbp-Dh]
  __int64 v11; // [rsp+60h] [rbp-9h]
  __int64 v12; // [rsp+68h] [rbp-1h]
  __int64 v13; // [rsp+70h] [rbp+7h]
  __int64 v14; // [rsp+78h] [rbp+Fh]
  __int64 v15; // [rsp+80h] [rbp+17h]
  __int64 v16; // [rsp+88h] [rbp+1Fh]

  if ( a1 )
  {
    v6 = 0;
    if ( unk_140E676F8 )
    {
      if ( EtwEventEnabled(unk_140E676F8, (PCEVENT_DESCRIPTOR)a2) )
      {
        v4 = -1LL;
        do
        {
          ++v4;
        }
        while ( *(_WORD *)(a1 + 16 + 2 * v4) );
        v6 = v4;
        v5 = 4;
        UserData.Ptr = (ULONGLONG)&v6;
        v9 = 2 * (unsigned __int16)v4;
        v11 = a1 + 76;
        v13 = a1 + 80;
        *(_QWORD *)&UserData.Size = 2LL;
        v8 = a1 + 16;
        v10 = 0;
        v12 = 4LL;
        v14 = 4LL;
        if ( a2 == PfSnEvt_AsyncWorker_Start )
        {
          v16 = 4LL;
          v15 = a1 + 124;
          v5 = 5;
        }
        EtwWrite(unk_140E676F8, (PCEVENT_DESCRIPTOR)a2, 0LL, v5, &UserData);
      }
    }
  }
}
