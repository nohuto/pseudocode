/*
 * XREFs of ??_GCMarshaledInterface@@QEAAPEAXI@Z @ 0x18037B3C4
 * Callers:
 *     ?_DisposeCallUI@CLockScreenCallBroker@@AEAAX_N@Z @ 0x18037BAE0 (-_DisposeCallUI@CLockScreenCallBroker@@AEAAX_N@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@VCMarshaledInterface@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCMarshaledInterface@@@@V?$CSimpleArrayStandardCompareHelper@VCMarshaledInterface@@@@V?$CSimpleArrayStandardMergeHelper@VCMarshaledInterface@@@@@@QEAAXXZ @ 0x18040B0D4 (-RemoveAll@-$CTSimpleArray@VCMarshaledInterface@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCMarshaledInte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

LPSTREAM **__fastcall CMarshaledInterface::`scalar deleting destructor'(LPSTREAM **this, volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
