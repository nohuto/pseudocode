/*
 * XREFs of ?IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z @ 0x18014F2D8
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18012D820 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18012FBA0 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IViewSettings_IsGrouped(struct IViewSettings *a1)
{
  unsigned int v1; // edi
  __int64 v2; // rax
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+30h] [rbp-18h]

  v1 = 1;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, _QWORD *, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, v4, 0LL);
    if ( !v5 )
    {
      v2 = v4[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
      if ( v4[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
        v2 = v4[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
      if ( !v2 )
        return 0;
    }
  }
  return v1;
}
