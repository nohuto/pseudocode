/*
 * XREFs of ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x1804A1418
 * Callers:
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x1804A2564 (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x18000959C (CreateBitmapFromIcon.c)
 *     Shell_GetCachedImageIndexW @ 0x180041A70 (Shell_GetCachedImageIndexW.c)
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     SHGetFileInfoW_0 @ 0x1800C0FE0 (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CNewMenu::_GetImage(CNewMenu *this, HKEY a2, LPCWSTR *a3)
{
  __int64 v4; // rbx
  signed int CachedImageIndexW; // edi
  UINT v6; // r9d
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16[2]; // [rsp+38h] [rbp-C8h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-C0h] BYREF

  v4 = 0LL;
  v15 = 0LL;
  CachedImageIndexW = -1;
  if ( !SHRegGetStringExW(a2, 0LL, L"IconPath", 0x10000006u, psfi.szDisplayName, 0x104u) )
  {
    if ( psfi.szDisplayName[0] )
    {
      v7 = PathParseIconLocationW(psfi.szDisplayName);
      CachedImageIndexW = Shell_GetCachedImageIndexW(psfi.szDisplayName, v7, 0);
      if ( CachedImageIndexW >= 0 )
        goto LABEL_7;
    }
  }
  if ( SHGetFileInfoW_0(a3[3], 0x80u, &psfi, v6, 0x4011u) )
    CachedImageIndexW = psfi.iIcon;
  if ( CachedImageIndexW >= 0 )
  {
LABEL_7:
    v16[0] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v9, v8, v10) + 48);
    v16[1] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v16[0], v11, v12) + 52);
    CreateBitmapFromIcon(0LL, CachedImageIndexW, v13, v16, &v15);
    return v15;
  }
  return v4;
}
