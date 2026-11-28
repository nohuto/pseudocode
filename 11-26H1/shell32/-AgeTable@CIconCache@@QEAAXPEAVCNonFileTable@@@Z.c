/*
 * XREFs of ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z @ 0x180059B70
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x18005B2CC (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 */

void __fastcall CIconCache::AgeTable(CIconCache *this, struct _DSA **a2)
{
  int v3; // r14d
  struct _DSA *v4; // rcx
  int v6; // edi
  char *ItemPtr; // rbx
  struct _DSA *v8; // rcx
  unsigned int v9; // edx
  __int16 v10; // ax
  unsigned int v11; // ecx

  v3 = 0;
  v4 = *a2;
  if ( *a2 )
    v6 = *(_DWORD *)v4;
  else
    v6 = 0;
  ItemPtr = (char *)DSA_GetItemPtr(v4, 0);
  if ( v6 > 0 )
  {
    do
    {
      v8 = (struct _DSA *)*((_QWORD *)this + 5);
      if ( v8 && (v9 = *((_DWORD *)ItemPtr + 2), v9 < *(_DWORD *)v8) && (*(_BYTE *)DSA_GetItemPtr(v8, v9) & 3) != 0 )
      {
        if ( (*((_WORD *)ItemPtr + 3) & 0x8000) != 0 )
        {
          v10 = 0;
        }
        else
        {
          v11 = *((_WORD *)ItemPtr + 3) & 0x7FFF;
          v10 = v11 + 1;
          if ( v11 >= 0x7FFF )
            v10 = *((_WORD *)ItemPtr + 3) & 0x7FFF;
        }
      }
      else
      {
        *((_DWORD *)ItemPtr + 2) = -1;
        v3 = 1;
        v10 = 0x8000;
      }
      *((_WORD *)ItemPtr + 3) = v10;
      ItemPtr += 24;
      --v6;
    }
    while ( v6 );
  }
  CNonFileTable::Prune((CNonFileTable *)a2, *((struct _HashTable ***)this + 7), v3);
}
