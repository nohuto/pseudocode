/*
 * XREFs of ?_SetAttributePromptText@CFilePropSheetPage@@AEAAHPEAUHWND__@@PEAH@Z @ 0x1803DBA20
 * Callers:
 *     ?_OnInitRecursivePrompt@CFilePropSheetPage@@AEAAXPEAUHWND__@@@Z @ 0x1803DB788 (-_OnInitRecursivePrompt@CFilePropSheetPage@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CFilePropSheetPage::_SetAttributePromptText(CFilePropSheetPage *this, HWND a2, int *a3)
{
  int v3; // eax
  UINT v7; // edx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v14; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 String[264]; // [rsp+230h] [rbp+130h] BYREF

  v3 = *((_DWORD *)this + 333);
  String[0] = 0;
  if ( *((_DWORD *)this + 326) != v3 )
  {
    v7 = 28944;
    if ( !v3 )
      v7 = 28945;
    LoadStringW(g_hinst, v7, Buffer, 260);
    StringCchCatW(String, 260LL, Buffer);
    *a3 = 1;
  }
  v8 = *((_DWORD *)this + 334);
  if ( *((_DWORD *)this + 327) != v8 )
  {
    LoadStringW(g_hinst, 28947 - (v8 != 0), Buffer, 260);
    StringCchCatW(String, 260LL, Buffer);
    *a3 = 0;
  }
  v9 = *((_DWORD *)this + 335);
  if ( *((_DWORD *)this + 328) != v9 )
  {
    LoadStringW(g_hinst, 28949 - (v9 != 0), Buffer, 260);
    StringCchCatW(String, 260LL, Buffer);
    *a3 = 0;
  }
  v10 = *((_DWORD *)this + 336);
  if ( *((_DWORD *)this + 329) != v10 )
  {
    LoadStringW(g_hinst, 28951 - (v10 != 0), Buffer, 260);
    StringCchCatW(String, 260LL, Buffer);
    *a3 = 0;
  }
  v11 = *((_DWORD *)this + 337);
  if ( *((_DWORD *)this + 330) != v11 )
  {
    LoadStringW(g_hinst, 28953 - (v11 != 0), Buffer, 260);
    StringCchCatW(String, 260LL, Buffer);
    *a3 = 0;
  }
  v12 = *((_DWORD *)this + 338);
  if ( *((_DWORD *)this + 331) != v12 )
  {
    LoadStringW(g_hinst, 28955 - (v12 != 0), Buffer, 260);
    StringCchCatW(String, 260LL, Buffer);
    *a3 = 0;
  }
  if ( !String[0] )
    return 0LL;
  v14 = lstrlenW(String);
  if ( v14 >= 3 )
    StringCchCopyW(&String[v14 - 2], 262LL - v14, (unsigned __int16 *)&word_180660CB8);
  SetDlgItemTextW(a2, 13162, String);
  return 1LL;
}
