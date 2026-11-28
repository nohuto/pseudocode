/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIChangeNotifySource@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@@@QEAAXXZ @ 0x1800C9850
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1801470F0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ??_GCLocalInterruptSource@@MEAAPEAXI@Z @ 0x1800CCB00 (--_GCLocalInterruptSource@@MEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CTSimpleArray<ATL::CComPtr<IChangeNotifySource>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IChangeNotifySource>>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 i; // rbx
  volatile signed __int32 *v3; // rdi
  unsigned int (*v4)(CFSInterruptSource *__hidden); // rbp
  void *(__fastcall *v5)(CLocalInterruptSource *__hidden, unsigned int); // rbp

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v3 = *(volatile signed __int32 **)(*(_QWORD *)a1 + 8 * i);
      if ( v3 )
      {
        v4 = *(unsigned int (**)(CFSInterruptSource *__hidden))(*(_QWORD *)v3 + 16LL);
        if ( v4 == CFSInterruptSource::Release )
        {
          if ( _InterlockedExchangeAdd(v3 + 24, 0xFFFFFFFF) == 1 )
          {
            v5 = *(void *(__fastcall **)(CLocalInterruptSource *__hidden, unsigned int))(*(_QWORD *)v3 + 96LL);
            if ( v5 == CLocalInterruptSource::`scalar deleting destructor' )
              CLocalInterruptSource::`scalar deleting destructor'((CLocalInterruptSource *)v3, 1u);
            else
              v5((CLocalInterruptSource *)v3, 1u);
          }
        }
        else
        {
          ((void (__fastcall *)(_QWORD))v4)(*(_QWORD *)(*(_QWORD *)a1 + 8 * i));
        }
      }
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
