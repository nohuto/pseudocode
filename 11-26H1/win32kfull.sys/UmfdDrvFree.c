/*
 * XREFs of UmfdDrvFree
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseKernelmodeAllocation@UmfdAllocation@@SAXPEAX@Z
 *     UmfdDrvFreeInternal
 */

void __fastcall UmfdDrvFree(char *a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx

  if ( a1 )
  {
    v3 = *(_QWORD *)(a1 - 12);
    if ( v3 )
    {
      UmfdDrvFreeInternal(v3, a2, *((_DWORD *)a1 - 6));
      UmfdAllocation::ReleaseKernelmodeAllocation(a1, v4);
    }
  }
}
