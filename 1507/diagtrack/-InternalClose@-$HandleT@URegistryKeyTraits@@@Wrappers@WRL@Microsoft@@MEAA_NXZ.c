/*
 * XREFs of ?InternalClose@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180006E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::InternalClose(__int64 a1)
{
  LSTATUS v1; // eax
  LSTATUS v2; // edi

  v1 = RegCloseKey(*(HKEY *)(a1 + 8));
  v2 = v1;
  if ( v1 )
    SetLastError(v1);
  return v2 == 0;
}
