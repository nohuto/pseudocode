/*
 * XREFs of PoInitializePrcb
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     KeInitializeDpc
 *     memset_0
 *     PpmHeteroHgsProcessorInit
 *     PpmHvUseNativeAlgorithms
 */

char __fastcall PoInitializePrcb(char *DeferredContext)
{
  __int64 v2; // rdx
  int v3; // eax

  memset_0(DeferredContext + 35008, 0, 0x270uLL);
  *((_DWORD *)DeferredContext + 8654) = 0x10000;
  *((_QWORD *)DeferredContext + 4407) = PpmWmiDispatch;
  DeferredContext[35272] = 1;
  DeferredContext[35240] = 2;
  *((_WORD *)DeferredContext + 17727) = 100;
  KeInitializeDpc((PRKDPC)(DeferredContext + 35304), (PKDEFERRED_ROUTINE)PpmPerfAction, DeferredContext);
  DeferredContext[35584] = 3;
  PpmHeteroHgsProcessorInit((__int64)DeferredContext, 1);
  v2 = 0LL;
  do
  {
    *(_WORD *)&DeferredContext[2 * v2 + 35604] = ((unsigned int)(100 * v2 + 100) >> 2) - 1;
    v2 = (unsigned int)(v2 + 1);
  }
  while ( (unsigned int)v2 < 4 );
  if ( !*((_QWORD *)DeferredContext + 4420) )
  {
    *((_WORD *)DeferredContext + 17653) = *((_DWORD *)DeferredContext + 9) + 2048;
  }
  DeferredContext[35305] = 3;
  LOBYTE(v3) = PpmHvUseNativeAlgorithms();
  if ( (_BYTE)v3 )
  {
    *((_DWORD *)DeferredContext + 8812) = 0;
  }
  else
  {
    v3 = ((HvlpFlags & 2) != 0) + 1;
    *((_DWORD *)DeferredContext + 8812) = v3;
  }
  DeferredContext[35464] = 1;
  return v3;
}
