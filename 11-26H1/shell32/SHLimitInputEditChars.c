/*
 * XREFs of SHLimitInputEditChars @ 0x1801B3F10
 * Callers:
 *     ?_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802CC9B4 (-_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     SHLimitInputEdit @ 0x180362DB0 (SHLimitInputEdit.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ShellConstructMessageStringW @ 0x1800912B0 (ShellConstructMessageStringW.c)
 *     SHLimitInputEditWithFlags @ 0x1801B4080 (SHLimitInputEditWithFlags.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall SHLimitInputEditChars(HWND hWnd, LPCWSTR lpString, const WCHAR *a3)
{
  void *v6; // rbx
  const WCHAR *v7; // r14
  SIZE_T v8; // rax
  LPVOID v9; // rax
  void *v10; // rbp
  _WORD *v11; // rbx
  int i; // esi
  __int64 v13; // rax
  HINSTANCE v14; // rcx
  unsigned int v15; // edi
  _DWORD v17[2]; // [rsp+20h] [rbp-88h] BYREF
  int v18; // [rsp+28h] [rbp-80h]
  HINSTANCE v19; // [rsp+30h] [rbp-78h]
  LPCWSTR v20; // [rsp+38h] [rbp-70h]
  __int64 v21; // [rsp+48h] [rbp-60h]

  v6 = 0LL;
  memset_0(v17, 0, 0x48uLL);
  v19 = g_hinst;
  v17[0] = 72;
  v17[1] = 43;
  v18 = 512;
  if ( lpString )
  {
    v20 = lpString;
  }
  else
  {
    v20 = a3;
    v18 = 513;
  }
  v7 = a3;
  if ( !a3 )
    v7 = lpString;
  v8 = saturated_mul((2 * lstrlenW(v7)) | 1, 2uLL);
  v9 = operator new(v8);
  v10 = v9;
  if ( !v9 )
    goto LABEL_9;
  v11 = v9;
  for ( i = 0; i < lstrlenW(v7); v11 += 2 )
  {
    v13 = i++;
    *v11 = v7[v13];
    v11[1] = 32;
  }
  v14 = g_hinst;
  *v11 = 0;
  v6 = (void *)ShellConstructMessageStringW((__int64)v14, 12687LL - (a3 != 0LL), v10);
  CZeroInitNew::operator delete(v10);
  v21 = (__int64)v6;
  if ( !v6 )
LABEL_9:
    v21 = 4109LL;
  v15 = SHLimitInputEditWithFlags(hWnd, (struct tagLIMITINPUT *)v17);
  if ( v6 )
    LocalFree(v6);
  return v15;
}
