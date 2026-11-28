/*
 * XREFs of ?_IDControlCreateA@@YAJPEBDH00PEAPEAU_ITEMID_CHILD@@@Z @ 0x18011CD8C
 * Callers:
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18011CC8C (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ILCreate @ 0x1800C388C (ILCreate.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18014BBF8 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 */

__int64 __fastcall _IDControlCreateA(const char *a1, int a2, const char *a3, const char *a4, struct _ITEMID_CHILD **a5)
{
  __int64 v5; // rax
  __int64 v7; // rbx
  int v10; // ebx
  __int64 v11; // rdi
  int v12; // edi
  unsigned int v13; // ebp
  char *v14; // rax
  char *v15; // rsi
  unsigned __int16 v16; // ax
  __int64 result; // rax

  v5 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a1[v7] );
  v10 = v7 + 1;
  v11 = -1LL;
  do
    ++v11;
  while ( a3[v11] );
  v12 = v11 + 1;
  do
    ++v5;
  while ( a4[v5] );
  v13 = v10 + v12 + v5 + 1;
  v14 = (char *)ILCreate(v13 + 14);
  v15 = v14;
  *a5 = (struct _ITEMID_CHILD *)v14;
  if ( !v14 )
    return 2147942414LL;
  *((_DWORD *)v14 + 1) = a2;
  StringCchCopyA(v14 + 12, v13, a1);
  *((_WORD *)v15 + 4) = v10;
  StringCchCopyA(&v15[(unsigned __int16)v10 + 12], v13 - (unsigned __int16)v10, a3);
  v16 = v12 + *((_WORD *)v15 + 4);
  *((_WORD *)v15 + 5) = v16;
  StringCchCopyA(&v15[v16 + 12], v13 - v16, a4);
  result = 0LL;
  *(_WORD *)v15 = v13 + 12;
  return result;
}
