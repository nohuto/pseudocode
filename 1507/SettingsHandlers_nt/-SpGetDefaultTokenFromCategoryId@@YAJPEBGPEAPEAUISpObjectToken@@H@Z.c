/*
 * XREFs of ?SpGetDefaultTokenFromCategoryId@@YAJPEBGPEAPEAUISpObjectToken@@H@Z @ 0x180033C9C
 * Callers:
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180034140 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?SpGetCategoryFromId@@YAJPEBGPEAPEAUISpObjectTokenCategory@@H@Z @ 0x180033BD8 (-SpGetCategoryFromId@@YAJPEBGPEAPEAUISpObjectTokenCategory@@H@Z.c)
 *     ?SpGetTokenFromId@@YAJPEBGPEAPEAUISpObjectToken@@H@Z @ 0x180033D44 (-SpGetTokenFromId@@YAJPEBGPEAPEAUISpObjectToken@@H@Z.c)
 */

__int64 __fastcall SpGetDefaultTokenFromCategoryId(const unsigned __int16 *a1, struct ISpObjectToken **a2)
{
  int CategoryFromId; // eax
  LPVOID v4; // rbx
  int TokenFromId; // esi
  int v6; // r8d
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  pv = 0LL;
  CategoryFromId = SpGetCategoryFromId(a1, (struct ISpObjectTokenCategory **)&pv);
  v4 = pv;
  TokenFromId = CategoryFromId;
  if ( CategoryFromId >= 0 )
  {
    TokenFromId = (*(__int64 (__fastcall **)(LPVOID, LPVOID *))(*(_QWORD *)pv + 160LL))(pv, &pv);
    if ( TokenFromId >= 0 )
    {
      TokenFromId = SpGetTokenFromId((const unsigned __int16 *)pv, a2, v6);
      CoTaskMemFree(pv);
    }
  }
  if ( v4 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)TokenFromId;
}
