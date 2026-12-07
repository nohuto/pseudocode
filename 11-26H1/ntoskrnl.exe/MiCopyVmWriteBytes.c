/*
 * XREFs of MiCopyVmWriteBytes
 * Callers:
 *     MiCopyVirtualMemory
 * Callees:
 *     MiDbgReadWriteEnclave
 *     MiGetExceptionInfo
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     VslDebugReadWriteSecureProcess
 */

__int64 __fastcall MiCopyVmWriteBytes(__int64 a1)
{
  int v2; // ecx
  int v3; // eax
  unsigned int v4; // edi
  size_t v5; // r8
  volatile void *v6; // rdx
  bool v7; // zf
  volatile void *v8; // rcx

  v2 = *(_DWORD *)(a1 + 108);
  if ( (v2 & 8) != 0 )
  {
    return (unsigned int)VslDebugReadWriteSecureProcess(
                           *(_QWORD *)(a1 + 8),
                           *(_QWORD *)(a1 + 40),
                           *(struct _MDL **)(a1 + 168),
                           *(_QWORD *)(a1 + 56),
                           0,
                           (_QWORD *)(a1 + 72));
  }
  v3 = *(_DWORD *)(a1 + 104);
  if ( v3 == 2 )
  {
    return (unsigned int)VslDebugReadWriteSecureProcess(
                           *(_QWORD *)(a1 + 8),
                           *(_QWORD *)(a1 + 40),
                           *(struct _MDL **)(a1 + 168),
                           *(_QWORD *)(a1 + 56),
                           0,
                           (_QWORD *)(a1 + 72));
  }
  if ( v3 == 1 )
  {
    return (unsigned int)MiDbgReadWriteEnclave(
                           *(_QWORD *)(a1 + 40),
                           *(__int64 **)(a1 + 168),
                           *(_QWORD *)(a1 + 56),
                           0,
                           (__int64 *)(a1 + 72));
  }
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 56);
  v6 = *(volatile void **)(a1 + 168);
  v7 = (v2 & 0x20) == 0;
  v8 = *(volatile void **)(a1 + 40);
  if ( v7 )
  {
    RtlCopyToUser(v8, v6, v5);
  }
  else
  {
    RtlCopyVolatileMemory(v8, v6, v5);
  }
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a1 + 56);
  return v4;
}
