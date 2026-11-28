/*
 * XREFs of ?CreateEmpty@CGroupItem@GridGrouping@@SAJIW4GROUP_ID@2@PEAPEAV12@@Z @ 0x1802BD6F4
 * Callers:
 *     ?CheckItemChanged@CGroupShaper@GridGrouping@@QEAAJIPEA_N@Z @ 0x1802B9990 (-CheckItemChanged@CGroupShaper@GridGrouping@@QEAAJIPEA_N@Z.c)
 *     ?_AddItem@CGroupShaper@GridGrouping@@AEAAJIPEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BA250 (-_AddItem@CGroupShaper@GridGrouping@@AEAAJIPEAV-$CSet@I@@PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSi.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GridGrouping::CGroupItem::CreateEmpty(int a1, int a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _QWORD *v7; // rax

  v3 = 0;
  *a3 = 0LL;
  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    *v7 = 0LL;
    v7[1] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    *((_DWORD *)v7 + 4) = a1;
    *((_DWORD *)v7 + 5) = a2;
    *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
