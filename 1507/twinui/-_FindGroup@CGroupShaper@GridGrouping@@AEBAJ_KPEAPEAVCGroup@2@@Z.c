/*
 * XREFs of ?_FindGroup@CGroupShaper@GridGrouping@@AEBAJ_KPEAPEAVCGroup@2@@Z @ 0x1802BA6CC
 * Callers:
 *     ?GetSubGroupFirstItem@CTileModel@@UEAAJ_KIPEAI@Z @ 0x1802B4860 (-GetSubGroupFirstItem@CTileModel@@UEAAJ_KIPEAI@Z.c)
 *     ?GetSubGroupName@CTileModel@@UEAAJ_KIPEAPEAG@Z @ 0x1802B48C0 (-GetSubGroupName@CTileModel@@UEAAJ_KIPEAPEAG@Z.c)
 *     ?CheckItemChanged@CGroupShaper@GridGrouping@@QEAAJIPEA_N@Z @ 0x1802B9990 (-CheckItemChanged@CGroupShaper@GridGrouping@@QEAAJIPEA_N@Z.c)
 *     ?_AddItem@CGroupShaper@GridGrouping@@AEAAJIPEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BA250 (-_AddItem@CGroupShaper@GridGrouping@@AEAAJIPEAV-$CSet@I@@PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSi.c)
 *     ?_DeleteItem@CGroupShaper@GridGrouping@@AEAAJIPEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BA5C8 (-_DeleteItem@CGroupShaper@GridGrouping@@AEAAJIPEAV-$CSet@I@@PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GridGrouping::CGroupShaper::_FindGroup(
        GridGrouping::CGroupShaper *this,
        __int64 a2,
        struct GridGrouping::CGroup **a3)
{
  unsigned __int64 v3; // r11
  unsigned __int64 v4; // r9
  unsigned int v5; // r10d
  __int64 v6; // rbx
  struct GridGrouping::CGroup *v7; // rcx

  v3 = *((_QWORD *)this + 29);
  v4 = 0LL;
  v5 = -2147319765;
  if ( v3 )
  {
    v6 = *((_QWORD *)this + 28);
    do
    {
      v7 = *(struct GridGrouping::CGroup **)(v6 + 8 * v4);
      if ( *((_DWORD *)v7 + 2) == a2 )
      {
        *a3 = v7;
        v5 = 0;
      }
      ++v4;
    }
    while ( v4 < v3 );
  }
  return v5;
}
