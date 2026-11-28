/*
 * XREFs of IUnknown_SaveToStream @ 0x1805318F4
 * Callers:
 *     IPropertyStore_SetPersistStream @ 0x18051A104 (IPropertyStore_SetPersistStream.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IUnknown_SaveToStream(__int64 a1, __int64 a2, __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  int v4; // esi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  v4 = (**a3)(a3, &GUID_00000109_0000_0000_c000_000000000046, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, a1, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
