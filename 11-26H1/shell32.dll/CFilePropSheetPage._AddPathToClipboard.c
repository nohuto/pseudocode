/*
 * XREFs of ?_AddPathToClipboard@CFilePropSheetPage@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_CopyToClipboard@CFilePropSheetPage@@AEAAJXZ
 * Callees:
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     ResultFromLastError
 */

__int64 __fastcall CFilePropSheetPage::_AddPathToClipboard(HWND *this, const ITEMIDLIST *a2)
{
  int Error; // ebx
  __int64 v4; // rsi
  __int64 v5; // rdx
  void *v6; // rcx
  unsigned __int16 *v7; // rax
  HANDLE v8; // rax
  HGLOBAL hMem; // [rsp+30h] [rbp-238h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-228h] BYREF

  Error = SHGetNameAndFlagsW(a2, 0x8000u, String, 0x104u, 0LL);
  if ( Error >= 0 )
  {
    hMem = 0LL;
    v4 = (unsigned int)(lstrlenW(String) + 1);
    Error = CTGlobalAllocPolicy::Alloc(v6, v5, 2 * v4, &hMem);
    if ( Error >= 0 )
    {
      v7 = (unsigned __int16 *)GlobalLock(hMem);
      StringCchCopyW(v7, (unsigned int)v4, String);
      GlobalUnlock(hMem);
      if ( OpenClipboard(this[2]) )
      {
        v8 = SetClipboardData(0xDu, hMem);
        if ( v8 != hMem )
        {
          Error = ResultFromLastError();
        }
        CloseClipboard();
      }
      else
      {
        Error = ResultFromLastError();
      }
      if ( Error < 0 )
      {
        GlobalFree(hMem);
      }
    }
  }
  return (unsigned int)Error;
}
