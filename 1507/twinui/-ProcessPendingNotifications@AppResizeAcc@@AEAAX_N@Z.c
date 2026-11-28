/*
 * XREFs of ?ProcessPendingNotifications@AppResizeAcc@@AEAAX_N@Z @ 0x1804D2334
 * Callers:
 *     ??1AppResizeAcc@@EEAA@XZ @ 0x1804D1D84 (--1AppResizeAcc@@EEAA@XZ.c)
 *     ?EndDrag@AppResizeAcc@@UEAAX_N@Z @ 0x1804D2090 (-EndDrag@AppResizeAcc@@UEAAX_N@Z.c)
 *     ?SetDropEffect@AppResizeAcc@@UEAAXPEBG@Z @ 0x1804D2650 (-SetDropEffect@AppResizeAcc@@UEAAXPEBG@Z.c)
 *     ?StartDrag@AppResizeAcc@@UEAAXXZ @ 0x1804D26F0 (-StartDrag@AppResizeAcc@@UEAAXXZ.c)
 *     ?v_WndProc@AppResizeAcc@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804D2900 (-v_WndProc@AppResizeAcc@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCSubGroup@GridGrouping@@@@@@QEAAJ_K@Z @ 0x1802BF628 (-RemoveAt@-$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCSubGr.c)
 */

void __fastcall AppResizeAcc::ProcessPendingNotifications(IRawElementProviderSimple *pProvider, char a2)
{
  HRESULT (__stdcall *QueryInterface)(IRawElementProviderSimple *, const IID *const, void **); // rdi
  PROPERTYID v5; // edx
  IRecordInfo *v6; // xmm1_8
  __int128 v7; // xmm0
  struct IRawElementProviderSimpleVtbl *lpVtbl; // xmm1_8
  VARIANT newValue; // [rsp+20h] [rbp-48h] BYREF
  VARIANT oldValue; // [rsp+40h] [rbp-28h] BYREF

  while ( pProvider[16].lpVtbl )
  {
    QueryInterface = pProvider[15].lpVtbl->QueryInterface;
    if ( a2 )
    {
      v5 = *((_DWORD *)QueryInterface + 2);
      v6 = (IRecordInfo *)*((_QWORD *)QueryInterface + 7);
      *(_OWORD *)&newValue.vt = *(_OWORD *)((char *)QueryInterface + 40);
      v7 = *(_OWORD *)&pProvider[6].lpVtbl;
      newValue.pRecInfo = v6;
      lpVtbl = pProvider[8].lpVtbl;
      *(_OWORD *)&oldValue.vt = v7;
      oldValue.pRecInfo = (IRecordInfo *)lpVtbl;
      UiaRaiseAutomationPropertyChangedEvent(pProvider, v5, &oldValue, &newValue);
    }
    VariantClear((VARIANTARG *)((char *)QueryInterface + 40));
    operator delete(QueryInterface);
    CTSimpleArray<GridGrouping::CSubGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CSubGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CSubGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CSubGroup *>>::RemoveAt(
      &pProvider[15].lpVtbl,
      0LL);
  }
}
