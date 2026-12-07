/*
 * XREFs of ExpDeleteSiloState
 * Callers:
 *     PspDeleteServerSiloGlobals
 * Callees:
 *     ExFreePoolWithTag
 *     ExWaitForCallBacks
 *     MmUnmapViewInSystemSpace
 *     ObfDereferenceObjectWithTag
 *     PspUserApcKernelRoutine
 *     sub_140A75F38
 */

void __fastcall ExpDeleteSiloState(PVOID P)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  _EX_RUNDOWN_REF *v5; // rcx
  PVOID *v6; // rax
  PVOID Pa; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(void **)P;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'iSLS');
    *(_QWORD *)P = 0LL;
  }
  v3 = (void *)*((_QWORD *)P + 2);
  if ( v3 )
  {
    ObfDereferenceObjectWithTag(v3, 'tlfD');
    *((_QWORD *)P + 2) = 0LL;
  }
  v4 = (void *)*((_QWORD *)P + 5854);
  if ( v4 )
  {
    MmUnmapViewInSystemSpace(v4);
    *((_QWORD *)P + 5854) = 0LL;
  }
  v5 = (_EX_RUNDOWN_REF *)*((_QWORD *)P + 5856);
  if ( v5 )
  {
    ExWaitForCallBacks(v5);
    PspUserApcKernelRoutine(*((void **)P + 5856));
    *((_QWORD *)P + 5856) = 0LL;
  }
  v6 = (PVOID *)*((_QWORD *)P + 5877);
  if ( v6 )
  {
    Pa = *v6;
    if ( (int)sub_140A75F38((unsigned __int64 *)&Pa) >= 0 )
    {
      ExFreePoolWithTag(Pa, ' SLS');
    }
    ExFreePoolWithTag(*((PVOID *)P + 5877), ' SLS');
    *((_QWORD *)P + 5877) = 0LL;
  }
  ExFreePoolWithTag(P, 'iSLS');
}
