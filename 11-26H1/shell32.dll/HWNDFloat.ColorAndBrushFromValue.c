/*
 * XREFs of ?ColorAndBrushFromValue@HWNDFloat@@IEAAXPEAVValue@DirectUI@@PEAKPEAPEAUHBRUSH__@@@Z
 * Callers:
 *     ?SyncBackground@HWNDFloat@@IEAAXXZ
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
  __int64 Fill; // rax
  __int64 v12; // rdi

  if ( (unsigned int)DirectUI::Value::GetType((__int64)a2) == 1 )
  {
    Int = DirectUI::Value::GetInt((__int64)a2);
    v9 = ARGBColorFromEnumI(Int) & 0xFFFFFF;
    *a3 = v9;
    if ( !a4 )
    {
      return;
    }
    v10 = v9;
    goto LABEL_8;
  }
  if ( (unsigned int)DirectUI::Value::GetType((__int64)a2) == 9 )
  {
    Fill = DirectUI::Value::GetFill((__int64)a2);
    v12 = Fill;
    if ( HIBYTE(*(_DWORD *)(Fill + 8)) >= 0xFAu && *(_BYTE *)Fill == 2 )
    {
      DirectUI::Element::GetColorize((__int64)this);
      v10 = *(_DWORD *)(v12 + 8) & 0xFFFFFF;
      *a3 = v10;
      if ( a4 )
      {
LABEL_8:
        *a4 = CreateSolidBrush(v10);
      }
    }
  }
}
