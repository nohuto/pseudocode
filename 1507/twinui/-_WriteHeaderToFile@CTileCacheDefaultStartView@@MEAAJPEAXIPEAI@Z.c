/*
 * XREFs of ?_WriteHeaderToFile@CTileCacheDefaultStartView@@MEAAJPEAXIPEAI@Z @ 0x1803205D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?s_GetThemeFlags@CTileCache@@KA?AW4ENTRY_STATE_FLAGS@@W4TILE_THEME_SELECTOR@@@Z @ 0x180137A50 (-s_GetThemeFlags@CTileCache@@KA-AW4ENTRY_STATE_FLAGS@@W4TILE_THEME_SELECTOR@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheDefaultStartView::_WriteHeaderToFile(
        CTileCacheDefaultStartView *this,
        void *a2,
        int a3,
        unsigned int *a4)
{
  int v4; // r14d
  int v8; // eax
  int v9; // edi
  int v10; // eax
  int v11; // ecx
  signed int Error; // r14d
  DWORD NumberOfBytesWritten; // [rsp+38h] [rbp-71h] BYREF
  _DWORD Buffer[4]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v17; // [rsp+50h] [rbp-59h]
  int v18; // [rsp+58h] [rbp-51h]
  int v19; // [rsp+5Ch] [rbp-4Dh]
  int v20; // [rsp+60h] [rbp-49h]
  int v21; // [rsp+64h] [rbp-45h]
  int v22; // [rsp+68h] [rbp-41h]
  int v23; // [rsp+88h] [rbp-21h]
  int v24; // [rsp+8Ch] [rbp-1Dh]
  int v25; // [rsp+90h] [rbp-19h]
  int v26; // [rsp+94h] [rbp-15h]
  int v27; // [rsp+98h] [rbp-11h]
  int v28; // [rsp+9Ch] [rbp-Dh]
  int v29; // [rsp+A0h] [rbp-9h]
  int v30; // [rsp+A4h] [rbp-5h]
  __int64 v31; // [rsp+A8h] [rbp-1h]

  *a4 = 0;
  v4 = a3 + 50;
  v8 = (*(__int64 (__fastcall **)(CTileCacheDefaultStartView *))(*(_QWORD *)this + 160LL))(this);
  v9 = v4 * v8 + 112;
  if ( (((_WORD)v4 * (_WORD)v8 + 112) & 0x7FFF) != 0 )
  {
    v4 += (0x8000 - (((_WORD)v4 * (_WORD)v8 + 112) & 0x7FFFu))
        / (*(unsigned int (__fastcall **)(CTileCacheDefaultStartView *))(*(_QWORD *)this + 160LL))(this);
    v9 = v9 + 0x8000 - (((_WORD)v9 + 0x8000) & 0x7FFF);
  }
  v10 = *((_DWORD *)this + 16);
  v11 = *((_DWORD *)this + 17);
  Buffer[0] = 33;
  Buffer[1] = 1;
  Buffer[2] = v10;
  v18 = v4;
  Buffer[3] = CTileCache::s_GetThemeFlags(v11) | 0x40000000;
  v23 = *((_DWORD *)this + 50);
  Error = 0;
  v24 = *((_DWORD *)this + 51);
  v25 = *((_DWORD *)this + 52);
  v26 = *((_DWORD *)this + 53);
  v27 = *((_DWORD *)this + 54);
  v28 = *((_DWORD *)this + 55);
  v29 = *((_DWORD *)this + 56);
  v30 = *((_DWORD *)this + 57);
  v17 = 30720LL;
  v19 = v9;
  v20 = v9;
  v21 = 0;
  v22 = 1897843406;
  v31 = 0LL;
  if ( WriteFile(a2, Buffer, 0x70u, &NumberOfBytesWritten, 0LL) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( !CTileCacheManager::s_fTestMode )
      v9 += (a3 + 10) * (*(__int64 (__fastcall **)(CTileCacheDefaultStartView *))(*(_QWORD *)this + 184LL))(this);
    *a4 = v9;
  }
  return (unsigned int)Error;
}
