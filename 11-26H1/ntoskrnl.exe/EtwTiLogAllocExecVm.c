/*
 * XREFs of EtwTiLogAllocExecVm
 * Callers:
 *     MiAllocateVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwProviderEnabled
 *     EtwpTiFillProcessIdentity
 *     EtwpTiFillThreadIdentity
 *     EtwWrite
 */

BOOLEAN EtwTiLogAllocExecVm(__int64 a1, char a2, ...)
{
  BOOLEAN result; // al
  _KPROCESS *Process; // r14
  _KPROCESS *v6; // rsi
  const EVENT_DESCRIPTOR *v7; // rbx
  int v8; // eax
  int v9; // eax
  int v10; // r9d
  int v11; // eax
  int v12; // r9d
  int v13; // eax
  int v14; // r10d
  int v15; // r9d
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[24]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+220h] [rbp+120h] BYREF
  __int64 v25; // [rsp+228h] [rbp+128h] BYREF
  __int64 v26; // [rsp+230h] [rbp+130h] BYREF
  va_list va3; // [rsp+238h] [rbp+138h] BYREF
  va_list va; // [rsp+220h] [rbp+120h]
  va_list va1; // [rsp+228h] [rbp+128h]
  va_list va2; // [rsp+230h] [rbp+130h]

  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v24 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v25 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v26 = va_arg(va3, _QWORD);
  result = EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0xFuLL);
  if ( result )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    v6 = KeGetCurrentThread()->Process;
    v7 = (const EVENT_DESCRIPTOR *)off_140004AB8[(v6 == (_KPROCESS *)a1) + (unsigned __int64)(a2 != 0 ? 0 : 2)];
    result = EtwEventEnabled(EtwThreatIntProvRegHandle, v7);
    if ( result )
    {
      v8 = EtwpTiFillProcessIdentity(UserData, (__int64)Process, &v20);
      v9 = EtwpTiFillThreadIdentity(&UserData[v8].Ptr, (__int64)KeGetCurrentThread());
      v11 = EtwpTiFillProcessIdentity(&UserData[v9 + v10].Ptr, a1, &v21);
      v13 = EtwpTiFillProcessIdentity(&UserData[v11 + v12].Ptr, (__int64)v6, &v22);
      v15 = v13 + v14;
      v16 = (unsigned int)(v13 + v14);
      UserData[v16].Ptr = (ULONGLONG)va;
      *(_QWORD *)&UserData[v16].Size = 8LL;
      v17 = (unsigned int)(v15 + 1);
      UserData[v17].Ptr = (ULONGLONG)va1;
      *(_QWORD *)&UserData[v17].Size = 8LL;
      v18 = (unsigned int)(v15 + 2);
      UserData[v18].Ptr = (ULONGLONG)va2;
      *(_QWORD *)&UserData[v18].Size = 4LL;
      v19 = (unsigned int)(v15 + 3);
      UserData[v19].Ptr = (ULONGLONG)va3;
      *(_QWORD *)&UserData[v19].Size = 4LL;
      return EtwWrite(EtwThreatIntProvRegHandle, v7, 0LL, v15 + 4, UserData);
    }
  }
  return result;
}
