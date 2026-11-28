/*
 * XREFs of ?_IsClassInAllowList@@YA_NPEBG@Z @ 0x18025E840
 * Callers:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x18007C1DC (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall _IsClassInAllowList(LPCWSTR lpValue)
{
  LSTATUS ValueW; // eax
  signed int v2; // ecx

  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BrokerExtensions",
             lpValue,
             0xFFFFu,
             0LL,
             0LL,
             0LL);
  v2 = ValueW;
  if ( ValueW > 0 )
    v2 = (unsigned __int16)ValueW | 0x80070000;
  return v2 >= 0;
}
