/*
 * XREFs of ??_GCMarshaledInterface@@QEAAPEAXI@Z
 * Callers:
 *     ?_DisposeCallUI@CLockScreenCallBroker@@AEAAX_N@Z
 *     ?RemoveAll@?$CTSimpleArray@VCMarshaledInterface@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCMarshaledInterface@@@@V?$CSimpleArrayStandardCompareHelper@VCMarshaledInterface@@@@V?$CSimpleArrayStandardMergeHelper@VCMarshaledInterface@@@@@@QEAAXXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
CMarshaledInterface *__fastcall CMarshaledInterface::`scalar deleting destructor'(CMarshaledInterface *this, char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
