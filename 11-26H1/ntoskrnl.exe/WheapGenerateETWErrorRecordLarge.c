/*
 * XREFs of WheapGenerateETWErrorRecordLarge
 * Callers:
 *     WheapGenerateETWEvents
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 */

void __fastcall WheapGenerateETWErrorRecordLarge(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  __int64 v3; // rsi
  ULONGLONG v4; // r14
  int v5; // eax
  unsigned int v6; // [rsp+40h] [rbp-29h] BYREF
  int v7; // [rsp+44h] [rbp-25h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-19h] BYREF
  int *v9; // [rsp+60h] [rbp-9h]
  __int64 v10; // [rsp+68h] [rbp-1h]
  unsigned int *v11; // [rsp+70h] [rbp+7h]
  __int64 v12; // [rsp+78h] [rbp+Fh]
  __int64 v13; // [rsp+80h] [rbp+17h]
  int v14; // [rsp+88h] [rbp+1Fh]
  int v15; // [rsp+8Ch] [rbp+23h]

  v1 = *(_DWORD *)(a1 + 20);
  v2 = 0;
  v7 = 0;
  v3 = a1;
  if ( v1 )
  {
    v4 = a1 + 96;
    do
    {
      if ( v2 + 61427 < v1 )
      {
        v5 = 61427;
      }
      else
      {
        v5 = v1 - v2;
      }
      v6 = v5;
      v9 = &v7;
      v14 = v5;
      v11 = &v6;
      UserData.Ptr = v4;
      *(_QWORD *)&UserData.Size = 4LL;
      v10 = 4LL;
      v12 = 4LL;
      v13 = v3;
      v15 = 0;
      EtwWriteEx(WheapEtwHandle, &EVENT_WHEA_ERROR_PART, 0LL, 0, 0LL, 0LL, 4u, &UserData);
      v2 += v6;
      v3 += v6;
      ++v7;
    }
    while ( v2 < v1 );
  }
}
