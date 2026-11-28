/*
 * XREFs of GetDefaultSaveLocationFromItem @ 0x180522A4C
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18041CC04 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     GetDefaultSaveLocation @ 0x180522768 (GetDefaultSaveLocation.c)
 */

__int64 __fastcall GetDefaultSaveLocationFromItem(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ecx
  int DefaultSaveLocation; // esi
  __int64 v6; // r8
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  *a3 = 0LL;
  DefaultSaveLocation = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
                          a1,
                          0LL,
                          &BHID_SFObject,
                          &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                          &v8);
  if ( DefaultSaveLocation >= 0 )
  {
    DefaultSaveLocation = GetDefaultSaveLocation(v4, v8, v6, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)DefaultSaveLocation;
}
