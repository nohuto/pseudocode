/*
 * XREFs of IsNonGroupableLibrary @ 0x180289904
 * Callers:
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x180273A50 (-CanGroupView@CDefView@@UEAAHXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x180277FC0 (-IsInLibrary@@YAHPEAUIShellItem@@@Z.c)
 */

_BOOL8 __fastcall IsNonGroupableLibrary(struct IShellItem *a1)
{
  BOOL v2; // ebp
  __int64 v3; // rax
  BOOL v5[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v6[16]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h]
  __int64 v8; // [rsp+50h] [rbp-18h]

  v2 = 0;
  if ( IsInLibrary(a1) )
  {
    v2 = 1;
    if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))a1->lpVtbl->BindToHandler)(
           a1,
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           v5) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v5 + 24LL))(*(_QWORD *)v5, v6) >= 0 )
      {
        v3 = TOPVIEWID_ByFolder - v7;
        if ( (_QWORD)TOPVIEWID_ByFolder == v7 )
          v3 = *((_QWORD *)&TOPVIEWID_ByFolder + 1) - v8;
        v2 = v3 != 0;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 16LL))(*(_QWORD *)v5);
    }
  }
  return v2;
}
