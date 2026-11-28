/*
 * XREFs of Printers_RegisterWindowW @ 0x1802019F0
 * Callers:
 *     <none>
 * Callees:
 *     ParsePrinterNameEx @ 0x180019804 (ParsePrinterNameEx.c)
 *     SHCloneSpecialIDList @ 0x18014F070 (SHCloneSpecialIDList.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Stub_EnsureUniqueStubWithParent @ 0x1804EF890 (Stub_EnsureUniqueStubWithParent.c)
 *     Stub_GetPosition @ 0x1804EF96C (Stub_GetPosition.c)
 */

_BOOL8 __fastcall Printers_RegisterWindowW(_WORD *a1, int a2, _QWORD *a3, _QWORD *a4)
{
  HRESULT v8; // ebx
  __int64 v9; // r8
  BOOL v10; // edi
  LPITEMIDLIST v11; // rbx
  __int64 v12; // rcx
  ITEMIDLIST *v14; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v14 = 0LL;
  if ( a1 && *a1 )
  {
    v8 = CoInitializeEx(0LL, 6u);
    v10 = (int)ParsePrinterNameEx((__int64)a1, (__int64)&v14, v9, a2) >= 0;
    if ( v8 >= 0 )
      CoUninitialize();
    v11 = v14;
LABEL_9:
    if ( !v10 )
      return v10;
    goto LABEL_10;
  }
  v11 = SHCloneSpecialIDList(0LL, 4, 0);
  if ( !v11 )
  {
    v10 = 0;
    goto LABEL_9;
  }
  v10 = 1;
LABEL_10:
  Stub_GetPosition(0LL, 0LL, &v14);
  Stub_EnsureUniqueStubWithParent(v12, v11, 1LL, v14, a4);
  if ( *a4 )
    *a3 = 1LL;
  CoTaskMemFree(v11);
  return v10;
}
