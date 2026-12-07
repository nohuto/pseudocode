/*
 * XREFs of PspDeleteServerSiloGlobals
 * Callers:
 *     PspConvertSiloToServerSilo
 *     PspDeleteSilo
 * Callees:
 *     EtwCleanupSiloState
 *     ExFreePoolWithTag
 *     ExpDeleteSiloState
 *     ExpWnfDeleteScopeInstances
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     MiRemoveFromSystemSpace
 *     ObCleanupSiloState
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     RtlFreeAnsiString
 *     ZwClose
 */

void __fastcall PspDeleteServerSiloGlobals(char *P)
{
  void *v2; // rcx
  __int64 v3; // r8
  struct _KLOCK_ENTRIES *v4; // r9
  _QWORD *v5; // rdx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  _QWORD *v9; // rcx
  void *v10; // rcx
  ULONG_PTR v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  _KEVENT *v16; // rcx
  void *v17; // rcx

  v2 = (void *)*((_QWORD *)P + 120);
  if ( v2 )
  {
    ObfDereferenceObjectWithTag(v2, 'kgbD');
    *((_QWORD *)P + 120) = 0LL;
  }
  ObCleanupSiloState((volatile __int64 *)P);
  v5 = P + 784;
  if ( *((_QWORD *)P + 99) || *((_QWORD *)P + 101) || *v5 )
  {
    KeBugCheckEx(0x29u, (ULONG_PTR)v5, (ULONG_PTR)"minkernel\\ntos\\se\\rmmain.c", 0x661uLL, 0LL);
  }
  if ( *((_QWORD *)P + 110) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExpWnfDeleteScopeInstances(*((_QWORD *)P + 110), 2u, v3, v4);
    ExpWnfDeleteScopeInstances(*((_QWORD *)P + 110), 0, v7, v8);
    ExFreePoolWithTag(*((PVOID *)P + 110), ' fnW');
    KeLeaveCriticalRegion();
  }
  if ( *((_QWORD *)P + 111) )
  {
    ZwClose(*((HANDLE *)P + 111));
  }
  if ( *((_QWORD *)P + 112) )
  {
    ZwClose(*((HANDLE *)P + 112));
  }
  v9 = (_QWORD *)*((_QWORD *)P + 104);
  if ( v9 )
  {
    EtwCleanupSiloState(v9, (__int64)v5, v3, v4);
    *((_QWORD *)P + 104) = 0LL;
  }
  if ( *((_QWORD *)P + 157) )
  {
    RtlFreeAnsiString((PUNICODE_STRING)P + 78);
    *((_QWORD *)P + 157) = 0LL;
  }
  v10 = (void *)*((_QWORD *)P + 125);
  if ( v10 )
  {
    ObfDereferenceObject(v10);
    *((_QWORD *)P + 125) = 0LL;
  }
  v11 = *((_QWORD *)P + 126);
  if ( v11 )
  {
    MiRemoveFromSystemSpace(v11);
    *((_QWORD *)P + 126) = 0LL;
  }
  v12 = (void *)*((_QWORD *)P + 124);
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 'lSsP');
    *((_QWORD *)P + 124) = 0LL;
  }
  if ( *((_QWORD *)P + 162) )
  {
    MiRemoveFromSystemSpace(*((_QWORD *)P + 161));
    v13 = (void *)*((_QWORD *)P + 162);
    *((_QWORD *)P + 161) = 0LL;
    ObfDereferenceObject(v13);
    *((_QWORD *)P + 162) = 0LL;
  }
  v14 = (void *)*((_QWORD *)P + 109);
  if ( v14 )
  {
    ExpDeleteSiloState(v14);
    *((_QWORD *)P + 109) = 0LL;
  }
  v15 = (void *)*((_QWORD *)P + 152);
  if ( v15 )
  {
    ZwClose(v15);
    *((_QWORD *)P + 152) = 0LL;
  }
  v16 = (_KEVENT *)*((_QWORD *)P + 160);
  if ( v16 )
  {
    KeSetEvent(v16, 0, 0);
    ObfDereferenceObjectWithTag(*((PVOID *)P + 160), 'eDiS');
    *((_QWORD *)P + 160) = 0LL;
  }
  v17 = (void *)*((_QWORD *)P + 153);
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 0);
  }
  ExFreePoolWithTag(P, 'GliS');
}
