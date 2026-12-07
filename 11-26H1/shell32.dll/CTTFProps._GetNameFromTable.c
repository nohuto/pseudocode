/*
 * XREFs of ?_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z
 * Callers:
 *     ?GetAuthor@CTTFProps@@UEAAJPEAPEAG@Z
 *     ?GetCopyright@CTTFProps@@UEAAJPEAPEAG@Z
 *     ?GetDescription@CTTFProps@@UEAAJPEAPEAG@Z
 *     ?GetLicense@CTTFProps@@UEAAJPEAPEAG@Z
 *     ?GetManufacturer@CTTFProps@@UEAAJPEAPEAG@Z
 *     ?GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z
 *     ?GetTrademark@CTTFProps@@UEAAJPEAPEAG@Z
 * Callees:
 *     ?_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z
 */

__int64 __fastcall CTTFProps::_GetNameFromTable(CTTFProps *this, __int64 a2, unsigned __int16 **a3)
{
  unsigned int SmartNameString; // ebx
  _WORD *v6; // rcx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( !*((_DWORD *)this + 15) )
  {
    return (unsigned int)-2147467259;
  }
  pv = 0LL;
  if ( !(_WORD)a2 )
  {
    v6 = (_WORD *)*((_QWORD *)this + 11);
    goto LABEL_19;
  }
  switch ( (unsigned __int16)a2 )
  {
    case 4u:
      v6 = (_WORD *)*((_QWORD *)this + 10);
      goto LABEL_19;
    case 5u:
      v6 = (_WORD *)*((_QWORD *)this + 17);
      goto LABEL_19;
    case 7u:
      v6 = (_WORD *)*((_QWORD *)this + 18);
      goto LABEL_19;
    case 8u:
      v6 = (_WORD *)*((_QWORD *)this + 13);
      goto LABEL_19;
    case 9u:
      v6 = (_WORD *)*((_QWORD *)this + 12);
      goto LABEL_19;
    case 0xAu:
      v6 = (_WORD *)*((_QWORD *)this + 14);
      goto LABEL_19;
    case 0xDu:
      v6 = (_WORD *)*((_QWORD *)this + 15);
LABEL_19:
      pv = v6;
      if ( v6 && *v6 )
      {
        return (unsigned int)SHSysAllocString(v6, a3);
      }
      break;
  }
  SmartNameString = CTTFProps::_GetSmartNameString(this, a2, a2, (unsigned __int16 **)&pv);
  if ( !SmartNameString )
  {
    SmartNameString = SHSysAllocString((const unsigned __int16 *)pv, a3);
    CoTaskMemFree(pv);
  }
  return SmartNameString;
}
