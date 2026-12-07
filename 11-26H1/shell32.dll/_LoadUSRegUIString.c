/*
 * XREFs of ?_LoadUSRegUIString@@YAJPEAXPEBGPEAGI@Z
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z
 *     ?ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall _LoadUSRegUIString(void *a1, const unsigned __int16 *a2, unsigned __int16 *a3, UINT a4)
{
  unsigned int v6; // ebx
  DWORD pcbData[4]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR pvData[264]; // [rsp+50h] [rbp-238h] BYREF

  pcbData[0] = 520;
  *a3 = 0;
  v6 = -2147467259;
  if ( !SHRegQueryUSValueW(a1, a2, 0LL, pvData, pcbData, 0, 0LL, 0) )
  {
    return (unsigned int)SHLoadIndirectString(pvData, a3, a4, 0LL);
  }
  return v6;
}
