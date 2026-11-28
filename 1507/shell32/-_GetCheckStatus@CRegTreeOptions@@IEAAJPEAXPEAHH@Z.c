/*
 * XREFs of ?_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z @ 0x1802FA2DC
 * Callers:
 *     ?ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z @ 0x1802F9CF0 (-ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z.c)
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x1802FABC8 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x1802FB480 (-_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 *     ?_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z @ 0x1802FAF24 (-_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z.c)
 */

__int64 __fastcall CRegTreeOptions::_GetCheckStatus(CRegTreeOptions *this, void *a2, int *a3, int a4)
{
  int v4; // ebx
  unsigned int SetSetting; // esi
  bool v9; // zf
  int v10; // eax
  DWORD pcbData; // [rsp+40h] [rbp-29h] BYREF
  int v12; // [rsp+44h] [rbp-25h] BYREF
  DWORD pdwType; // [rsp+48h] [rbp-21h] BYREF
  unsigned int Size; // [rsp+4Ch] [rbp-1Dh] BYREF
  _DWORD Size_4[8]; // [rsp+50h] [rbp-19h] BYREF
  WCHAR Buf1[16]; // [rsp+70h] [rbp+7h] BYREF

  v4 = 0;
  Size = 32;
  v12 = 0;
  SetSetting = CRegTreeOptions::_RegGetSetSetting(this, a2, &v12, Buf1, &Size, (unsigned int)(a4 != 0) + 1);
  if ( SetSetting )
    return SetSetting;
  pcbData = 32;
  SetSetting = SHRegQueryUSValueW(a2, L"CheckedValue", &pdwType, Size_4, &pcbData, 0, 0LL, 0);
  if ( SetSetting )
  {
    pcbData = 32;
    SetSetting = SHRegQueryUSValueW(a2, L"CheckedValueNT", &pdwType, Size_4, &pcbData, 0, 0LL, 0);
    if ( SetSetting )
      return SetSetting;
  }
  if ( v12 != pdwType )
  {
    if ( v12 == 3 )
    {
      if ( pdwType != 4 )
        goto LABEL_12;
      if ( Size != 4 )
        return 11LL;
    }
    if ( v12 == 4 && pdwType == 3 && pcbData != 4 )
      return 11LL;
  }
LABEL_12:
  switch ( v12 )
  {
    case 1:
      if ( Size == pcbData )
      {
        v10 = lstrcmpW(Buf1, (LPCWSTR)Size_4);
        goto LABEL_20;
      }
      break;
    case 3:
      if ( Size == pcbData )
      {
        v10 = memcmp_0(Buf1, Size_4, Size);
LABEL_20:
        v9 = v10 == 0;
        goto LABEL_21;
      }
      break;
    case 4:
      v9 = *(_DWORD *)Buf1 == Size_4[0];
LABEL_21:
      LOBYTE(v4) = v9;
      break;
    default:
      return 11LL;
  }
  *a3 = v4;
  return SetSetting;
}
