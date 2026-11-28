/*
 * XREFs of GetHighQualityStockIcon @ 0x18024516C
 * Callers:
 *     StampIconForElevation @ 0x180245370 (StampIconForElevation.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetStockIconIndexAndSystemIL @ 0x18020C160 (GetStockIconIndexAndSystemIL.c)
 */

__int64 __fastcall GetHighQualityStockIcon(unsigned int a1, __int64 a2, _QWORD *a3)
{
  int StockIconIndexAndSystemIL; // ebx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = a1;
  *a3 = 0LL;
  v7 = 0LL;
  StockIconIndexAndSystemIL = GetStockIconIndexAndSystemIL(SIID_SHIELD, a2, (int *)&v6, &v7);
  if ( StockIconIndexAndSystemIL >= 0 )
    StockIconIndexAndSystemIL = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v7 + 80LL))(
                                  v7,
                                  v6,
                                  0x10000LL,
                                  a3);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v7);
  return (unsigned int)StockIconIndexAndSystemIL;
}
