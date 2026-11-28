/*
 * XREFs of ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x18057FB70
 * Callers:
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x18057FA68 (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 * Callees:
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800C7BC0 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x1800C7DB8 (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x1801AD318 (-_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 */

__int64 __fastcall CDUISizerElement::_GetResizeDelta(DirectUI::Element **this, int *a2)
{
  INT v4; // r14d
  int v5; // eax
  HRESULT v6; // ebp
  CDUISizerElement *v7; // rcx
  int v8; // edi
  DirectUI::Element *v9; // rcx
  const struct tagSIZE *Extent; // rsi
  LONG cx; // esi
  INT value; // [rsp+58h] [rbp+10h] BYREF
  struct DirectUI::Value *v14; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0;
  value = 0;
  if ( (int)CDUISizerElement::_GetLogicalContainerSize(this, &value) < 0 )
    return (unsigned int)-2147467259;
  v4 = value;
  if ( value <= 0 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v5 = *((_DWORD *)this + 67);
    v6 = 0;
    if ( v5 )
    {
      v7 = this[41];
      v8 = value - v5;
      if ( v7 )
      {
        if ( v8 > 0 )
        {
          value = 0;
          v6 = CDUISizerElement::_ReadSizeFromPropBag(v7, &value);
          if ( v6 >= 0 )
          {
            v9 = this[41];
            v14 = 0LL;
            Extent = DirectUI::Element::GetExtent(*((DirectUI::Element **)v9 + 38), &v14);
            if ( CDUISizerElement::GetSlidesUpAndDown(this[41]) )
              Extent = (const struct tagSIZE *)((char *)Extent + 4);
            if ( !Extent->cx )
              Extent = (const struct tagSIZE *)((char *)this[41] + 264);
            cx = Extent->cx;
            DirectUI::Value::Release(v14);
            if ( cx < value )
            {
              v8 += cx - value;
              if ( v8 < 0 )
                v8 = 0;
            }
          }
        }
      }
      *a2 = v8 - *((_DWORD *)this + 69);
    }
    *((_DWORD *)this + 69) = 0;
    *((_DWORD *)this + 67) = v4;
  }
  return (unsigned int)v6;
}
