/*
 * XREFs of ?_IDControlCreateA@@YAJPEBDH00PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803EAB40
 * Callers:
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803E9150 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ILCreate @ 0x18008065C (ILCreate.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800840E0 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 */

__int64 __fastcall _IDControlCreateA(char *a1, int a2, char *a3, char *a4, struct _ITEMID_CHILD **a5)
{
  __int64 v5; // r10
  __int64 v7; // rdi
  __int64 v11; // rbx
  int v12; // esi
  void *v13; // rax
  unsigned __int16 v14; // di
  __int64 v15; // r11
  int v16; // r10d
  __int64 v17; // r11
  unsigned __int16 v18; // bx
  int v19; // r10d
  __int64 result; // rax
  _WORD *v21; // r11

  v5 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a1[v7] );
  v11 = -1LL;
  do
    ++v11;
  while ( a3[v11] );
  do
    ++v5;
  while ( a4[v5] );
  v12 = v5 + v7 + v11;
  v13 = ILCreate((unsigned int)(v12 + 17));
  *a5 = (struct _ITEMID_CHILD *)v13;
  if ( !v13 )
    return 2147942414LL;
  *((_DWORD *)v13 + 1) = a2;
  StringCchCopyA((char *)v13 + 12, (unsigned int)(v12 + 3), a1);
  v14 = v7 + 1;
  *(_WORD *)(v15 + 8) = v14;
  StringCchCopyA((char *)(v15 + v14 + 12LL), v16 - (unsigned int)v14, a3);
  v18 = *(_WORD *)(v17 + 8) + v11 + 1;
  *(_WORD *)(v17 + 10) = v18;
  StringCchCopyA((char *)(v17 + v18 + 12LL), v19 - (unsigned int)v18, a4);
  result = 0LL;
  *v21 = v12 + 15;
  return result;
}
