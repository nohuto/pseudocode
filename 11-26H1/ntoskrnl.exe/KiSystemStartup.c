/*
 * XREFs of KiSystemStartup
 * Callers:
 *     <none>
 * Callees:
 *     KasanInitSystem
 *     KdInitSystem
 *     KiIdleLoop
 *     KiInitializeBootStructures
 *     KiInitializeKernel
 *     KiInitializeKernelShadowStacks
 *     KiInitializeXSaveConfiguration
 *     KzSetIrqlUnsafe
 */

// write access to const memory has been detected, the output may be wrong!
NTSTATUS __stdcall __noreturn KiSystemStartup(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  unsigned __int64 v2; // rax
  unsigned int *v3; // r10
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r8
  __int64 v9; // r8
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  unsigned int v14; // eax
  void *v15; // rsp
  char *v16; // rax
  struct _KPROCESS *v17; // rcx
  __int64 v18; // rdx
  unsigned __int64 v19; // r8

  KeLoaderBlock_0 = (__int64)DriverObject;
  if ( !*((_DWORD *)DriverObject->MajorFunction[3] + 9)
    && _bittest64((const signed __int64 *)DriverObject->MajorFunction[16] + 358, 0x13u) )
  {
    LOBYTE(KiTrapFeatures) = KiTrapFeatures | 0x20;
    v2 = __readcr4();
    __writecr4(v2 | 0x40000);
    __asm { xgetbv }
    __asm { xsetbv }
  }
  if ( !*(_DWORD *)(*(_QWORD *)(KeLoaderBlock_0 + 136) + 36LL) )
  {
    KasanInitSystem(KeLoaderBlock_0, 0);
  }
  if ( !*(_DWORD *)(*(_QWORD *)(KeLoaderBlock_0 + 136) + 36LL) )
  {
    KdInitSystem(0xFFFFFFFFLL, (_QWORD *)KeLoaderBlock_0);
  }
  v3 = *(unsigned int **)(KeLoaderBlock_0 + 136);
  _RDX = v3 - 96;
  *((_QWORD *)_RDX + 3) = _RDX;
  *((_QWORD *)_RDX + 4) = v3;
  v5 = __readcr0();
  *((_QWORD *)v3 + 32) = v5;
  v6 = __readcr2();
  *((_QWORD *)v3 + 33) = v6;
  v7 = __readcr3();
  *((_QWORD *)v3 + 34) = v7;
  v8 = __readcr4();
  *((_QWORD *)v3 + 35) = v8;
  __sgdt((char *)v3 + 342);
  v9 = *((_QWORD *)v3 + 43);
  *(_QWORD *)_RDX = v9;
  __sidt((char *)v3 + 358);
  *((_QWORD *)_RDX + 7) = *((_QWORD *)v3 + 45);
  __asm
  {
    str     word ptr [rdx+2F0h]
    sldt    word ptr [rdx+2F2h]
  }
  *v3 = 8064;
  _mm_setcsr(*v3);
  if ( !v3[9] )
  {
    *(_WORD *)(v9 + 80) = 15360;
  }
  __DS__ = 43;
  if ( !VslVsmEnabled )
  {
    _AX = 0;
    __asm { lldt    ax }
  }
  *MK_FP(43, _RDX + 2) = *MK_FP(43, v9 + 66);
  *MK_FP(43, (char *)_RDX + 10) = *MK_FP(43, v9 + 68);
  *MK_FP(43, (char *)_RDX + 11) = *MK_FP(43, v9 + 71);
  *MK_FP(43, _RDX + 3) = *MK_FP(43, v9 + 72);
  v11 = (unsigned __int64)_RDX >> 32;
  __writemsr(0xC0000101, __PAIR64__(v11, (int)v3 - 384));
  __writemsr(0xC0000102, __PAIR64__(v11, (int)v3 - 384));
  if ( !*MK_FP(43, v3 + 9) )
  {
    _guard_dispatch_icall_fptr[0] = guard_dispatch_icall_thunk_10345483385596137414;
    _guard_check_icall_fptr[0] = (__int64 (__fastcall *)())guard_check_icall_no_overrides;
  }
  v12 = KiInitializeKernelShadowStacks(KeLoaderBlock_0);
  if ( v12 )
  {
    _R8 = v12;
    if ( !*MK_FP(43, *MK_FP(43, KeLoaderBlock_0 + 136) + 36LL) )
    {
      v14 = 1;
      if ( (KiKernelCetAuditModeEnabled & 1) != 0 )
      {
        v14 = 3;
      }
      __writemsr(0x6A2u, v14);
      __asm { setssbsy }
    }
    __asm
    {
      rstorssp qword ptr [r8]
      saveprevssp
    }
  }
  KiInitializeBootStructures(KeLoaderBlock_0);
  if ( !*MK_FP(43, *MK_FP(43, KeLoaderBlock_0 + 136) + 36LL) )
  {
    KdInitSystem(0LL, (_QWORD *)KeLoaderBlock_0);
  }
  KiInitializeXSaveConfiguration(KeLoaderBlock_0, *MK_FP(43, *MK_FP(43, KeLoaderBlock_0 + 136) + 36LL));
  if ( KiIrqlFlags )
  {
    KzSetIrqlUnsafe(0xFu);
  }
  else
  {
    __writecr8(0xFuLL);
  }
  v15 = alloca((unsigned int)KiXSaveAreaLength);
  v16 = (char *)KeLoaderBlock_0;
  v17 = (struct _KPROCESS *)*MK_FP(43, KeLoaderBlock_0 + 144);
  v18 = *MK_FP(43, KeLoaderBlock_0 + 152);
  if ( (KiTrapFeatures & 1) != 0 )
  {
    v19 = *MK_FP(43, *MK_FP(43, &KeGetPcr()->IdtBase) + 4216LL);
    __writegsqword(0xB008u, v19);
  }
  else
  {
    v19 = *MK_FP(43, *MK_FP(43, &KeGetPcr()->TssBase) + 4LL);
  }
  __writegsqword(0x1A8u, v19);
  KiInitializeKernel(
    v17,
    v18,
    v19,
    (struct _KPRCB *)*MK_FP(43, v16 + 136),
    *MK_FP(43, *MK_FP(43, v16 + 136) + 36LL),
    v16);
  if ( !*MK_FP(43, &KeGetPcr()->Prcb.Number) )
  {
    _security_cookie_complement = ~_security_cookie;
  }
  *MK_FP(43, &KeGetCurrentThread()->WaitBlockFill11[70]) = 2;
  KiIdleLoop();
}
