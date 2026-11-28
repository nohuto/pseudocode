/*
 * XREFs of ?SHIsAccountPasswordBlank@@YA_NPEBG@Z @ 0x1801ED51C
 * Callers:
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DCAF0 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1801ED7E4 (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     IPropertyStore_GetBool @ 0x1801EF4D0 (IPropertyStore_GetBool.c)
 */

char __fastcall SHIsAccountPasswordBlank(const unsigned __int16 *a1)
{
  char v1; // si
  __int64 v2; // rdx
  int v4; // [rsp+38h] [rbp+10h] BYREF
  struct IPropertyStore *v5; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  v4 = 0;
  if ( (int)_GetAccountProps(a1, &v5) >= 0 )
  {
    IPropertyStore_GetBool(v5, v2, &v4);
    ((void (__fastcall *)(struct IPropertyStore *))v5->lpVtbl->Release)(v5);
    return v4 != 0;
  }
  return v1;
}
