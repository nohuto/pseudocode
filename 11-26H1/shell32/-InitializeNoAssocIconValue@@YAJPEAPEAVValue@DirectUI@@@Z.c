/*
 * XREFs of ?InitializeNoAssocIconValue@@YAJPEAPEAVValue@DirectUI@@@Z @ 0x1804B9060
 * Callers:
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x1804BDDD0 (-_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUI.c)
 * Callees:
 *     ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1804B7CD0 (-GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall InitializeNoAssocIconValue(struct DirectUI::Value **a1)
{
  struct DirectUI::Value *Unset; // rax
  enum SHSTOCKICONID v3; // ecx
  int BitmapForCachedStockIcon; // ebx
  struct DirectUI::Value *Graphic; // rax
  struct DirectUI::Value *v6; // rax
  HGDIOBJ ho; // [rsp+40h] [rbp+8h] BYREF
  struct tagSIZE v9; // [rsp+48h] [rbp+10h] BYREF

  Unset = (struct DirectUI::Value *)DirectUI::Value::GetUnset();
  ho = 0LL;
  *a1 = Unset;
  v9.cx = 64;
  v9.cy = 64;
  BitmapForCachedStockIcon = GetBitmapForCachedStockIcon(v3, &v9, (HBITMAP *)&ho);
  if ( BitmapForCachedStockIcon >= 0 )
  {
    Graphic = DirectUI::Value::CreateGraphic((HBITMAP)ho, 2u, 0xFFFFFFFF, 0, 0, 0);
    *a1 = Graphic;
    if ( !Graphic )
    {
      v6 = DirectUI::Value::CreateGraphic((HBITMAP)ho, 0, 0xFFFFFFFF, 0, 0, 0);
      *a1 = v6;
      if ( !v6 )
      {
        DeleteObject(ho);
        BitmapForCachedStockIcon = -2147024882;
        *a1 = (struct DirectUI::Value *)DirectUI::Value::GetUnset();
      }
    }
  }
  return (unsigned int)BitmapForCachedStockIcon;
}
