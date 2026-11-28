/*
 * XREFs of TcpPortPropertyEnumerateObjects @ 0x1C01198E8
 * Callers:
 *     TcpEnumerateAllPortPropertyObjects @ 0x1C0118C10 (TcpEnumerateAllPortPropertyObjects.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 */

__int64 __fastcall TcpPortPropertyEnumerateObjects(unsigned int *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  unsigned int v4; // ebx
  __int64 i; // rdi
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a1;
  v4 = 0;
  *a1 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&qword_1C01C6D80, &NewIrql);
  for ( i = qword_1C01C7700; (__int64 *)i != &qword_1C01C7700; i = *(_QWORD *)i )
  {
    if ( a2 )
      *(_DWORD *)(a2 + 4LL * *a1) = *(_DWORD *)(i + 16);
    if ( a3 )
      *(_DWORD *)(a3 + 4LL * *a1) = *(_DWORD *)(i + 20);
    ++*a1;
    if ( v3 )
    {
      if ( *a1 >= v3 )
        break;
    }
  }
  _InterlockedDecrement(&dword_1C01C6D88);
  KeLowerIrql(NewIrql);
  if ( v3 && (__int64 *)i != &qword_1C01C7700 )
    return 261;
  return v4;
}
