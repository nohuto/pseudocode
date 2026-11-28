/*
 * XREFs of LoadDialogTitle @ 0x18053AFC4
 * Callers:
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x180349830 (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall LoadDialogTitle(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  HMODULE v3; // rbx
  unsigned int v5; // edi
  HRSRC Resource; // rax
  HGLOBAL v7; // rax
  void *v8; // rbx
  _WORD *v9; // rax

  v3 = g_hinst;
  *a3 = 0;
  v5 = -2147467259;
  Resource = FindResourceExW(v3, (LPCWSTR)5, (LPCWSTR)0x464, 0);
  if ( Resource )
  {
    v7 = LoadResource(v3, Resource);
    v8 = v7;
    if ( v7 )
    {
      v9 = LockResource(v7);
      if ( v9 && *v9 == 1 && v9[1] == 0xFFFF && !v9[13] && !v9[14] )
        v5 = StringCchCopyW(a3, 0x19uLL, v9 + 15);
      FreeResource(v8);
    }
  }
  return v5;
}
