/*
 * XREFs of ?CopyToClientFromUmpd@UMPDOBJ@@QEAAXPEAXQEAX_K@Z
 * Callers:
 *     ?UMPDDrvEscape@@YAKPEAU_SURFOBJ@@KKPEAXK1@Z
 * Callees:
 *     ?bSandboxedClient@UMPDOBJ@@QEAAHXZ
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     RtlCopyToUserFromUser
 *     RtlCopyVolatileMemory
 */

void __fastcall UMPDOBJ::CopyToClientFromUmpd(char **this, void *Destination, char *a3, size_t Length)
{
  char *KernelPtr; // rax
  char *v9; // rax

  if ( (unsigned int)UMPDOBJ::bSandboxedClient((UMPDOBJ *)this) )
  {
    KernelPtr = UMPDOBJ::GetKernelPtr(this, a3);
    RtlCopyVolatileMemory(Destination, KernelPtr, Length);
  }
  else
  {
    v9 = UMPDOBJ::GetKernelPtr(this, a3);
    RtlCopyToUserFromUser(Destination, v9, Length);
  }
}
