/*
 * XREFs of ?_IDControlCreateW@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803EAC28
 * Callers:
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803E9150 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ILCreate @ 0x18008065C (ILCreate.c)
 */

__int64 __fastcall _IDControlCreateW(
        const unsigned __int16 *a1,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5,
        struct _ITEMID_CHILD **a6)
{
  __int64 v6; // rax
  __int64 v8; // r10
  int v11; // r13d
  __int64 v12; // rcx
  int v13; // ebp
  unsigned int v14; // ebx
  int v15; // esi
  struct _ITEMID_CHILD *v16; // rdi
  unsigned int v17; // ebx
  unsigned int v18; // eax
  unsigned __int16 v19; // ax

  v6 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( a1[v8] );
  v11 = 2 * v8;
  v12 = -1LL;
  do
    ++v12;
  while ( a3[v12] );
  v13 = 2 * v12;
  do
    ++v6;
  while ( a4[v6] );
  v14 = -2147024882;
  v15 = v11 + 2 * v6;
  v16 = (struct _ITEMID_CHILD *)ILCreate((unsigned int)(v13 + v15 + 32));
  *a6 = v16;
  if ( v16 )
  {
    *((_DWORD *)v16 + 1) = a2;
    v17 = (unsigned int)(v15 + v13 + 6) >> 1;
    *((_BYTE *)v16 + 13) = 106;
    ualstrcpynW((char *)v16 + 24, a1, v17);
    v18 = (unsigned int)(v11 + 2) >> 1;
    *((_WORD *)v16 + 10) = v18;
    ualstrcpynW((char *)v16 + 2 * (unsigned __int16)v18 + 24, a3, v17 - (unsigned __int16)v18);
    v19 = *((_WORD *)v16 + 10) + ((unsigned int)(v13 + 2) >> 1);
    *((_WORD *)v16 + 11) = v19;
    ualstrcpynW((char *)v16 + 2 * v19 + 24, a4, v17 - v19);
    if ( a5 )
      *((_DWORD *)v16 + 4) = 1;
    *(_WORD *)v16 = v15 + v13 + 30;
    return 0;
  }
  return v14;
}
