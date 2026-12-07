/*
 * XREFs of VrpHandleIoctlModifyFlags
 * Callers:
 *     VrpIoctlDeviceDispatch
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetJobSilo
 *     PsGetPermanentSiloContext
 *     VrpLockJobContextExclusive
 *     VrpUnlockJobContextExclusive
 */

__int64 __fastcall VrpHandleIoctlModifyFlags(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        PESILO Silo,
        _DWORD *ReturnedSiloContext)
{
  int JobSilo; // edi
  __int64 v8; // rdx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  _DWORD *v11; // rbx
  PEJOB Job; // [rsp+68h] [rbp+20h] BYREF

  Job = 0LL;
  ReturnedSiloContext = 0LL;
  Silo = 0LL;
  if ( a2 < 0x10 || (*(_DWORD *)(a1 + 12) & *(_DWORD *)(a1 + 8)) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    JobSilo = ObpReferenceObjectByHandleWithTag(*(_QWORD *)a1, 6u, (__int64)PsJobType, a3, 'RVmC', &Job, 0LL, 0LL);
    if ( JobSilo >= 0 )
    {
      JobSilo = PsGetJobSilo(Job, &Silo);
      if ( JobSilo >= 0 )
      {
        JobSilo = PsGetPermanentSiloContext(Silo, VrpSiloContextSlot, (PVOID *)&ReturnedSiloContext);
        if ( JobSilo >= 0 )
        {
          v11 = ReturnedSiloContext;
          VrpLockJobContextExclusive((__int64)ReturnedSiloContext, v8, v9, v10);
          v11[20] = ~*(_DWORD *)(a1 + 12) & (*(_DWORD *)(a1 + 8) | v11[20]);
          VrpUnlockJobContextExclusive((__int64)v11);
        }
      }
    }
    if ( Job )
    {
      ObfDereferenceObjectWithTag(Job, 'RVmC');
    }
  }
  return (unsigned int)JobSilo;
}
