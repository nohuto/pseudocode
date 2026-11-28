/*
 * XREFs of ?_PopulateBurnerDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z @ 0x1803CBE80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803CBBE0 (-_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     AddCbxItemToComboBoxCallback @ 0x180536B58 (AddCbxItemToComboBoxCallback.c)
 */

__int64 __fastcall _PopulateBurnerDrivesCB(LPCITEMIDLIST pidl, __int64 *a2)
{
  __int64 result; // rax
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // rcx
  _BYTE v8[556]; // [rsp+20h] [rbp-258h] BYREF
  int v9; // [rsp+24Ch] [rbp-2Ch]

  memset_0(v8, 0, 0x240uLL);
  result = _MakeBurnerDrivesCbxItem((struct CBXITEM *)v8, pidl);
  if ( !(_DWORD)result )
  {
    v5 = a2[2];
    v6 = a2[1];
    v7 = *a2;
    v9 = 17;
    return AddCbxItemToComboBoxCallback(v7, v8, v6, v5);
  }
  return result;
}
