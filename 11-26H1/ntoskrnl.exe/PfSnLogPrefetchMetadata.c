/*
 * XREFs of PfSnLogPrefetchMetadata
 * Callers:
 *     PfSnPrefetchMetadata
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

void __fastcall PfSnLogPrefetchMetadata(__int64 a1, int a2, char a3)
{
  const EVENT_DESCRIPTOR *v4; // rbx
  __int64 v5; // rax
  __int16 v6; // [rsp+30h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-29h] BYREF
  __int64 v8; // [rsp+50h] [rbp-19h]
  int v9; // [rsp+58h] [rbp-11h]
  int v10; // [rsp+5Ch] [rbp-Dh]
  __int64 v11; // [rsp+60h] [rbp-9h]
  __int64 v12; // [rsp+68h] [rbp-1h]
  __int64 v13; // [rsp+70h] [rbp+7h]
  __int64 v14; // [rsp+78h] [rbp+Fh]
  int *v15; // [rsp+80h] [rbp+17h]
  __int64 v16; // [rsp+88h] [rbp+1Fh]
  int v17; // [rsp+D8h] [rbp+6Fh] BYREF

  if ( a1 )
  {
    v17 = a2;
    v6 = 0;
    v4 = (const EVENT_DESCRIPTOR *)PfSnEvt_PrefetchMetadata_Start;
    if ( !a3 )
    {
      v4 = &PfSnEvt_PrefetchMetadata_Stop;
    }
    if ( unk_140E676F8 && EtwEventEnabled(unk_140E676F8, v4) )
    {
      v5 = -1LL;
      do
      {
        ++v5;
      }
      while ( *(_WORD *)(a1 + 16 + 2 * v5) );
      v6 = v5;
      UserData.Ptr = (ULONGLONG)&v6;
      v9 = 2 * (unsigned __int16)v5;
      v8 = a1 + 16;
      v11 = a1 + 76;
      v13 = a1 + 80;
      v15 = &v17;
      *(_QWORD *)&UserData.Size = 2LL;
      v10 = 0;
      v12 = 4LL;
      v14 = 4LL;
      v16 = 4LL;
      EtwWrite(unk_140E676F8, v4, 0LL, 5u, &UserData);
    }
  }
}
