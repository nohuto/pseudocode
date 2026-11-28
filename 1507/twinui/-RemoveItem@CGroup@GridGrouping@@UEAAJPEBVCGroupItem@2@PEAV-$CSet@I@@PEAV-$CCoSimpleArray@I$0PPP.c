/*
 * XREFs of ?RemoveItem@CGroup@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BCC00
 * Callers:
 *     ?_DeleteItem@CGroupShaper@GridGrouping@@AEAAJIPEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BA5C8 (-_DeleteItem@CGroupShaper@GridGrouping@@AEAAJIPEAV-$CSet@I@@PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridGrouping::CGroup::RemoveItem(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 72) + 40LL))(
           *(_QWORD *)(a1 + 72),
           a2,
           a3,
           a4);
}
