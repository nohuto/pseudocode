/*
 * XREFs of ?get_Name@CWVTASKITEM@@QEAAJPEBUtagWVTASKITEM@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x180146508
 * Callers:
 *     ?get_Name@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801464F0 (-get_Name@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetTitle@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180225E30 (-GetTitle@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x180146658 (-_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z.c)
 */

int __fastcall CWVTASKITEM::get_Name(
        CWVTASKITEM *this,
        const struct tagWVTASKITEM *a2,
        struct IShellItemArray *a3,
        unsigned __int16 **a4)
{
  unsigned int SelectionStateFromItemArray; // eax
  unsigned __int64 v7; // rcx
  unsigned int v8; // r8d

  SelectionStateFromItemArray = GetSelectionStateFromItemArray(a3);
  v7 = SelectionStateFromItemArray;
  if ( SelectionStateFromItemArray == 2 )
  {
    if ( !*((_DWORD *)a2 + 4) )
      goto LABEL_13;
  }
  else if ( SelectionStateFromItemArray == 3 )
  {
    if ( !*((_DWORD *)a2 + 5) )
      goto LABEL_13;
    goto LABEL_8;
  }
  if ( SelectionStateFromItemArray != 4 )
  {
LABEL_8:
    if ( SelectionStateFromItemArray == 5 )
    {
      if ( *((_DWORD *)a2 + 7) )
      {
        v8 = *((_DWORD *)a2 + 7);
        return CWVTASKITEM::_get_String((CWVTASKITEM *)v7, a2, v8, a4, 0x104u, 0, SIID_DOCNOASSOC);
      }
    }
    else
    {
      v7 = SelectionStateFromItemArray - 2;
      if ( SelectionStateFromItemArray == 2 )
      {
        v8 = *((_DWORD *)a2 + 4);
        return CWVTASKITEM::_get_String((CWVTASKITEM *)v7, a2, v8, a4, 0x104u, 0, SIID_DOCNOASSOC);
      }
      v7 = SelectionStateFromItemArray - 3;
      if ( SelectionStateFromItemArray == 3 )
      {
        v8 = *((_DWORD *)a2 + 5);
        return CWVTASKITEM::_get_String((CWVTASKITEM *)v7, a2, v8, a4, 0x104u, 0, SIID_DOCNOASSOC);
      }
    }
LABEL_13:
    *a4 = 0LL;
    return -2147467263;
  }
  if ( !*((_DWORD *)a2 + 6) )
    goto LABEL_13;
  v8 = *((_DWORD *)a2 + 6);
  return CWVTASKITEM::_get_String((CWVTASKITEM *)v7, a2, v8, a4, 0x104u, 0, SIID_DOCNOASSOC);
}
