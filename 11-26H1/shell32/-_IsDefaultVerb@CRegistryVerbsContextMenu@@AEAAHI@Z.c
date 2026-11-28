/*
 * XREFs of ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800C1B20
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800BFFF0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?GetString@CRegistryVerbArray@@QEAAJHPEBGPEAPEAG@Z @ 0x1800C1C00 (-GetString@CRegistryVerbArray@@QEAAJHPEBGPEAPEAG@Z.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x180140714 (-_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbsContextMenu::_IsDefaultVerb(CRegistryVerbsContextMenu *this, int a2)
{
  __int64 result; // rax
  const unsigned __int16 *v5; // r8
  int String; // eax
  void *v7; // rbx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-20h]

  result = 0LL;
  v9 = 0;
  if ( (*((_BYTE *)this + 220) & 0x20) == 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    String = CRegistryVerbArray::GetString(
               (CRegistryVerbsContextMenu *)((char *)this + 144),
               a2,
               v5,
               (unsigned __int16 **)&pv);
    v7 = pv;
    if ( String >= 0 )
    {
      if ( *(_WORD *)pv )
      {
        if ( CRegistryVerbsContextMenu::_GetItemCount(this) == 1 )
          DoesBoundedItemArrayMatchAQS(*((_QWORD *)this + 14), 1LL, v7);
      }
      else
      {
        v9 = 1;
      }
    }
    CoTaskMemFree(v7);
    return v9;
  }
  return result;
}
