/*
 * XREFs of ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x180419170
 * Callers:
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x1804180F0 (-_HandleNameCollision@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x180207E30 (-LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z.c)
 *     ?SplitFileNameAndExtension@@YAJPEBGKPEAGIPEAPEBG@Z @ 0x18022DF6C (-SplitFileNameAndExtension@@YAJPEBGKPEAGIPEAPEBG@Z.c)
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x180417158 (-_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x18041A984 (-_SetNameDst@CFSTransfer@@AEAAJPEBG@Z.c)
 */

bool __fastcall CFSTransfer::_MakeUniqueDestName(CFSTransfer *this)
{
  bool v2; // bl
  __int64 v3; // r9
  unsigned __int16 *v5; // [rsp+30h] [rbp-338h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-330h] BYREF
  unsigned __int16 v7[128]; // [rsp+40h] [rbp-328h] BYREF
  char v8[528]; // [rsp+140h] [rbp-228h] BYREF

  v2 = 0;
  LoadNameTemplate((*((_DWORD *)this + 40) == 4) + 1, (char *)v7, 0x80u);
  if ( (int)SplitFileNameAndExtension(
              (char *)this + 280,
              *((_DWORD *)this + 54),
              v8,
              v3,
              (const unsigned __int16 **)&v5) >= 0
    && (int)CFSTransfer::_FindUniqueName(this, *((WCHAR **)this + 31), v8, (char *)v5, v7, (LPWSTR *)&pv) >= 0 )
  {
    v2 = CFSTransfer::_SetNameDst(this, (const unsigned __int16 *)pv) >= 0;
    CoTaskMemFree(pv);
  }
  return v2;
}
