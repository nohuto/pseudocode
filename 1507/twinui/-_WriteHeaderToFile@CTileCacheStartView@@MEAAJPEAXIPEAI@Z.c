/*
 * XREFs of ?_WriteHeaderToFile@CTileCacheStartView@@MEAAJPEAXIPEAI@Z @ 0x180320790
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?s_GetThemeFlags@CTileCache@@KA?AW4ENTRY_STATE_FLAGS@@W4TILE_THEME_SELECTOR@@@Z @ 0x180137A50 (-s_GetThemeFlags@CTileCache@@KA-AW4ENTRY_STATE_FLAGS@@W4TILE_THEME_SELECTOR@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartView::_WriteHeaderToFile(
        CTileCacheStartView *this,
        void *a2,
        int a3,
        unsigned int *a4)
{
  int v4; // r14d
  int v8; // eax
  int v9; // edi
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  signed int Error; // r14d
  DWORD NumberOfBytesWritten; // [rsp+38h] [rbp-71h] BYREF
  _DWORD Buffer[4]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v18; // [rsp+50h] [rbp-59h]
  int v19; // [rsp+58h] [rbp-51h]
  int v20; // [rsp+5Ch] [rbp-4Dh]
  int v21; // [rsp+60h] [rbp-49h]
  int v22; // [rsp+64h] [rbp-45h]
  int v23; // [rsp+68h] [rbp-41h]
  int v24; // [rsp+70h] [rbp-39h]
  int v25; // [rsp+74h] [rbp-35h]
  int v26; // [rsp+78h] [rbp-31h]
  int v27; // [rsp+7Ch] [rbp-2Dh]
  int v28; // [rsp+80h] [rbp-29h]
  int v29; // [rsp+84h] [rbp-25h]
  int v30; // [rsp+88h] [rbp-21h]
  int v31; // [rsp+8Ch] [rbp-1Dh]
  int v32; // [rsp+90h] [rbp-19h]
  int v33; // [rsp+94h] [rbp-15h]
  int v34; // [rsp+98h] [rbp-11h]
  int v35; // [rsp+9Ch] [rbp-Dh]
  int v36; // [rsp+A0h] [rbp-9h]
  int v37; // [rsp+A4h] [rbp-5h]
  int v38; // [rsp+A8h] [rbp-1h]
  int v39; // [rsp+ACh] [rbp+3h]

  *a4 = 0;
  v4 = a3 + 50;
  v8 = (*(__int64 (__fastcall **)(CTileCacheStartView *))(*(_QWORD *)this + 160LL))(this);
  v9 = v4 * v8 + 112;
  if ( (((_WORD)v4 * (_WORD)v8 + 112) & 0x7FFF) != 0 )
  {
    v4 += (0x8000 - (((_WORD)v4 * (_WORD)v8 + 112) & 0x7FFFu))
        / (*(unsigned int (__fastcall **)(CTileCacheStartView *))(*(_QWORD *)this + 160LL))(this);
    v9 = v9 + 0x8000 - (((_WORD)v9 + 0x8000) & 0x7FFF);
  }
  v10 = *((_DWORD *)this + 16);
  v11 = *((_DWORD *)this + 17);
  Buffer[0] = 33;
  Buffer[1] = 1;
  Buffer[2] = v10;
  Buffer[3] = CTileCache::s_GetThemeFlags(v11);
  v24 = *((_DWORD *)this + 60);
  v25 = *((_DWORD *)this + 61);
  v26 = *((_DWORD *)this + 62);
  v27 = *((_DWORD *)this + 63);
  v28 = *((_DWORD *)this + 64);
  v29 = *((_DWORD *)this + 65);
  v30 = *((_DWORD *)this + 50);
  v31 = *((_DWORD *)this + 51);
  v32 = *((_DWORD *)this + 52);
  v33 = *((_DWORD *)this + 53);
  v34 = *((_DWORD *)this + 54);
  v35 = *((_DWORD *)this + 55);
  v36 = *((_DWORD *)this + 56);
  v37 = *((_DWORD *)this + 57);
  v38 = *((_DWORD *)this + 58);
  v12 = *((_DWORD *)this + 59);
  v19 = v4;
  Error = 0;
  v39 = v12;
  v18 = 262046LL;
  v20 = v9;
  v21 = v9;
  v22 = 0;
  v23 = 1897843406;
  if ( WriteFile(a2, Buffer, 0x70u, &NumberOfBytesWritten, 0LL) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( !CTileCacheManager::s_fTestMode )
      v9 += (a3 + 10) * (*(__int64 (__fastcall **)(CTileCacheStartView *))(*(_QWORD *)this + 184LL))(this);
    *a4 = v9;
  }
  return (unsigned int)Error;
}
