/*
 * XREFs of ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x18007D110
 * Callers:
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x1802F94E0 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 */

PSID *__fastcall CAceList::s_FindAce(__int64 a1, HDPA *a2, void *a3, char a4, __int64 a5)
{
  __int64 v5; // rbp
  int v9; // r14d
  int i; // esi
  PSID *Ptr; // rax
  PSID *v12; // rbx
  BOOL v13; // ecx

  v5 = 0LL;
  if ( *a2 )
    v9 = *(_DWORD *)*a2;
  else
    v9 = 0;
  for ( i = 0; i < v9; ++i )
  {
    Ptr = (PSID *)DPA_GetPtr(*a2, i);
    v12 = Ptr;
    if ( a5 )
    {
      v13 = 0;
      if ( *(int *)(a5 + 28) < 0 && *((int *)Ptr + 7) < 0 )
      {
        v13 = EqualSid(*(PSID *)(a5 + 8), Ptr[1])
           && *(_DWORD *)(a5 + 28) == *((_DWORD *)v12 + 7)
           && *(_DWORD *)(a5 + 4) == *((_DWORD *)v12 + 1)
           && *(_BYTE *)(a5 + 1) == *((_BYTE *)v12 + 1)
           && *(_BYTE *)a5 == *(_BYTE *)v12
           && *(_DWORD *)(a5 + 24) == *((_DWORD *)v12 + 6);
        if ( v12[2] != 0LL && v13 )
          v13 = memcmp_0(v12[2], *(const void **)(a5 + 16), *((unsigned int *)v12 + 6)) == 0;
      }
    }
    else
    {
      if ( *((_DWORD *)Ptr + 6) || a4 != -1 && *((_BYTE *)Ptr + 1) != a4 )
        continue;
      v13 = EqualSid(Ptr[1], a3);
    }
    if ( v13 )
      return v12;
  }
  return (PSID *)v5;
}
