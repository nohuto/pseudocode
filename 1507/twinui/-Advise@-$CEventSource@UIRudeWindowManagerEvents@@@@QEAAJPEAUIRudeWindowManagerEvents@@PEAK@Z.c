/*
 * XREFs of ?Advise@?$CEventSource@UIRudeWindowManagerEvents@@@@QEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z @ 0x1800C7284
 * Callers:
 *     ?Register@CRudeWindowManager@@UEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z @ 0x1800C6F70 (-Register@CRudeWindowManager@@UEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z.c)
 *     ?Register@CGlobalRudeWindowManager@@UEAAJPEAUIGlobalRudeWindowManagerEvents@@PEAK@Z @ 0x1800C70B0 (-Register@CGlobalRudeWindowManager@@UEAAJPEAUIGlobalRudeWindowManagerEvents@@PEAK@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A6FC (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEventSource<IRudeWindowManagerEvents>::Advise(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // esi
  void *v7; // r8
  char v8; // al
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdi
  _QWORD *v12; // rdx
  _QWORD *v14; // rdx

  *a3 = 0;
  v6 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
         a1,
         5uLL,
         a3);
  if ( v6 >= 0 )
  {
    v8 = 0;
    v9 = 0LL;
    do
    {
      if ( v9 >= *(_QWORD *)(a1 + 8) )
        break;
      v14 = (_QWORD *)(*(_QWORD *)a1 + 8 * v9);
      if ( *v14 )
      {
        v8 = 0;
      }
      else
      {
        v8 = 1;
        if ( v14 )
          *v14 = a2;
        *a3 = v9;
      }
      ++v9;
    }
    while ( !v8 );
    if ( v8 )
      goto LABEL_11;
    v10 = *(_QWORD *)(a1 + 8);
    LODWORD(v11) = 0;
    v6 = 0;
    if ( v10 != *(_QWORD *)(a1 + 24)
      || (v6 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 a1,
                 v10 + 1,
                 v7),
          v6 >= 0) )
    {
      v12 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++);
      if ( v12 )
        *v12 = a2;
      v11 = *(_QWORD *)(a1 + 8) - 1LL;
    }
    if ( v6 >= 0 )
    {
      *a3 = v11;
LABEL_11:
      ++*(_DWORD *)(a1 + 32);
      ++*a3;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  return (unsigned int)v6;
}
