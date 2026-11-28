/*
 * XREFs of ?DoesItemExist@CStructuredSubGroupManager@GridGrouping@@UEBAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z @ 0x1802BF140
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExtractSubGroupData@CStructuredSubGroupManager@GridGrouping@@AEBAJPEAUIShellItem@@PEAVCGroupItem@2@@Z @ 0x1802BF89C (-_ExtractSubGroupData@CStructuredSubGroupManager@GridGrouping@@AEBAJPEAUIShellItem@@PEAVCGroupIt.c)
 *     ?_FindSubGroup@CStructuredSubGroupManager@GridGrouping@@AEBAJPEBVCGroupItem@2@PEA_K@Z @ 0x1802BF930 (-_FindSubGroup@CStructuredSubGroupManager@GridGrouping@@AEBAJPEBVCGroupItem@2@PEA_K@Z.c)
 *     ?DoesItemExist@CSubGroup@GridGrouping@@QEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z @ 0x1802C3F84 (-DoesItemExist@CSubGroup@GridGrouping@@QEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z.c)
 */

__int64 __fastcall GridGrouping::CStructuredSubGroupManager::DoesItemExist(
        GridGrouping::CStructuredSubGroupManager *this,
        struct IShellItem *a2,
        struct GridGrouping::CGroupItem *a3,
        bool *a4)
{
  __int64 result; // rax
  unsigned __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  *a4 = 0;
  result = GridGrouping::CStructuredSubGroupManager::_ExtractSubGroupData(this, a2, a3);
  if ( (int)result >= 0 )
  {
    result = GridGrouping::CStructuredSubGroupManager::_FindSubGroup(this, a3, &v9);
    if ( (int)result >= 0 )
      return GridGrouping::CSubGroup::DoesItemExist(
               *(GridGrouping::CSubGroup **)(*((_QWORD *)this + 13) + 8 * v9),
               a2,
               a3,
               a4);
  }
  if ( (_DWORD)result == -2147319765 )
  {
    result = 0LL;
    *a4 = 0;
  }
  return result;
}
