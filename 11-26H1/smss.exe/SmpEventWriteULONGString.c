/*
 * XREFs of SmpEventWriteULONGString
 * Callers:
 *     SmpExecuteImage
 * Callees:
 *     __security_check_cookie
 */

void __fastcall SmpEventWriteULONGString(PCEVENT_DESCRIPTOR EventDescriptor, int a2, unsigned __int16 *a3)
{
  unsigned __int16 v5; // ax
  __int64 v6; // rax
  __int16 v7; // [rsp+20h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-40h] BYREF
  __int16 *v9; // [rsp+38h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+48h] [rbp-20h]
  int v12; // [rsp+50h] [rbp-18h]
  int v13; // [rsp+54h] [rbp-14h]
  int v14; // [rsp+78h] [rbp+10h] BYREF

  v14 = a2;
  if ( SmpTraceHandle )
  {
    if ( EtwEventEnabled(SmpTraceHandle, EventDescriptor) )
    {
      v5 = *a3;
      v12 = *a3;
      v7 = v5 >> 1;
      UserData.Ptr = (ULONGLONG)&v14;
      v9 = &v7;
      v6 = *((_QWORD *)a3 + 1);
      v13 = 0;
      v11 = v6;
      *(_QWORD *)&UserData.Size = 4LL;
      v10 = 2LL;
      EtwEventWrite(SmpTraceHandle, EventDescriptor, 3u, &UserData);
    }
  }
}
