/*
 * XREFs of ExpInitializeBootEnvironment
 * Callers:
 *     ExInitializeBootStructures
 *     InitBootProcessor
 * Callees:
 *     IoAddTriageDumpDataBlock
 */

char __fastcall ExpInitializeBootEnvironment(__int64 a1, int a2, __int64 a3, SIZE_T a4)
{
  __int64 v4; // rax

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      LOBYTE(v4) = IoAddTriageDumpDataBlock((__int64)&ExpBootEnvironmentInformation, (PVOID)0x20, a3, a4);
    }
  }
  else
  {
    LODWORD(qword_140F03C30) = ((*(_BYTE *)(a1 + 264) & 1) != 0) + 1;
    *(_OWORD *)&ExpBootEnvironmentInformation = *(_OWORD *)(*(_QWORD *)(a1 + 240) + 256LL);
    v4 = *(_QWORD *)(a1 + 240);
    qword_140F03C38 = *(_QWORD *)(v4 + 2648);
  }
  return v4;
}
