/*
 * XREFs of ?GetSnapPoints@CPagedFileLayout@@UEAAJW4SNAP_MODE@@PEAV?$CCoSimpleArray@N$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@N@@@@@Z @ 0x180598B10
 * Callers:
 *     ?GetSnapPoints@CPagedFileLayout@@W7EAAJW4SNAP_MODE@@PEAV?$CCoSimpleArray@N$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@N@@@@@Z @ 0x180162070 (-GetSnapPoints@CPagedFileLayout@@W7EAAJW4SNAP_MODE@@PEAV-$CCoSimpleArray@N$0PPPPPPPO@V-$CSimpleA.c)
 *     ?GetSnapPoints@CPagedFileLayout@@WBA@EAAJW4SNAP_MODE@@PEAV?$CCoSimpleArray@N$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@N@@@@@Z @ 0x180162080 (-GetSnapPoints@CPagedFileLayout@@WBA@EAAJW4SNAP_MODE@@PEAV-$CCoSimpleArray@N$0PPPPPPPO@V-$CSimpl.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CPagedFileLayout::GetSnapPoints(__int64 a1, __int64 a2, double *a3)
{
  double *v3; // rdi
  int v5; // edx
  double v6; // xmm6_8
  unsigned int v7; // esi
  __int64 v8; // rax

  v3 = a3;
  if ( *(_BYTE *)(a1 + 44) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v5 = 0;
    if ( *(_DWORD *)(a1 + 120) && (unsigned int)(*(_DWORD *)(a1 + 168) - 3) > 3 )
    {
      v6 = 0.0;
      v7 = 0;
      do
      {
        if ( v7 >= *(_DWORD *)(a1 + 108) )
          break;
        v8 = *((_QWORD *)v3 + 1);
        v5 = 0;
        if ( v8 == *((_QWORD *)v3 + 3) )
        {
          v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                 (__int64)v3,
                 v8 + 1,
                 a3);
          if ( v5 < 0 )
            continue;
        }
        a3 = (double *)(*(_QWORD *)v3 + 8 * (*((_QWORD *)v3 + 1))++);
        if ( a3 )
          *a3 = v6;
        ++v7;
        v6 = v6 + (double)(*(_DWORD *)(a1 + 128) + *(_DWORD *)(a1 + 136));
      }
      while ( v5 >= 0 );
    }
  }
  return (unsigned int)v5;
}
