/*
 * XREFs of ?ColorAndBrushFromValue@HWNDFloat@@IEAAXPEAVValue@DirectUI@@PEAKPEAPEAUHBRUSH__@@@Z @ 0x1800940CC
 * Callers:
 *     ?SyncBackground@HWNDFloat@@IEAAXXZ @ 0x180093FB8 (-SyncBackground@HWNDFloat@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall HWNDFloat::ColorAndBrushFromValue(
        HWNDFloat *this,
        struct DirectUI::Value *a2,
        unsigned int *a3,
        HBRUSH *a4)
{
  unsigned int Int; // eax
  __int64 v9; // rax
  COLORREF v10; // ecx
  const struct DirectUI::Fill *Fill; // rax
  const struct DirectUI::Fill *v12; // rdi

  if ( DirectUI::Value::GetType(a2) == 1 )
  {
    Int = DirectUI::Value::GetInt(a2);
    v9 = ARGBColorFromEnumI(Int) & 0xFFFFFF;
    *a3 = v9;
    if ( !a4 )
      return;
    v10 = v9;
    goto LABEL_8;
  }
  if ( DirectUI::Value::GetType(a2) == 9 )
  {
    Fill = DirectUI::Value::GetFill(a2);
    v12 = Fill;
    if ( HIBYTE(*((_DWORD *)Fill + 2)) >= 0xFAu && *(_BYTE *)Fill == 2 )
    {
      DirectUI::Element::GetColorize(this);
      v10 = *((_DWORD *)v12 + 2) & 0xFFFFFF;
      *a3 = v10;
      if ( a4 )
LABEL_8:
        *a4 = CreateSolidBrush(v10);
    }
  }
}
