/*
 * XREFs of HalpIsCmciImplementedAMD
 * Callers:
 *     HalpCmciInitProcessor
 * Callees:
 *     HalpWheaReadMsrMisc
 */

char HalpIsCmciImplementedAMD()
{
  __int64 v0; // rdi
  unsigned __int64 v1; // rax
  unsigned int v2; // esi
  unsigned int v3; // ebp
  __int64 MsrMisc; // rax

  v0 = *(_QWORD *)&KeGetPcr()->HalReserved[6];
LABEL_2:
  if ( !v0 )
  {
    return 0;
  }
  if ( !HalpMcaNumberOfBanks )
  {
    v1 = __readmsr(0x179u);
    HalpMcaNumberOfBanks = v1;
  }
  v2 = 0;
  v3 = (unsigned __int8)HalpMcaNumberOfBanks;
  while ( 1 )
  {
    if ( v2 >= v3 )
    {
      v0 = *(_QWORD *)(v0 + 184);
      goto LABEL_2;
    }
    MsrMisc = HalpWheaReadMsrMisc();
    if ( MsrMisc < 0 && (MsrMisc & 0x6000000000000000LL) == 0x4000000000000000LL )
    {
      return 1;
    }
    ++v2;
  }
}
