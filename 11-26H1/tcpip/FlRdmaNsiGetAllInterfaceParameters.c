/*
 * XREFs of FlRdmaNsiGetAllInterfaceParameters @ 0x1401B3E50
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpInterfaceAcquireReadLock @ 0x1401070D8 (FlpInterfaceAcquireReadLock.c)
 *     FlpDereferenceInterface @ 0x1401076D4 (FlpDereferenceInterface.c)
 */

__int64 __fastcall FlRdmaNsiGetAllInterfaceParameters(__int64 a1)
{
  int *v3; // rax
  int v4; // ebp
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 *v7; // r15
  __int64 *i; // rbx
  char v9; // bp
  _QWORD *v10; // rcx
  char *v11; // rdi
  KIRQL v12; // [rsp+50h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX v13; // [rsp+58h] [rbp+10h] BYREF

  *(_WORD *)&v13.OldIrql = 0;
  v13.Flags = 0;
  if ( *(_DWORD *)(a1 + 32) )
    return 3221225485LL;
  v3 = *(int **)(a1 + 16);
  v12 = 0;
  v4 = *v3;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v6 = v5 + 440;
  v7 = (__int64 *)(v5 + 464);
  RtlAcquireReadLock((volatile signed __int32 *)(v5 + 440), &v12);
  for ( i = (__int64 *)*v7; ; i = (__int64 *)*i )
  {
    if ( i == v7 )
    {
      RtlReleaseReadLock(v6, v12);
      return 3221226021LL;
    }
    if ( *((_DWORD *)i + 270) == v4 )
      break;
  }
  v9 = 1;
  _InterlockedAdd((volatile signed __int32 *)i + 8, 1u);
  RtlReleaseReadLock(v6, v12);
  if ( i == (__int64 *)16 )
    return 3221226021LL;
  v10 = *(_QWORD **)(a1 + 72);
  if ( v10 )
    *v10 = i[134];
  v11 = *(char **)(a1 + 56);
  if ( v11 )
  {
    FlpInterfaceAcquireReadLock((__int64)(i - 2), &v13);
    if ( (i[23] & 2) == 0 || (*((_DWORD *)i + 45) & 6) != 0 )
      v9 = 0;
    *v11 = v9;
    FlpInterfaceReleaseReadLock((__int64)(i - 2), &v13);
  }
  FlpDereferenceInterface((volatile signed __int32 *)i - 4);
  return 0LL;
}
