/*
 * XREFs of ??_GCLocalInterruptSource@@MEAAPEAXI@Z @ 0x1800CCB00
 * Callers:
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIChangeNotifySource@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@@@QEAAXXZ @ 0x1800C9850 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UIChangeNotifySource@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 *     ?Release@CFSInterruptSource@@UEAAKXZ @ 0x1800CA110 (-Release@CFSInterruptSource@@UEAAKXZ.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1801470F0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ??1CLocalInterruptSource@@MEAA@XZ @ 0x1800CCA34 (--1CLocalInterruptSource@@MEAA@XZ.c)
 */

CLocalInterruptSource *__fastcall CLocalInterruptSource::`scalar deleting destructor'(
        CLocalInterruptSource *this,
        char a2)
{
  HANDLE ProcessHeap; // rax

  CLocalInterruptSource::~CLocalInterruptSource(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
