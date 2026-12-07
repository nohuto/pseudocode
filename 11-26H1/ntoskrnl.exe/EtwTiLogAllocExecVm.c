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
  unsigned int v8; // eax
  __int64 v9; // r8
  int v10; // eax
  int v11; // r9d
  int v12; // eax
  int v13; // r9d
  int v14; // eax
  int v15; // r10d
  int v16; // r9d
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  unsigned __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[24]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+220h] [rbp+120h] BYREF
  va_list va; // [rsp+220h] [rbp+120h]
  __int64 v27; // [rsp+228h] [rbp+128h] BYREF
  va_list va1; // [rsp+228h] [rbp+128h]
  __int64 v29; // [rsp+230h] [rbp+130h] BYREF
  va_list va2; // [rsp+230h] [rbp+130h]
  va_list va3; // [rsp+238h] [rbp+138h] BYREF

  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v25 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v27 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v29 = va_arg(va3, _QWORD);
  result = EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0xFuLL);
  if ( result )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    v6 = KeGetCurrentThread()->Process;
    v7 = (const EVENT_DESCRIPTOR *)off_140004AB8[(v6 == (_KPROCESS *)a1) + (unsigned __int64)(a2 != 0 ? 0 : 2)];
    result = EtwEventEnabled(EtwThreatIntProvRegHandle, v7);
    if ( result )
    {
      v8 = EtwpTiFillProcessIdentity(UserData, (__int64)Process, &v21);
      v10 = EtwpTiFillThreadIdentity(&UserData[v8].Ptr, (__int64)KeGetCurrentThread(), v9, v8);
      v12 = EtwpTiFillProcessIdentity(&UserData[v10 + v11].Ptr, a1, &v22);
      v14 = EtwpTiFillProcessIdentity(&UserData[v12 + v13].Ptr, (__int64)v6, &v23);
      v16 = v14 + v15;
      v17 = (unsigned int)(v14 + v15);
      UserData[v17].Ptr = (ULONGLONG)va;
      *(_QWORD *)&UserData[v17].Size = 8LL;
      v18 = (unsigned int)(v16 + 1);
      UserData[v18].Ptr = (ULONGLONG)va1;
      *(_QWORD *)&UserData[v18].Size = 8LL;
      v19 = (unsigned int)(v16 + 2);
      UserData[v19].Ptr = (ULONGLONG)va2;
      *(_QWORD *)&UserData[v19].Size = 4LL;
      v20 = (unsigned int)(v16 + 3);
      UserData[v20].Ptr = (ULONGLONG)va3;
      *(_QWORD *)&UserData[v20].Size = 4LL;
      return EtwWrite(EtwThreatIntProvRegHandle, v7, 0LL, v16 + 4, UserData);
    }
  }
  return result;
}
