/*
 * XREFs of ?AddAce@CAceList@@QEAAJPEAVCAce@@@Z @ 0x180034514
 * Callers:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x180034418 (-_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z.c)
 * Callees:
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x180034778 (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180079708 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x1801E7A08 (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 */

__int64 __fastcall CAceList::AddAce(CAceList *this, struct CAce *a2)
{
  unsigned int v4; // ebx
  int *v5; // rax
  int v6; // r14d
  int v7; // esi
  CAce *Ptr; // r15

  v4 = 1;
  if ( (*((_DWORD *)a2 + 7) & 0x20) == 0 && (*((_BYTE *)a2 + 28) & 1) == 0 )
    return (unsigned int)CAceList::_AddExplicitAceToDpa(this, this, a2);
  if ( (*((_DWORD *)a2 + 7) & 0x20) != 0 || (*((_BYTE *)a2 + 28) & 1) == 0 )
    return (unsigned int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr((char *)this + 16);
  v5 = (int *)*((_QWORD *)this + 1);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  v7 = 0;
  if ( v6 <= 0 )
    goto LABEL_10;
  while ( 1 )
  {
    Ptr = (CAce *)g_pfn_DPA_GetPtr(*((HDPA *)this + 1), v7);
    if ( CAce::EqualAce(Ptr, a2) )
      break;
    if ( ++v7 >= v6 )
      goto LABEL_10;
  }
  if ( Ptr )
  {
    *((_DWORD *)Ptr + 1) |= *((_DWORD *)a2 + 1);
  }
  else
  {
LABEL_10:
    v4 = -2147024882;
    if ( DPA_InsertPtr(*((HDPA *)this + 1), 0x7FFFFFFF, a2) != -1 )
      return 0;
  }
  return v4;
}
