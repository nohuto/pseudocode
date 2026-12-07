/*
 * XREFs of IPSecInitializePacketContextModule
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     WfpCreatePerProcessorLookasideList
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecInitializePacketContextModule(_DWORD *a1)
{
  __int64 PerProcessorLookasideList; // rbx

  PerProcessorLookasideList = 0LL;
  if ( !*a1 )
  {
    *a1 = 1;
    qword_140230CC0 = 0LL;
    qword_140230CC8 = 0LL;
    qword_140230CD0 = 0LL;
    qword_140230CD8 = 0LL;
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0LL,
                                  0LL,
                                  0LL,
                                  0x208uLL,
                                  0x6F727449u,
                                  0x400u,
                                  &qword_140230CC0);
    if ( PerProcessorLookasideList
      || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0LL,
                                        0LL,
                                        0LL,
                                        0x1D8uLL,
                                        0x69727449u,
                                        0x400u,
                                        &qword_140230CC8)) != 0
      || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0LL,
                                        0LL,
                                        0LL,
                                        0x278uLL,
                                        0x6F757449u,
                                        0x400u,
                                        &qword_140230CD0)) != 0
      || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0LL,
                                        0LL,
                                        0LL,
                                        0x238uLL,
                                        0x69757449u,
                                        0x400u,
                                        &qword_140230CD8)) != 0 )
    {
      WfpReportErrorIPSec(PerProcessorLookasideList, "IPSecInitializePacketContextModule", 110LL);
    }
  }
  return PerProcessorLookasideList;
}
