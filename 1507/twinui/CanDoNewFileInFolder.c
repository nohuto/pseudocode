/*
 * XREFs of CanDoNewFileInFolder @ 0x1805236E8
 * Callers:
 *     ?_CommitItemFromEditBoxText@CPickerController@@AEAAJXZ @ 0x180418FBC (-_CommitItemFromEditBoxText@CPickerController@@AEAAJXZ.c)
 *     ?_CommitSelectedItem@CPickerController@@AEAAJPEAUIShellItem@@@Z @ 0x1804193C8 (-_CommitSelectedItem@CPickerController@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall CanDoNewFileInFolder(__int64 a1)
{
  BOOL v2; // esi
  _BYTE v4[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  if ( !(*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a1 + 48LL))(a1, 8LL, v4)
    && (v4[0] & 8) != 0 )
  {
    v2 = 1;
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a1)(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v5) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, _BYTE *))(*(_QWORD *)v5 + 112LL))(
             v5,
             &PKEY_NamespaceCLSID,
             v6) >= 0 )
        v2 = SHQueryShellFolderValue(v6, 0x40000LL) == 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return v2;
}
