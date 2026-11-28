/*
 * XREFs of ?_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z @ 0x180084150
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180084260 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

unsigned __int16 *__fastcall CRegSupport::_GetRoot(CRegSupport *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v4; // rdx
  const unsigned __int16 *v5; // r8
  unsigned __int64 v7; // rdx
  unsigned __int16 *v8; // r10
  __int64 v9; // r11
  const wchar_t *v10; // rdi
  unsigned __int64 v11; // rax
  unsigned __int16 *v12; // rcx
  int v13; // r9d
  __int64 v14; // r8
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 *v18; // [rsp+38h] [rbp-30h] BYREF

  v4 = a3;
  v5 = (const unsigned __int16 *)*((_QWORD *)this + 1);
  v18 = 0LL;
  v17 = 0LL;
  if ( (int)StringCchCopyExW(a2, v4, v5, &v18, &v17, 0) < 0 )
    goto LABEL_13;
  if ( !*((_QWORD *)this + 2) )
    return a2;
  v7 = v17;
  if ( !v17 )
  {
LABEL_13:
    *a2 = 0;
    return a2;
  }
  v8 = v18;
  if ( v17 > 0x7FFFFFFF )
  {
    *v18 = 0;
    goto LABEL_13;
  }
  v9 = 2147483646LL;
  v10 = L"\\";
  v11 = v17;
  v12 = v18;
  v13 = 0;
  v14 = 0LL;
  while ( v9 )
  {
    if ( *v10 )
    {
      *v12++ = *v10++;
      --v9;
      ++v14;
      if ( --v11 )
        continue;
    }
    if ( !v11 )
    {
      --v12;
      v13 = -2147024774;
      --v14;
    }
    break;
  }
  *v12 = 0;
  if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147024774 )
    goto LABEL_13;
  v16 = v7 - v14;
  if ( v13 < 0 || (int)StringCchCopyW(&v8[v14], v16, *((unsigned __int16 **)this + 2)) < 0 )
    goto LABEL_13;
  return a2;
}
