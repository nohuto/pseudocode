/*
 * XREFs of ?_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18031EB30
 * Callers:
 *     InitPropVariantFromStringEx @ 0x18012E034 (InitPropVariantFromStringEx.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _InitPropVariantFromParsedString(unsigned __int16 *a1, struct tagPROPVARIANT *a2)
{
  unsigned __int16 *v2; // rdi
  __int64 v4; // rcx
  int v5; // eax
  int v6; // ebx
  int v7; // esi
  const WCHAR *v8; // r8
  PWSTR v9; // rax
  int v10; // ecx
  BYTE *v11; // r12
  void *v12; // rcx
  unsigned int v13; // r9d
  int v14; // eax
  WCHAR *v15; // r14
  unsigned int v16; // esi
  unsigned __int64 v17; // r15
  PWSTR v18; // rax
  WCHAR *v19; // r13
  __int64 v20; // rdx
  __int64 v21; // rcx
  struct tagPROPVARIANT *v22; // rax
  unsigned __int64 v23; // rsi
  PCWSTR pszStart; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v26; // [rsp+28h] [rbp-D8h] BYREF
  void *v27; // [rsp+30h] [rbp-D0h] BYREF
  struct tagPROPVARIANT *v28; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v29[264]; // [rsp+40h] [rbp-C0h] BYREF

  v28 = a2;
  v2 = v29;
  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  pszStart = v29;
  if ( (unsigned int)lstrlenW(a1) < 0x104 )
  {
    v5 = StringCchCopyW(v29, 0x104uLL, a1);
  }
  else
  {
    v5 = _AllocString<CTCoAllocPolicy>(v4, 260LL, a1, &pszStart);
    v2 = (unsigned __int16 *)pszStart;
  }
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = 0;
    v8 = v2;
    while ( v8 )
    {
      v9 = StrChrW(v8, 0x3Bu);
      v10 = v7 + 1;
      if ( !v9 )
        v10 = v7;
      v8 = v9 + 1;
      v7 = v10;
      if ( !v9 )
        v8 = 0LL;
    }
    LODWORD(pszStart) = v7 + 1;
    if ( v7 != -1 )
    {
      v11 = 0LL;
      v27 = 0LL;
      v26 = 0LL;
      v6 = ULongLongMult((unsigned int)(v7 + 1), 8uLL, &v26);
      if ( v6 >= 0 )
      {
        v14 = CTCoAllocPolicy::Alloc(v12, 1, v26, &v27);
        v13 = (unsigned int)pszStart;
        v6 = v14;
        v11 = (BYTE *)v27;
      }
      if ( v6 >= 0 )
      {
        v15 = v2;
        v16 = 0;
        while ( 1 )
        {
          v17 = v16;
          if ( !v15 )
            break;
          if ( v16 >= v13 )
            goto LABEL_24;
          v18 = StrChrW(v15, 0x3Bu);
          v19 = v18;
          if ( v18 )
          {
            *v18 = 0;
            v19 = v18 + 1;
          }
          StrTrimW(v15, L" ");
          if ( lstrlenW(v15) <= 0 || (v6 = _AllocString<CTCoAllocPolicy>(v21, v20, v15, &v11[8 * v16]), v6 < 0) )
          {
            v13 = (unsigned int)pszStart;
            v15 = v19;
            if ( v6 < 0 )
            {
LABEL_24:
              if ( v6 < 0 )
                goto LABEL_27;
              break;
            }
          }
          else
          {
            v13 = (unsigned int)pszStart;
            ++v16;
            v15 = v19;
          }
        }
        if ( v16 )
        {
          v22 = v28;
          v28->vt = 4127;
          v22->lVal = v16;
          v22->bstrblobVal.pData = v11;
          goto LABEL_30;
        }
LABEL_27:
        v23 = 0LL;
        if ( (_DWORD)v17 )
        {
          do
            CoTaskMemFree(*(LPVOID *)&v11[8 * v23++]);
          while ( v23 < v17 );
        }
        CoTaskMemFree(v11);
      }
    }
  }
LABEL_30:
  if ( v2 && v2 != v29 )
    CoTaskMemFree(v2);
  return (unsigned int)v6;
}
