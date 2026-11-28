/*
 * XREFs of SHReplaceFromPropSheetExtArray @ 0x180328BE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

UINT __stdcall SHReplaceFromPropSheetExtArray(
        HPSXA hpsxa,
        UINT uPageID,
        LPFNADDPROPSHEETPAGE lpfnReplaceWith,
        LPARAM lParam)
{
  UINT result; // eax
  __int64 v5; // rbx
  __int64 v8; // rcx
  _QWORD v9[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-38h]
  __int64 v11; // [rsp+48h] [rbp-30h]

  result = 0;
  v9[0] = lpfnReplaceWith;
  v5 = 0LL;
  v9[1] = lParam;
  v10 = 0LL;
  v11 = 0LL;
  if ( *(_DWORD *)hpsxa )
  {
    do
    {
      v8 = *((_QWORD *)hpsxa + v5 + 1);
      LODWORD(v11) = 0;
      (*(void (__fastcall **)(__int64, _QWORD, __int64 (__fastcall *)(struct _PSP *, __int64), _QWORD *))(*(_QWORD *)v8 + 32LL))(
        v8,
        uPageID,
        _PsxaCallOwner,
        v9);
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < *(_DWORD *)hpsxa );
    return v10;
  }
  return result;
}
