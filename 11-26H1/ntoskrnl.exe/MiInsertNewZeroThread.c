/*
 * XREFs of MiInsertNewZeroThread
 * Callers:
 *     MiStartZeroEngineThreads
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiDeleteZeroThreadContext
 *     MiEngineAffinity
 *     MiIncrementZeroEngineThread
 *     MiMakeSpaceForConductorListZeroThread
 *     MiRemoveThreadFromEngineLists
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandleWithTag
 *     PsCreateSystemThreadEx
 */

__int64 __fastcall MiInsertNewZeroThread(_QWORD *P)
{
  __int64 v1; // rbx
  _QWORD *v2; // rdi
  PVOID v3; // r14
  __int64 v4; // r13
  ULONG_PTR v5; // r12
  int SpaceForConductorListZeroThread; // esi
  KIRQL v7; // al
  unsigned int v8; // ecx
  KIRQL v9; // r15
  _QWORD *v10; // rcx
  LONG *v11; // rcx
  volatile void *v12; // r8
  __int128 *v13; // rax
  __int128 *v14; // rcx
  KIRQL v15; // r15
  LONG *v16; // rcx
  HANDLE Handle; // [rsp+50h] [rbp-19h] BYREF
  PVOID Object; // [rsp+58h] [rbp-11h] BYREF
  char *v20; // [rsp+60h] [rbp-9h] BYREF
  __int128 v21; // [rsp+68h] [rbp-1h] BYREF

  v1 = P[10];
  Handle = 0LL;
  v2 = P;
  v3 = 0LL;
  Object = 0LL;
  v4 = *(_QWORD *)(v1 + 136);
  v21 = 0LL;
  v20 = 0LL;
  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 48) + 256LL) + 128LL);
  SpaceForConductorListZeroThread = MiMakeSpaceForConductorListZeroThread(v4, &v20);
  if ( SpaceForConductorListZeroThread < 0 )
  {
    goto LABEL_30;
  }
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(v1 + 184) + 14200LL));
  v8 = *(_DWORD *)(v1 + 4);
  v9 = v7;
  if ( v8 >= *(_DWORD *)(v1 + 8) )
  {
    SpaceForConductorListZeroThread = -1073741523;
  }
  else
  {
    *(_DWORD *)(v1 + 4) = v8 + 1;
    v10 = *(_QWORD **)(v1 + 176);
    if ( *v10 != v1 + 168 )
    {
      __fastfail(3u);
    }
    v2[21] = v10;
    v2[20] = v1 + 168;
    *v10 = v2 + 20;
    *(_QWORD *)(v1 + 176) = v2 + 20;
    MiIncrementZeroEngineThread((__int64)v2, 1);
  }
  v11 = (LONG *)(*(_QWORD *)(v1 + 184) + 14200LL);
  if ( v9 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v11);
  }
  else
  {
    ExReleaseSpinLockExclusive(v11, v9);
  }
  v12 = 0LL;
  if ( SpaceForConductorListZeroThread < 0 )
  {
    SpaceForConductorListZeroThread = 0;
LABEL_30:
    MiDeleteZeroThreadContext(v2, 0);
    return (unsigned int)SpaceForConductorListZeroThread;
  }
  if ( *(_DWORD *)v1 )
  {
    v14 = (__int128 *)*MiEngineAffinity(v1);
    v13 = &v21;
    v21 = *v14;
  }
  else
  {
    v13 = 0LL;
  }
  SpaceForConductorListZeroThread = PsCreateSystemThreadEx(
                                      (__int64)&Handle,
                                      0x1FFFFF,
                                      (__int64)v12,
                                      v5,
                                      v12,
                                      (__int64)MiBackgroundZeroNodePages,
                                      (__int64)v2,
                                      v13,
                                      (int *)v12);
  if ( SpaceForConductorListZeroThread >= 0 )
  {
    SpaceForConductorListZeroThread = ObReferenceObjectByHandleWithTag(
                                        Handle,
                                        0x1FFFFFu,
                                        (POBJECT_TYPE)PsThreadType,
                                        0,
                                        'eZmM',
                                        &Object,
                                        0LL);
    ObCloseHandle(Handle, 0);
    v3 = Object;
  }
  v15 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(v1 + 184) + 14200LL));
  if ( SpaceForConductorListZeroThread < 0 )
  {
    MiRemoveThreadFromEngineLists(v2);
  }
  else
  {
    if ( !*(_BYTE *)(v1 + 34) )
    {
      *(_BYTE *)(v1 + 34) = 1;
    }
    *(_QWORD *)v20 = v3;
    if ( !v2[9] )
    {
      v2[9] = v3;
      v3 = 0LL;
    }
    ++*(_DWORD *)(v4 + 60);
    v2 = 0LL;
  }
  v16 = (LONG *)(*(_QWORD *)(v1 + 184) + 14200LL);
  if ( v15 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v16);
  }
  else
  {
    ExReleaseSpinLockExclusive(v16, v15);
  }
  if ( v3 )
  {
    ObfDereferenceObjectWithTag(v3, 'eZmM');
  }
  if ( v2 )
  {
    goto LABEL_30;
  }
  return (unsigned int)SpaceForConductorListZeroThread;
}
