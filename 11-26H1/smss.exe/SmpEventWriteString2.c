/*
 * XREFs of SmpEventWriteString2
 * Callers:
 *     SmpProcessFileRenames
 * Callees:
 *     __security_check_cookie
 */

void __fastcall SmpEventWriteString2(__int64 a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  int v5; // r8d
  unsigned __int16 v6; // ax
  __int64 v7; // rax
  __int16 v8; // [rsp+20h] [rbp-60h] BYREF
  __int16 v9; // [rsp+24h] [rbp-5Ch] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-50h] BYREF
  __int16 *v11; // [rsp+40h] [rbp-40h]
  __int64 v12; // [rsp+48h] [rbp-38h]
  __int64 v13; // [rsp+50h] [rbp-30h]
  int v14; // [rsp+58h] [rbp-28h]
  int v15; // [rsp+5Ch] [rbp-24h]
  __int64 v16; // [rsp+60h] [rbp-20h]
  int v17; // [rsp+68h] [rbp-18h]
  int v18; // [rsp+6Ch] [rbp-14h]

  if ( SmpTraceHandle )
  {
    if ( EtwEventEnabled(SmpTraceHandle, &SmssEvt_FileRename_Info) )
    {
      v5 = *a3;
      v6 = *a2;
      v14 = *a2;
      v8 = v6 >> 1;
      v9 = (unsigned __int16)v5 >> 1;
      UserData.Ptr = (ULONGLONG)&v8;
      v11 = &v9;
      v13 = *((_QWORD *)a2 + 1);
      v7 = *((_QWORD *)a3 + 1);
      v17 = v5;
      v16 = v7;
      *(_QWORD *)&UserData.Size = 2LL;
      v12 = 2LL;
      v15 = 0;
      v18 = 0;
      EtwEventWrite(SmpTraceHandle, &SmssEvt_FileRename_Info, 4u, &UserData);
    }
  }
}
