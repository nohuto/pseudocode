/*
 * XREFs of ?GetAclForExplicitEntries@CAceList@@QEAAJPEAXPEAPEAU_ACL@@@Z @ 0x18024FBC8
 * Callers:
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x1802F94E0 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?_AddAllowedAceToAcl@CAceList@@AEAAJQEAVCAce@@_NPEAU_ACL@@@Z @ 0x18024FDBC (-_AddAllowedAceToAcl@CAceList@@AEAAJQEAVCAce@@_NPEAU_ACL@@@Z.c)
 *     ?_GetRequiredExplictAclSize@CAceList@@AEAAKPEAXAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@@Z @ 0x1802F99F0 (-_GetRequiredExplictAclSize@CAceList@@AEAAKPEAXAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VC.c)
 */

__int64 __fastcall CAceList::GetAclForExplicitEntries(CAceList *this, void *a2, struct _ACL **a3)
{
  int j; // edi
  int RequiredExplictAclSize; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  DWORD v12; // ebp
  ACL *v13; // rax
  struct _ACL *v14; // rbx
  INT_PTR i; // rbp
  struct _DPA *v16; // rcx
  int v17; // r14d
  unsigned __int8 *Ptr; // rax
  INT_PTR v19; // rbp
  struct _DPA *v20; // rcx
  PVOID v21; // rax
  INT_PTR v22; // rbp
  struct _DPA *v23; // rcx
  struct CAce *v24; // rax
  INT_PTR v25; // rbp
  struct _DPA *v26; // rcx
  struct CAce *v27; // rax

  j = -2147024882;
  RequiredExplictAclSize = CAceList::_GetRequiredExplictAclSize(this, a2, this);
  v11 = CAceList::_GetRequiredExplictAclSize(v8, v7, (char *)this + 8) + RequiredExplictAclSize;
  v12 = v11 + 8;
  if ( !*((_QWORD *)this + 3) )
    v12 = v11 + CAceList::_GetRequiredExplictAclSize(v10, v9, (char *)this + 16) + 8;
  v13 = (ACL *)LocalAlloc(0x40u, v12);
  v14 = v13;
  if ( !v13 )
    goto LABEL_32;
  InitializeAcl(v13, v12, 2u);
  for ( i = 0LL; ; ++i )
  {
    v16 = *(struct _DPA **)this;
    v17 = 0;
    if ( !*(_QWORD *)this || i >= *(int *)v16 )
      break;
    Ptr = (unsigned __int8 *)DPA_GetPtr(v16, i);
    if ( !AddAccessDeniedAceEx(v14, 2u, Ptr[1], *((_DWORD *)Ptr + 1), *((PSID *)Ptr + 1)) )
    {
      v17 = -2147024882;
      break;
    }
  }
  if ( !*((_DWORD *)this + 6) && !*((_DWORD *)this + 7) )
  {
    v19 = 0LL;
    if ( v17 >= 0 )
    {
      while ( 1 )
      {
        v20 = (struct _DPA *)*((_QWORD *)this + 2);
        if ( !v20 || v19 >= *(int *)v20 )
          break;
        v21 = DPA_GetPtr(v20, v19);
        if ( (*((_BYTE *)v21 + 28) & 1) == 0
          && !AddAccessDeniedAceEx(v14, 2u, *((_BYTE *)v21 + 1) & 0xEF, *((_DWORD *)v21 + 1), *((PSID *)v21 + 1)) )
        {
          goto LABEL_22;
        }
        ++v19;
      }
    }
  }
  v22 = 0LL;
  for ( j = v17; j >= 0; j = CAceList::_AddAllowedAceToAcl(this, v24, 0, v14) )
  {
    v23 = (struct _DPA *)*((_QWORD *)this + 1);
    if ( !v23 )
      break;
    if ( v22 >= *(int *)v23 )
      break;
    v24 = (struct CAce *)DPA_GetPtr(v23, v22++);
  }
LABEL_22:
  if ( *((_DWORD *)this + 6) || *((_DWORD *)this + 7) )
  {
LABEL_30:
    if ( j >= 0 )
      goto LABEL_32;
LABEL_31:
    LocalFree(v14);
    v14 = 0LL;
    goto LABEL_32;
  }
  v25 = 0LL;
  if ( j < 0 )
    goto LABEL_31;
  while ( 1 )
  {
    v26 = (struct _DPA *)*((_QWORD *)this + 2);
    if ( !v26 )
      break;
    if ( v25 < *(int *)v26 )
    {
      v27 = (struct CAce *)DPA_GetPtr(v26, v25);
      if ( (*((_BYTE *)v27 + 28) & 1) != 0 )
        j = CAceList::_AddAllowedAceToAcl(this, v27, 1, v14);
      ++v25;
      if ( j >= 0 )
        continue;
    }
    goto LABEL_30;
  }
LABEL_32:
  *a3 = v14;
  return (unsigned int)j;
}
