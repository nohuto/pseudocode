/*
 * XREFs of ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x180532328
 * Callers:
 *     ??1CMockHistoryProvider@@QEAA@XZ @ 0x180531A4C (--1CMockHistoryProvider@@QEAA@XZ.c)
 *     ??1CMockLocalProvider@@QEAA@XZ @ 0x180531AA4 (--1CMockLocalProvider@@QEAA@XZ.c)
 *     ?SetResults@CMockHistoryProvider@@UEAAJIPEAPEBG@Z @ 0x180532270 (-SetResults@CMockHistoryProvider@@UEAAJIPEAPEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMockLocalProvider::_ResetResultArray(CMockLocalProvider *this)
{
  __int64 i; // rdi

  for ( i = 0LL; (unsigned __int64)(unsigned int)i < *((_QWORD *)this + 4); i = (unsigned int)(i + 1) )
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 3) + 8 * i));
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 24);
}
