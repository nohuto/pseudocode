/*
 * XREFs of IsLibraryLocationOwnedByAnotherMachine @ 0x1805231D0
 * Callers:
 *     IsAccessibleLibraryLocation @ 0x180522EF4 (IsAccessibleLibraryLocation.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     INamedPropertyStore_GetGUID @ 0x180519B6C (INamedPropertyStore_GetGUID.c)
 *     SHGetMachineGUID @ 0x18052B214 (SHGetMachineGUID.c)
 */

_BOOL8 __fastcall IsLibraryLocationOwnedByAnotherMachine(__int64 a1)
{
  BOOL v1; // esi
  __int64 v2; // rdx
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  GUID v7; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v8[2]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL))(
         a1,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &v6) >= 0 )
  {
    if ( (int)INamedPropertyStore_GetGUID(v6, v2, &v7) >= 0 )
    {
      v3 = *(_QWORD *)&v7.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&v7.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v3 = *(_QWORD *)v7.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v3 && (int)SHGetMachineGUID(v8) >= 0 )
      {
        v4 = *(_QWORD *)&v7.Data1 - v8[0];
        if ( *(_QWORD *)&v7.Data1 == v8[0] )
          v4 = *(_QWORD *)v7.Data4 - v8[1];
        v1 = v4 != 0;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v1;
}
