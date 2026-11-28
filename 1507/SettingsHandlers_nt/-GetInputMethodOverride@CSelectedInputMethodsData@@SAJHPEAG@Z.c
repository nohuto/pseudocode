/*
 * XREFs of ?GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z @ 0x180211444
 * Callers:
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x18020EA44 (-CheckAndResetOverrideInputMethod@@YAJPEBG@Z.c)
 * Callees:
 *     ?_OpenRegistryKey@CSelectedInputMethodsData@@CAJPEBGKPEAPEAUHKEY__@@@Z @ 0x180211948 (-_OpenRegistryKey@CSelectedInputMethodsData@@CAJPEBGKPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CSelectedInputMethodsData::GetInputMethodOverride(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  signed int v3; // ebx
  LSTATUS ValueW; // eax
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  HKEY hkey; // [rsp+60h] [rbp+18h] BYREF

  pcbData = (unsigned int)a1;
  v3 = CSelectedInputMethodsData::_OpenRegistryKey(a1, (unsigned int)a2, &hkey);
  if ( v3 >= 0 )
  {
    pcbData = 522;
    ValueW = RegGetValueW(hkey, 0LL, L"InputMethodOverride", 2u, 0LL, a2, &pcbData);
    v3 = ValueW;
    if ( ValueW > 0 )
      v3 = (unsigned __int16)ValueW | 0x80070000;
  }
  RegCloseKey(hkey);
  return (unsigned int)v3;
}
