/*
 * XREFs of SHAddFromPropSheetExtArray @ 0x1802537A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

UINT __stdcall SHAddFromPropSheetExtArray(HPSXA hpsxa, LPFNADDPROPSHEETPAGE lpfnAddPage, LPARAM lParam)
{
  __int64 v3; // rsi
  _QWORD v6[2]; // [rsp+20h] [rbp-48h] BYREF
  int v7; // [rsp+30h] [rbp-38h]
  __int64 v8; // [rsp+34h] [rbp-34h]

  v3 = 0LL;
  v6[0] = lpfnAddPage;
  v6[1] = lParam;
  v7 = 0;
  v8 = 1LL;
  if ( *(_DWORD *)hpsxa )
  {
    do
    {
      (*(void (__fastcall **)(_QWORD, __int64 (__fastcall *)(struct _PSP *, __int64), _QWORD *))(**((_QWORD **)hpsxa
                                                                                                  + v3
                                                                                                  + 1)
                                                                                               + 24LL))(
        *((_QWORD *)hpsxa + v3 + 1),
        _PsxaCallOwner,
        v6);
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < *(_DWORD *)hpsxa );
    LODWORD(v3) = v7;
  }
  return v3;
}
