/*
 * XREFs of ?AddPendingNotification@AppResizeAcc@@AEAAJHAEBUtagVARIANT@@@Z @ 0x1804D1E78
 * Callers:
 *     ?RaisePropertyChangeNotification@AppResizeAcc@@AEAAXH@Z @ 0x1804D247C (-RaisePropertyChangeNotification@AppResizeAcc@@AEAAXH@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCSubGroup@GridGrouping@@@@@@QEAAJ_K@Z @ 0x1802BF628 (-RemoveAt@-$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCSubGr.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall AppResizeAcc::AddPendingNotification(AppResizeAcc *this, int a2, const struct tagVARIANT *a3)
{
  char *v6; // rax
  void *v7; // r8
  void *v8; // rsi
  int Error; // ebx
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 v11; // rdx
  _QWORD *v12; // rdx

  v6 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = a2;
    *(_OWORD *)(v6 + 40) = *(_OWORD *)&a3->vt;
    pRecInfo = a3->pRecInfo;
    Error = 0;
    *((_QWORD *)v6 + 7) = pRecInfo;
    v11 = *((_QWORD *)this + 16);
    if ( v11 != *((_QWORD *)this + 18)
      || (Error = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                    (__int64)this + 120,
                    v11 + 1,
                    v7),
          Error >= 0) )
    {
      v12 = (_QWORD *)(*((_QWORD *)this + 15) + 8 * (*((_QWORD *)this + 16))++);
      if ( v12 )
        *v12 = v8;
    }
    if ( Error < 0 )
      goto LABEL_12;
    if ( *((_QWORD *)this + 16) == 1LL && !PostMessageW(*((HWND *)this + 5), 0x8001u, 0LL, 0LL) )
      Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
LABEL_12:
      operator delete(v8);
      CTSimpleArray<GridGrouping::CSubGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CSubGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CSubGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CSubGroup *>>::RemoveAt(
        (_QWORD *)this + 15,
        *((_QWORD *)this + 16) - 1LL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Error;
}
