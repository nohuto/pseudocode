/*
 * XREFs of PopIdleWakeFreeWakeSourceDiagnostic
 * Callers:
 *     PopIdleWakeNotifyModernStandbyExitWorker
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PopIdleWakeFreeWakeSourceDiagnostic(__int64 a1)
{
  __int64 i; // rdi

  if ( *(_BYTE *)(a1 + 760) )
  {
    ExFreePoolWithTag(*(PVOID *)(a1 + 776), 'gidP');
  }
  if ( *(_DWORD *)a1 == 128 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 784); i = (unsigned int)(i + 1) )
    {
      if ( *(_BYTE *)(a1 + i + 840) )
      {
        ExFreePoolWithTag(*(PVOID *)(a1 + 16LL * (unsigned int)i + 800), 'gidP');
      }
    }
  }
}
