/*
 * XREFs of IsLocationBlockedByPolicy @ 0x1805233A0
 * Callers:
 *     CanIndexLocationCheckPolicy @ 0x18052256C (CanIndexLocationCheckPolicy.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall IsLocationBlockedByPolicy(__int64 a1)
{
  BOOL v2; // esi
  __int64 v4; // [rsp+30h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-8h] BYREF
  int v6; // [rsp+78h] [rbp+38h] BYREF
  int v7; // [rsp+80h] [rbp+40h] BYREF
  __int64 v8; // [rsp+88h] [rbp+48h] BYREF

  v2 = 0;
  if ( CoCreateInstance(&CLSID_CSearchManager, 0LL, 0x15u, &GUID_ab310581_ac80_11d1_8df3_00c04fb6ef69, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)ppv + 80LL))(ppv, L"SystemIndex", &v4) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 224LL))(v4, &v8) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, __int64, int *, int *))(*(_QWORD *)v8 + 112LL))(v8, a1, &v6, &v7) >= 0
          && !v6 )
        {
          v2 = v7 == 3;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v2;
}
