/*
 * XREFs of SHAddFromPropSheetExtArray @ 0x180328900
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

UINT __stdcall SHAddFromPropSheetExtArray(HPSXA hpsxa, LPFNADDPROPSHEETPAGE lpfnAddPage, LPARAM lParam)
{
  UINT result; // eax
  __int64 v5; // rbx
  _QWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  UINT v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+34h] [rbp-24h]
  int v9; // [rsp+3Ch] [rbp-1Ch]

  v6[0] = lpfnAddPage;
  result = 0;
  v6[1] = lParam;
  v7 = 0;
  v5 = 0LL;
  v8 = 1LL;
  v9 = 0;
  if ( *(_DWORD *)hpsxa )
  {
    do
    {
      (*(void (__fastcall **)(_QWORD, __int64 (__fastcall *)(struct _PSP *, __int64), _QWORD *))(**((_QWORD **)hpsxa
                                                                                                  + v5
                                                                                                  + 1)
                                                                                               + 24LL))(
        *((_QWORD *)hpsxa + v5 + 1),
        _PsxaCallOwner,
        v6);
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < *(_DWORD *)hpsxa );
    return v7;
  }
  return result;
}
