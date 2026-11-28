/*
 * XREFs of ExpressAddIntegratedPortToRootComplex @ 0x14007E2C0
 * Callers:
 *     ExpressProcessNewPort @ 0x14007F538 (ExpressProcessNewPort.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressAddIntegratedPortToRootComplex(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 32), Executive, 0, 0, 0LL);
  if ( *(_DWORD *)a2 == 9 )
  {
    v4 = 8LL;
    goto LABEL_5;
  }
  if ( *(_DWORD *)a2 == 10 )
  {
    v4 = 16LL;
LABEL_5:
    *(_QWORD *)(a2 + 64) = *(_QWORD *)(v4 + a1);
    *(_QWORD *)(v4 + a1) = a2;
  }
  KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
  KeLeaveCriticalRegion();
}
