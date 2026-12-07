/*
 * XREFs of MiValidateSectionMap
 * Callers:
 *     MiValidateSectionCreate
 * Callees:
 *     MiCreatePerSessionProtos
 *     MiDereferencePerSessionProtos
 *     MiMapImageInSystemSpace
 *     MiPrefetchControlArea
 *     PsRevertToUserPagePriorityThread
 *     PsSetSystemPagePriorityThread
 */

__int64 __fastcall MiValidateSectionMap(__int64 a1)
{
  int v1; // r15d
  __int64 v3; // rdi
  struct _KTHREAD *CurrentThread; // rsi
  int PerSessionProtos; // ebp

  v1 = *(_DWORD *)(a1 + 40);
  v3 = *(_QWORD *)(a1 + 8);
  CurrentThread = KeGetCurrentThread();
  if ( (v1 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 52) = PsSetSystemPagePriorityThread((__int64)CurrentThread, 1);
    if ( (*(_DWORD *)(v3 + 56) & 8) != 0 && (*(_DWORD *)(v3 + 56) & 0x20) != 0 )
    {
      PerSessionProtos = MiCreatePerSessionProtos((__int64 *)v3, 0xFFFFFFFF);
      if ( PerSessionProtos < 0 )
      {
LABEL_13:
        PsRevertToUserPagePriorityThread((__int64)CurrentThread, *(_DWORD *)(a1 + 52));
        return (unsigned int)PerSessionProtos;
      }
      *(_DWORD *)(a1 + 36) |= 2u;
    }
    if ( (*(_DWORD *)(a1 + 36) & 4) != 0 )
    {
      MiPrefetchControlArea(v3, *(signed __int64 *)&RtlpInterceptorRoutines, 0LL, 1u, 0, 0xFFFFFFFF, 0LL);
    }
  }
  PerSessionProtos = MiMapImageInSystemSpace(v3, v1, a1 + 64);
  if ( PerSessionProtos < 0 )
  {
    if ( (*(_DWORD *)(a1 + 36) & 2) != 0 )
    {
      MiDereferencePerSessionProtos((__int64 *)v3, 0xFFFFFFFF);
    }
    if ( (v1 & 1) != 0 )
    {
      goto LABEL_13;
    }
  }
  return (unsigned int)PerSessionProtos;
}
