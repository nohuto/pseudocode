/*
 * XREFs of ?CopyToUser@UMPDOBJ@@QEAAXPEAXQEAX_K@Z
 * Callers:
 *     ?pstro@UMPDOBJ@@QEAAHPEAPEAU_STROBJ@@@Z
 *     ?pxlo@UMPDOBJ@@QEAAHPEAPEAU_XLATEOBJ@@@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     ?ThunkLINEATTRS@UMPDOBJ@@QEAAHPEAPEAU_LINEATTRS@@@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     ?UMPDDrvQueryPerBandInfo@@YAKPEAU_SURFOBJ@@PEAU_PERBANDINFO@@@Z
 * Callees:
 *     ?bSandboxedClient@UMPDOBJ@@QEAAHXZ
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

void __fastcall UMPDOBJ::CopyToUser(char **this, char *a2, void *const Source, size_t Length)
{
  char *KernelPtr; // rax
  char *v9; // rax

  if ( (unsigned int)UMPDOBJ::bSandboxedClient((UMPDOBJ *)this) )
  {
    KernelPtr = UMPDOBJ::GetKernelPtr(this, a2);
    RtlCopyVolatileMemory(KernelPtr, Source, Length);
  }
  else
  {
    v9 = UMPDOBJ::GetKernelPtr(this, a2);
    RtlCopyToUser(v9, Source, Length);
  }
}
