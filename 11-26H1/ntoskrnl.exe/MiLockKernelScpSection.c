/*
 * XREFs of MiLockKernelScpSection
 * Callers:
 *     MiInitializeKernelScp
 * Callees:
 *     ExFreePoolWithTag
 *     MiProbeAndLockPages
 *     MmCreateMdl
 */

__int64 MiLockKernelScpSection()
{
  struct _MDL *Mdl; // rax
  struct _MDL *v1; // rbx
  int v3; // edi
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v4[1] = 0LL;
  Mdl = MmCreateMdl(
          0LL,
          *(PVOID *)&stru_140E2D510.WaitBlockFill11[64],
          (unsigned int)(*(_DWORD *)&stru_140E2D510.WaitBlockFill11[76] << 12));
  v1 = Mdl;
  if ( !Mdl )
  {
    return 3221225626LL;
  }
  v4[0] = 0LL;
  v3 = MiProbeAndLockPages(Mdl, v4);
  if ( v3 < 0 )
  {
    ExFreePoolWithTag(v1, 0);
  }
  else
  {
    stru_140E2D510.WaitBlock[1].Object = v1;
  }
  return (unsigned int)v3;
}
