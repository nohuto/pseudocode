/*
 * XREFs of SHReplaceFromPropSheetExtArray @ 0x180253A50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

UINT __stdcall SHReplaceFromPropSheetExtArray(
        HPSXA hpsxa,
        UINT uPageID,
        LPFNADDPROPSHEETPAGE lpfnReplaceWith,
        LPARAM lParam)
{
  UINT v4; // esi
  unsigned int v7; // ebp
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-68h] BYREF
  LPARAM v10; // [rsp+28h] [rbp-60h]
  __int64 v11; // [rsp+30h] [rbp-58h]
  int v12; // [rsp+38h] [rbp-50h]

  v4 = 0;
  *(_QWORD *)SecuritySet = lpfnReplaceWith;
  v7 = 0;
  v10 = lParam;
  v11 = 0LL;
  v12 = 0;
  if ( *(_DWORD *)hpsxa )
  {
    do
    {
      v12 = 0;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64 (__fastcall *)(struct _PSP *, __int64), BOOL *))(**((_QWORD **)hpsxa + v7 + 1) + 32LL))(
        *((_QWORD *)hpsxa + v7 + 1),
        uPageID,
        _PsxaCallOwner,
        SecuritySet);
      ++v7;
    }
    while ( v7 < *(_DWORD *)hpsxa );
    return v11;
  }
  return v4;
}
