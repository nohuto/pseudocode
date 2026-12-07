/*
 * XREFs of ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ
 * Callers:
 *     ??1CMockHistoryProvider@@QEAA@XZ
 *     ??1CMockLocalProvider@@QEAA@XZ
 *     ?SetResults@CMockHistoryProvider@@UEAAJIPEAPEBG@Z
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ
 */

void __fastcall CMockLocalProvider::_ResetResultArray(CMockLocalProvider *this)
{
  __int64 i; // rdi

  for ( i = 0LL; (unsigned __int64)(unsigned int)i < *((_QWORD *)this + 4); i = (unsigned int)(i + 1) )
  {
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 3) + 8 * i));
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 24);
}
