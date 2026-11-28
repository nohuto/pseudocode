/*
 * XREFs of ?ReleaseAndGetAddressOf@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAPEAPEAUHKEY__@@XZ @ 0x180003DEC
 * Callers:
 *     UtcSysprepGeneralize @ 0x180008F50 (UtcSysprepGeneralize.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::ReleaseAndGetAddressOf(__int64 a1)
{
  _QWORD *v1; // rbx
  HKEY v2; // rcx
  LSTATUS v3; // eax
  signed int LastError; // eax
  int v6; // edx
  unsigned int v7; // r8d
  unsigned __int64 v8; // rcx

  v1 = (_QWORD *)(a1 + 8);
  v2 = *(HKEY *)(a1 + 8);
  if ( v2 )
  {
    v3 = RegCloseKey(v2);
    if ( v3 )
    {
      SetLastError(v3);
      LastError = GetLastError();
      v8 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v8 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v8, v6, v7);
      JUMPOUT(0x180003E36LL);
    }
    *v1 = 0LL;
  }
  return v1;
}
