/*
 * XREFs of ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x180578DB0
 * Callers:
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180098C20 (-OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAV.c)
 * Callees:
 *     ?GetMinSize@CDUISizerElement@@QEAAHXZ @ 0x180097FB8 (-GetMinSize@CDUISizerElement@@QEAAHXZ.c)
 *     ?_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x18009813C (-_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800985F0 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800987A4 (-_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z @ 0x180578EA0 (-_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z.c)
 */

__int64 __fastcall CDUISizerElement::_AdjustTargetSize(CDUISizerElement *this)
{
  int ResizeDelta; // r14d
  INT v3; // esi
  INT MinSize; // ebx
  int v5; // ecx
  int v6; // eax
  INT value; // [rsp+48h] [rbp+28h] BYREF
  int v9; // [rsp+50h] [rbp+30h] BYREF

  ResizeDelta = CDUISizerElement::_GetResizeDelta(this, &value);
  if ( ResizeDelta >= 0 )
  {
    v3 = value;
    if ( value )
    {
      ResizeDelta = CDUISizerElement::_ReadSizeFromPropBag(this, &value);
      if ( ResizeDelta >= 0 )
      {
        MinSize = CDUISizerElement::GetMinSize(this);
        ResizeDelta = CDUISizerElement::_GetLogicalContainerSize((DirectUI::Element **)this, &v9);
        if ( ResizeDelta >= 0 )
        {
          if ( v3 < 0 )
          {
            if ( value + v3 <= MinSize )
            {
              if ( !*((_DWORD *)this + 66) )
                *((_DWORD *)this + 66) = MinSize + v9 - value - v3;
              goto LABEL_14;
            }
            MinSize = value + v3;
            value += v3;
LABEL_15:
            CDUISizerElement::_WriteSizeToPropBag(this, MinSize);
            *((_DWORD *)this + 69) = 1;
            return (unsigned int)ResizeDelta;
          }
          v5 = *((_DWORD *)this + 66);
          MinSize = value;
          if ( v5 )
          {
            v6 = v9;
            if ( v9 < v5 )
              goto LABEL_15;
            *((_DWORD *)this + 66) = 0;
            MinSize += v6 - v5;
          }
          else
          {
            MinSize = v3 + value;
          }
LABEL_14:
          value = MinSize;
          goto LABEL_15;
        }
      }
    }
  }
  return (unsigned int)ResizeDelta;
}
