/*
 * XREFs of ?_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AEAA?AUtagSIZE@@QEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@JPEAVSurface@DirectUI@@@Z @ 0x180143498
 * Callers:
 *     ?_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x180143170 (-_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA-AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z.c)
 * Callees:
 *     ??$SortEx@VElementWidthComparer@@@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJAEBVElementWidthComparer@@@Z @ 0x180143424 (--$SortEx@VElementWidthComparer@@@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall ShellItemLinkFitter::_UpdateShellLinksDesiredSize(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v5; // ebp
  __int64 v9; // rbx
  signed int v10; // r8d
  DirectUI::Element *v11; // rcx
  int v12; // eax
  _BYTE v13[4]; // [rsp+30h] [rbp-48h] BYREF
  char v14; // [rsp+34h] [rbp-44h] BYREF
  int v15; // [rsp+40h] [rbp-38h] BYREF
  int v16; // [rsp+44h] [rbp-34h]

  *(_QWORD *)a2 = 0LL;
  v5 = *(_DWORD *)(a3 + 8);
  if ( v5 )
  {
    CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::SortEx<ElementWidthComparer>(
      a3,
      (__int64)v13);
    v9 = 0LL;
    do
    {
      v10 = 0;
      if ( a4 > 0 )
        v10 = a4 / (v5 - (unsigned int)v9);
      v11 = *(DirectUI::Element **)(*(_QWORD *)a3 + 8 * v9);
      if ( v10 <= 0 )
      {
        DirectUI::Element::_UpdateDesiredSize(v11, (unsigned int)&v14, 0, 0LL);
      }
      else
      {
        DirectUI::Element::_UpdateDesiredSize(v11, (unsigned int)&v15, v10, (struct DirectUI::Surface *)0x7FFFFFFF);
        v12 = v15;
        *(_DWORD *)a2 += v15;
        a4 -= v12;
        if ( v16 > *(_DWORD *)(a2 + 4) )
          *(_DWORD *)(a2 + 4) = v16;
      }
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (unsigned int)v9 < v5 );
  }
  return a2;
}
