/*
 * XREFs of EtwTiLogMapExecView
 * Callers:
 *     MiMapViewOfSectionExCommon
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwProviderEnabled
 *     EtwpTiFillProcessIdentity
 *     EtwpTiFillThreadIdentity
 *     EtwWrite
 */

BOOLEAN EtwTiLogMapExecView(__int64 a1, char a2, ...)
{
  BOOLEAN result; // al
  _KPROCESS *Process; // rsi
  const EVENT_DESCRIPTOR *v6; // rbx
  int v7; // eax
  int v8; // eax
  int v9; // r9d
  int v10; // eax
  int v11; // r9d
  unsigned int v12; // r9d
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[18]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+1A0h] [rbp+A0h] BYREF
  va_list va; // [rsp+1A0h] [rbp+A0h]
  __int64 v22; // [rsp+1A8h] [rbp+A8h] BYREF
  va_list va1; // [rsp+1A8h] [rbp+A8h]
  __int64 v24; // [rsp+1B0h] [rbp+B0h] BYREF
  va_list va2; // [rsp+1B0h] [rbp+B0h]
  va_list va3; // [rsp+1B8h] [rbp+B8h] BYREF

  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v20 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v22 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v24 = va_arg(va3, _QWORD);
  result = EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0xF00uLL);
  if ( result )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    v6 = (const EVENT_DESCRIPTOR *)off_140002128[(Process == (_KPROCESS *)a1) + (unsigned __int64)(a2 != 0 ? 0 : 2)];
    result = EtwEventEnabled(EtwThreatIntProvRegHandle, v6);
    if ( result )
    {
      v7 = EtwpTiFillProcessIdentity(UserData, (__int64)Process, &v17);
      v8 = EtwpTiFillThreadIdentity(&UserData[v7].Ptr, (__int64)KeGetCurrentThread());
      v10 = EtwpTiFillProcessIdentity(&UserData[v8 + v9].Ptr, a1, &v18);
      v12 = v10 + v11;
      v13 = v12;
      UserData[v13].Ptr = (ULONGLONG)va;
      *(_QWORD *)&UserData[v13].Size = 8LL;
      v14 = v12 + 1;
      UserData[v14].Ptr = (ULONGLONG)va1;
      *(_QWORD *)&UserData[v14].Size = 8LL;
      v15 = v12 + 2;
      UserData[v15].Ptr = (ULONGLONG)va2;
      *(_QWORD *)&UserData[v15].Size = 4LL;
      v16 = v12 + 3;
      UserData[v16].Ptr = (ULONGLONG)va3;
      *(_QWORD *)&UserData[v16].Size = 4LL;
      return EtwWrite(EtwThreatIntProvRegHandle, v6, 0LL, v12 + 4, UserData);
    }
  }
  return result;
}
