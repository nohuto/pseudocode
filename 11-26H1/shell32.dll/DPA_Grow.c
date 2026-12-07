/*
 * XREFs of DPA_Grow
 * Callers:
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z
 *     DPA_Clone
 *     DPA_LoadStream
 *     DPA_SetPtr
 * Callees:
 *     __security_check_cookie
 */

BOOL __stdcall DPA_Grow(HDPA pdpa, int cp)
{
  BOOL v2; // edi
  int v4; // ecx
  unsigned int v5; // eax
  int v6; // esi
  SIZE_T v7; // rax
  void *v8; // r8
  void *v9; // rcx
  LPVOID v10; // rax
  int v11; // eax

  v2 = 0;
  if ( pdpa )
  {
    if ( cp <= *((_DWORD *)pdpa + 6) )
    {
      return 1;
    }
    v4 = *((_DWORD *)pdpa + 7);
    v5 = v4 + cp - 1;
    if ( v5 >= cp && v5 <= 0x7FFFFFFF )
    {
      v6 = v4 * ((int)v5 / v4);
      v7 = 8LL * v6;
      if ( is_mul_ok(8uLL, v6) )
      {
        v8 = (void *)*((_QWORD *)pdpa + 1);
        v9 = (void *)*((_QWORD *)pdpa + 2);
        v10 = v8 ? HeapReAlloc(v9, 8u, v8, v7) : HeapAlloc(v9, 8u, v7);
        if ( v10 )
        {
          *((_QWORD *)pdpa + 1) = v10;
          v11 = *((_DWORD *)pdpa + 7);
          *((_DWORD *)pdpa + 6) = v6;
          if ( v11 < 256 )
          {
            *((_DWORD *)pdpa + 7) = 2 * v11;
          }
          return 1;
        }
      }
    }
  }
  return v2;
}
