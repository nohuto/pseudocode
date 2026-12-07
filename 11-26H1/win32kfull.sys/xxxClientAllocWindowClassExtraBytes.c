/*
 * XREFs of xxxClientAllocWindowClassExtraBytes
 * Callers:
 *     xxxCreateWindowEx
 *     xxxValidateClassAndSize
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     RtlCopyFromUser
 */

volatile void *__fastcall xxxClientAllocWindowClassExtraBytes(SIZE_T Length, __int64 a2)
{
  SIZE_T v2; // rdi
  int v3; // ebx
  volatile void *v4; // rbx
  __int64 CurrentProcessWow64Process; // rax
  int v7; // [rsp+70h] [rbp+8h] BYREF
  int v8; // [rsp+78h] [rbp+10h] BYREF
  int v9; // [rsp+7Ch] [rbp+14h]
  volatile void *Source; // [rsp+80h] [rbp+18h] BYREF
  volatile void *Address; // [rsp+88h] [rbp+20h] BYREF

  v9 = HIDWORD(a2);
  v2 = (unsigned int)Length;
  Source = 0LL;
  v7 = 0;
  v8 = Length;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Address, a2);
  EtwTraceBeginCallback(123LL);
  v3 = KeUserModeCallback(123LL, (__int64)&v8, 4LL, (__int64)&Source, (__int64)&v7);
  EtwTraceEndCallback(123LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Address);
  if ( v3 < 0 || v7 != 24 )
  {
    return 0LL;
  }
  Address = 0LL;
  RtlCopyFromUser(&Address, Source, 8uLL);
  v4 = Address;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  ProbeForRead(v4, v2, CurrentProcessWow64Process != 0 ? 1 : 4);
  return v4;
}
