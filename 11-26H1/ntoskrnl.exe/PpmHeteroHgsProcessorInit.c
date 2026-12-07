/*
 * XREFs of PpmHeteroHgsProcessorInit
 * Callers:
 *     PoInitializePrcb
 *     PpmCheckProcessorInit
 *     PpmWpsPepProcessorInit
 * Callees:
 *     PpmHeteroAmdProcessorInit
 *     PpmHeteroHgsHwFeedbackTableOffsetInit
 *     PpmHeteroHgsProcessorThreadFeedbackInit
 *     PpmHeteroInitializeFeedbackClass
 *     PpmHeteroIntelProcessorInit
 */

void __fastcall PpmHeteroHgsProcessorInit(__int64 a1, char a2)
{
  char v2; // al
  _QWORD *v3; // r10
  int v4; // eax

  if ( PpmHeteroHgsEnabled || a2 )
  {
    if ( a2 )
    {
      v2 = *(_BYTE *)(a1 + 141);
      if ( v2 == 2 )
      {
        PpmHeteroIntelProcessorInit(a1);
      }
      else if ( v2 == 1 )
      {
        PpmHeteroAmdProcessorInit(a1);
      }
    }
    else
    {
      PpmHeteroHgsProcessorThreadFeedbackInit();
      if ( PpmHeteroHgsVendor == 2 )
      {
        PpmHeteroHgsHwFeedbackTableOffsetInit((__int64)v3);
      }
      v4 = PpmHeteroInitializeFeedbackClass(v3);
      if ( v4 < 0 )
      {
        KeBugCheckEx(0xA0u, 0x201uLL, v4, 0LL, 0LL);
      }
    }
  }
}
