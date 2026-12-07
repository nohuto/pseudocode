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
  unsigned int v7; // eax
  __int64 v8; // r8
  int v9; // eax
  int v10; // r9d
  int v11; // eax
  int v12; // r9d
  unsigned int v13; // r9d
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[18]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+1A0h] [rbp+A0h] BYREF
  va_list va; // [rsp+1A0h] [rbp+A0h]
  __int64 v23; // [rsp+1A8h] [rbp+A8h] BYREF
  va_list va1; // [rsp+1A8h] [rbp+A8h]
  __int64 v25; // [rsp+1B0h] [rbp+B0h] BYREF
  va_list va2; // [rsp+1B0h] [rbp+B0h]
  va_list va3; // [rsp+1B8h] [rbp+B8h] BYREF

  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v23 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v25 = va_arg(va3, _QWORD);
  result = EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0xF00uLL);
  if ( result )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    v6 = (const EVENT_DESCRIPTOR *)off_140002128[(Process == (_KPROCESS *)a1) + (unsigned __int64)(a2 != 0 ? 0 : 2)];
    result = EtwEventEnabled(EtwThreatIntProvRegHandle, v6);
    if ( result )
    {
      v7 = EtwpTiFillProcessIdentity(UserData, (__int64)Process, &v18);
      v9 = EtwpTiFillThreadIdentity(&UserData[v7].Ptr, (__int64)KeGetCurrentThread(), v8, v7);
      v11 = EtwpTiFillProcessIdentity(&UserData[v9 + v10].Ptr, a1, &v19);
      v13 = v11 + v12;
      v14 = v13;
      UserData[v14].Ptr = (ULONGLONG)va;
      *(_QWORD *)&UserData[v14].Size = 8LL;
      v15 = v13 + 1;
      UserData[v15].Ptr = (ULONGLONG)va1;
      *(_QWORD *)&UserData[v15].Size = 8LL;
      v16 = v13 + 2;
      UserData[v16].Ptr = (ULONGLONG)va2;
      *(_QWORD *)&UserData[v16].Size = 4LL;
      v17 = v13 + 3;
      UserData[v17].Ptr = (ULONGLONG)va3;
      *(_QWORD *)&UserData[v17].Size = 4LL;
      return EtwWrite(EtwThreatIntProvRegHandle, v6, 0LL, v13 + 4, UserData);
    }
  }
  return result;
}
