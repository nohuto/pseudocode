/*
 * XREFs of IovUnloadDrivers
 * Callers:
 *     IoShutdownSystem
 * Callees:
 *     ExFreePoolWithTag
 *     IovpUnloadDriver
 *     ObEnumerateObjectsByType
 *     ObfDereferenceObject
 *     ZwDelayExecution
 */

__int64 IovUnloadDrivers()
{
  _QWORD *v1; // rdi
  unsigned int v2; // ebp
  _QWORD **v3; // rbx
  char v4; // dl
  _QWORD *v5; // rbx
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  void *v8; // rsi
  void *v9; // rcx
  void *v10; // rdi
  LARGE_INTEGER DelayInterval; // [rsp+50h] [rbp+8h] BYREF

  if ( !PopShutdownCleanly )
  {
    return 3221225473LL;
  }
  v1 = 0LL;
  IovDriverListHead = 0LL;
  v2 = ObEnumerateObjectsByType();
  while ( 1 )
  {
    v3 = (_QWORD **)IovDriverListHead;
    if ( !IovDriverListHead )
    {
      break;
    }
    IovDriverListHead = *(PVOID *)IovDriverListHead;
    if ( (unsigned int)IovpUnloadDriver(v3[1]) == 259 )
    {
      *v3 = v1;
      v1 = v3;
    }
    else
    {
      ObfDereferenceObject(v3[1]);
      ExFreePoolWithTag(v3, 0);
    }
  }
  do
  {
    v4 = 0;
    v5 = 0LL;
    while ( v1 )
    {
      v6 = (_DWORD *)v1[1];
      v7 = v1;
      v8 = v1;
      v1 = (_QWORD *)*v1;
      if ( (v6[4] & 1) != 0 )
      {
        ObfDereferenceObject(v6);
        ExFreePoolWithTag(v8, 0);
        v4 = 1;
      }
      else
      {
        *v7 = v5;
        v5 = v8;
      }
    }
    if ( !v4 )
    {
      break;
    }
    DelayInterval.QuadPart = -100000000LL;
    ZwDelayExecution(0, &DelayInterval);
    v1 = v5;
  }
  while ( v5 );
  while ( v5 )
  {
    v9 = (void *)v5[1];
    v10 = v5;
    v5 = (_QWORD *)*v5;
    ObfDereferenceObject(v9);
    ExFreePoolWithTag(v10, 0);
  }
  return v2;
}
