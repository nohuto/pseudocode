/*
 * XREFs of ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x18007CD6C
 * Callers:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x18007EB60 (-_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 */

__int64 __fastcall CAceList::_AddExplicitAceToDpa(__int64 a1, HDPA *a2, _DWORD *a3)
{
  int v5; // r14d
  int v6; // ebp
  unsigned int v7; // esi
  PSID *Ptr; // rax
  PSID *v9; // rbx
  BOOL v10; // ecx

  if ( *a2 )
    v5 = *(_DWORD *)*a2;
  else
    v5 = 0;
  v6 = 0;
  v7 = 1;
  while ( 1 )
  {
    if ( v6 >= v5 )
      goto LABEL_15;
    Ptr = (PSID *)DPA_GetPtr(*a2, v6);
    v9 = Ptr;
    if ( a3 )
      break;
    if ( !*((_DWORD *)Ptr + 6) )
    {
      v10 = EqualSid(Ptr[1], 0LL);
      goto LABEL_12;
    }
LABEL_13:
    ++v6;
  }
  v10 = 0;
  if ( (int)a3[7] < 0 && *((int *)Ptr + 7) < 0 )
  {
    v10 = EqualSid(*((PSID *)a3 + 1), Ptr[1])
       && a3[7] == *((_DWORD *)v9 + 7)
       && a3[1] == *((_DWORD *)v9 + 1)
       && *((_BYTE *)a3 + 1) == *((_BYTE *)v9 + 1)
       && *(_BYTE *)a3 == *(_BYTE *)v9
       && a3[6] == *((_DWORD *)v9 + 6);
    if ( v9[2] != 0LL && v10 )
      v10 = memcmp_0(v9[2], *((const void **)a3 + 2), *((unsigned int *)v9 + 6)) == 0;
  }
LABEL_12:
  if ( !v10 )
    goto LABEL_13;
  if ( !v9 )
  {
LABEL_15:
    v7 = 0;
    if ( DPA_InsertPtr(*a2, 0x7FFFFFFF, a3) == -1 )
      return (unsigned int)-2147024882;
    return v7;
  }
  if ( a3 )
    *((_DWORD *)v9 + 1) |= a3[1];
  return v7;
}
