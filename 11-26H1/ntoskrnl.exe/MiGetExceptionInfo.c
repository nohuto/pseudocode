/*
 * XREFs of MiGetExceptionInfo
 * Callers:
 *     MiCopyVmWriteBytes
 *     MiDecommitRemoveEnclavePageForce
 * Callees:
 *     MiModeCopyExceptionFilterEx
 */

__int64 __fastcall MiGetExceptionInfo(ULONG_PTR *a1, __int64 a2)
{
  ULONG_PTR v3; // rcx

  *(_BYTE *)(a2 + 2) = 0;
  v3 = *a1;
  if ( (*(_DWORD *)v3 == -2147483647 || (unsigned int)(*(_DWORD *)v3 + 1073741819) <= 1) && *(_DWORD *)(v3 + 24) > 1u )
  {
    *(_BYTE *)(a2 + 2) = 1;
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(v3 + 40);
  }
  if ( *(_BYTE *)a2 )
  {
    MiModeCopyExceptionFilterEx(a1, *(_BYTE *)(a2 + 1), MiZeroedModeCopyFlags);
  }
  return 1LL;
}
