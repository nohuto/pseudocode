/*
 * XREFs of ??1CMockHistoryProvider@@QEAA@XZ @ 0x180531A4C
 * Callers:
 *     ?Release@CMockHistoryProvider@@UEAAKXZ @ 0x180532110 (-Release@CMockHistoryProvider@@UEAAKXZ.c)
 * Callees:
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x180532328 (-_ResetResultArray@CMockLocalProvider@@AEAAXXZ.c)
 */

void __fastcall CMockHistoryProvider::~CMockHistoryProvider(CMockHistoryProvider *this)
{
  *(_QWORD *)this = &CMockHistoryProvider::`vftable'{for `ITypeAheadSearchHistoryProvider'};
  *((_QWORD *)this + 1) = &CMockHistoryProvider::`vftable'{for `ITypeAheadMockProvider'};
  CMockLocalProvider::_ResetResultArray(this);
  CoTaskMemFree(*((LPVOID *)this + 8));
  CoTaskMemFree(*((LPVOID *)this + 7));
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 24);
}
