/*
 * XREFs of ?ZeroUserMemory@UMPDOBJ@@QEAAXPEAX_K@Z
 * Callers:
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 * Callees:
 *     ?bSandboxedClient@UMPDOBJ@@QEAAHXZ
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     RtlSetUserMemory
 *     RtlSetVolatileMemory
 */

void __fastcall UMPDOBJ::ZeroUserMemory(char **this, char *a2, size_t Length)
{
  char *KernelPtr; // rax
  char *v7; // rax

  if ( (unsigned int)UMPDOBJ::bSandboxedClient((UMPDOBJ *)this) )
  {
    KernelPtr = UMPDOBJ::GetKernelPtr(this, a2);
    RtlSetVolatileMemory(KernelPtr, 0, Length);
  }
  else
  {
    v7 = UMPDOBJ::GetKernelPtr(this, a2);
    RtlSetUserMemory(v7, 0, Length);
  }
}
