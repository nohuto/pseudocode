/*
 * XREFs of ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ
 * Callers:
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callees:
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_GetResizeDelta@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z
 *     ?GetMinSize@CDUISizerElement@@QEAAHXZ
 */

__int64 __fastcall CDUISizerElement::_AdjustTargetSize(CDUISizerElement **this)
{
  int ResizeDelta; // r14d
  INT v3; // esi
  INT MinSize; // eax
  INT v5; // ebx
  int v6; // ecx
  int v7; // eax
  INT value; // [rsp+48h] [rbp+28h] BYREF
  int v10; // [rsp+50h] [rbp+30h] BYREF

  value = 0;
  ResizeDelta = CDUISizerElement::_GetResizeDelta(this, &value);
  if ( ResizeDelta >= 0 )
  {
    v3 = value;
    if ( value )
    {
      value = 0;
      ResizeDelta = CDUISizerElement::_ReadSizeFromPropBag((CDUISizerElement *)this, &value);
      if ( ResizeDelta >= 0 )
      {
        MinSize = CDUISizerElement::GetMinSize((CDUISizerElement *)this);
        v10 = 0;
        v5 = MinSize;
        ResizeDelta = CDUISizerElement::_GetLogicalContainerSize((CDUISizerElement *)this, &v10);
        if ( ResizeDelta >= 0 )
        {
          if ( v3 >= 0 )
          {
            v6 = *((_DWORD *)this + 68);
            v5 = value;
            if ( v6 )
            {
              v7 = v10;
              if ( v10 < v6 )
              {
LABEL_15:
                CDUISizerElement::_WriteSizeToPropBag((CDUISizerElement *)this, v5);
                *((_DWORD *)this + 71) = 1;
                return (unsigned int)ResizeDelta;
              }
              *((_DWORD *)this + 68) = 0;
              v5 += v7 - v6;
            }
            else
            {
              v5 = v3 + value;
            }
          }
          else if ( value + v3 > v5 )
          {
            v5 = value + v3;
          }
          else if ( !*((_DWORD *)this + 68) )
          {
            *((_DWORD *)this + 68) = v5 + v10 - value - v3;
          }
          value = v5;
          goto LABEL_15;
        }
      }
    }
  }
  return (unsigned int)ResizeDelta;
}
