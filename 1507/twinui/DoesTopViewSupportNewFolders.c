/*
 * XREFs of DoesTopViewSupportNewFolders @ 0x180523910
 * Callers:
 *     CanDoNewFolderInFolder @ 0x1805237E4 (CanDoNewFolderInFolder.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall DoesTopViewSupportNewFolders(__int64 a1)
{
  BOOL v1; // ebp
  __int64 v2; // rax
  __int64 v4; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v5[16]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  v1 = 1;
  if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &BHID_SFViewObject,
         &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
         &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 24LL))(v4, v5) >= 0 )
    {
      v2 = TOPVIEWID_ByFolder - v6;
      if ( TOPVIEWID_ByFolder == v6 )
        v2 = 0xCC085F0883ECD7B5uLL - v7;
      v1 = v2 == 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
