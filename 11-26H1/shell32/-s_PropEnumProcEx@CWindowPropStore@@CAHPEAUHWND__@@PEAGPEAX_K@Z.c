/*
 * XREFs of ?s_PropEnumProcEx@CWindowPropStore@@CAHPEAUHWND__@@PEAGPEAX_K@Z @ 0x180161870
 * Callers:
 *     <none>
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CWindowPropStore::s_PropEnumProcEx(HWND a1, const WCHAR *a2, HANDLE a3, HDSA *a4)
{
  int v6; // ebx
  PROPERTYKEY pkey; // [rsp+20h] [rbp-248h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  memset(&pkey, 0, sizeof(pkey));
  v6 = 0;
  if ( !GlobalGetAtomNameW((ATOM)a2, Buffer, 260)
    && PSPropertyKeyFromString(a2, &pkey) >= 0
    && DSA_InsertItem(*a4, 0x7FFFFFFF, &pkey) == -1 )
  {
    v6 = -2147024882;
  }
  return v6 == 0;
}
