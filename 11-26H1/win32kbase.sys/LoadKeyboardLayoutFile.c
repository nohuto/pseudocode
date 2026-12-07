/*
 * XREFs of ?LoadKeyboardLayoutFile@@YAPEAUtagKBDFILE@@PEAXIIPEBGPEAGKK@Z
 * Callers:
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 * Callees:
 *     ?PrepareFallbackKeyboardFile@@YAPEAUtagKbdLayer@@PEAUtagKBDFILE@@@Z
 *     ?ReadLayoutFile@@YAPEAUtagKbdLayer@@PEAUtagKBDFILE@@PEAXII@Z
 *     _wcsicmp
 *     HMAllocObjectEx
 *     HMFreeObject
 */

struct tagKBDFILE *__fastcall LoadKeyboardLayoutFile(
        void *a1,
        __int64 a2,
        __int64 a3,
        const unsigned __int16 *a4,
        wchar_t *Str2,
        unsigned int a6,
        unsigned int a7)
{
  unsigned int v7; // ebp
  unsigned int v8; // r14d
  wchar_t *v10; // rdi
  struct tagKBDFILE *i; // rbx
  __int64 v12; // r8
  struct tagKBDFILE *v13; // rax
  int v14; // edx
  _WORD *v15; // rcx
  __int16 v16; // ax
  struct tagKbdLayer *LayoutFile; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8

  v7 = a3;
  v8 = a2;
  v10 = Str2;
  for ( i = *(struct tagKBDFILE **)(W32GetUserSessionState(a1, a2, a3) + 15200);
        i;
        i = (struct tagKBDFILE *)*((_QWORD *)i + 2) )
  {
    if ( Str2 && !wcsicmp((const wchar_t *)i + 28, Str2) )
    {
      return i;
    }
  }
  LOBYTE(v12) = 14;
  v13 = (struct tagKBDFILE *)HMAllocObjectEx(0LL, 0LL, v12, 0x78u, 0);
  i = v13;
  if ( v13 )
  {
    if ( a1 )
    {
      v14 = 32;
      v15 = (_WORD *)((char *)v13 + 56);
      do
      {
        v16 = *v10++;
        *v15++ = v16;
        if ( !v16 )
        {
          break;
        }
        --v14;
      }
      while ( v14 );
      *((_WORD *)i + 59) = 0;
      LayoutFile = ReadLayoutFile(i, a1, v8, v7);
      v19 = a6;
      v20 = a7;
      *((_QWORD *)i + 4) = LayoutFile;
      if ( a6 || a7 )
      {
        if ( !LayoutFile )
        {
LABEL_18:
          HMFreeObject(i, v20, v19);
          return 0LL;
        }
        *((_DWORD *)LayoutFile + 24) = a6;
        *(_DWORD *)(*((_QWORD *)i + 4) + 100LL) = a7;
        LayoutFile = (struct tagKbdLayer *)*((_QWORD *)i + 4);
      }
    }
    else
    {
      LayoutFile = PrepareFallbackKeyboardFile(v13);
      *((_QWORD *)i + 4) = LayoutFile;
    }
    if ( LayoutFile )
    {
      v21 = *(_QWORD *)(W32GetUserSessionState(v18, v20, v19) + 15200);
      *((_QWORD *)i + 2) = v21;
      *(_QWORD *)(W32GetUserSessionState(v21, v22, v23) + 15200) = i;
      return i;
    }
    goto LABEL_18;
  }
  return 0LL;
}
