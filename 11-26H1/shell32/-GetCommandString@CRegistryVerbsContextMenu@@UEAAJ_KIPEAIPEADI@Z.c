/*
 * XREFs of ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800C0E20
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x1800BFF78 (-_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800C1198 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x1803EDD68 (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 *     ?_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x1803EDF10 (-_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::GetCommandString(
        HDSA *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        char *pszDst,
        unsigned int cchBuf)
{
  HDSA *v6; // rbp
  HDSA *v8; // r14
  unsigned int Index; // edi
  _DWORD *v11; // rax
  unsigned int v12; // ecx
  signed int v13; // ebx
  char *ItemPtr; // rax
  _WORD *v15; // r8
  __int64 v16; // rcx
  char *v17; // rax
  __int64 v18; // rdx
  char *v19; // rcx
  int i; // edi
  struct _DSA *v21; // rcx
  int v22; // eax
  __int64 v24; // r14
  unsigned __int64 v25; // rdx
  int HelpText; // eax
  LPWSTR ppwsz; // [rsp+50h] [rbp-58h] BYREF

  v6 = this - 1;
  v8 = this;
  if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)(this - 1), 0) < 0 )
    goto LABEL_23;
  if ( (unsigned __int64)a2 >= 0x10000 )
  {
    if ( (a3 & 4) != 0 )
    {
      Index = CRegistryVerbsContextMenu::_FindIndex(v6, a2);
    }
    else
    {
      ppwsz = 0LL;
      Index = -1;
      if ( SHStrDupA((LPCSTR)a2, &ppwsz) >= 0 )
      {
        Index = CRegistryVerbsContextMenu::_FindIndex(v6, ppwsz);
        CoTaskMemFree(ppwsz);
      }
    }
  }
  else
  {
    Index = (unsigned int)a2;
  }
  if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)v6, 0) < 0 )
    goto LABEL_23;
  v11 = v8[17];
  v12 = v11 ? *v11 : 0;
  if ( Index >= v12 )
    goto LABEL_23;
  v13 = 0;
  if ( a3 )
  {
    switch ( a3 )
    {
      case 1u:
        goto LABEL_49;
      case 2u:
        return (unsigned int)v13;
      case 4u:
        goto LABEL_12;
      case 5u:
LABEL_49:
        HelpText = CRegistryVerbsContextMenu::_GetHelpText((CRegistryVerbsContextMenu *)v6, Index, a3, pszDst, cchBuf);
        break;
      case 6u:
        return (unsigned int)v13;
      case 0x14u:
        HelpText = CRegistryVerbsContextMenu::_GetIcon(
                     (CRegistryVerbsContextMenu *)v6,
                     Index,
                     (unsigned __int16 *)pszDst,
                     cchBuf);
        break;
      default:
        goto LABEL_23;
    }
    v13 = HelpText;
    goto LABEL_22;
  }
LABEL_12:
  ItemPtr = (char *)DSA_GetItemPtr(v8[17], Index);
  if ( a3 )
  {
    if ( cchBuf )
    {
      if ( cchBuf > 0x7FFFFFFF )
      {
        v13 = -2147024809;
        *(_WORD *)pszDst = 0;
      }
      else
      {
        v15 = ItemPtr + 16;
        v16 = 2147483646LL;
        v17 = pszDst;
        v18 = cchBuf;
        do
        {
          if ( !v16 )
            break;
          if ( !*v15 )
            break;
          *(_WORD *)v17 = *v15++;
          v17 += 2;
          --v16;
          --v18;
        }
        while ( v18 );
        v19 = v17 - 2;
        if ( v18 )
          v19 = v17;
        v13 = v18 == 0 ? 0x8007007A : 0;
        *(_WORD *)v19 = 0;
      }
    }
    else
    {
      v13 = -2147024809;
    }
LABEL_22:
    if ( v13 >= 0 )
      return (unsigned int)v13;
    goto LABEL_23;
  }
  if ( SHUnicodeToAnsi((PCWSTR)ItemPtr + 8, pszDst, cchBuf) )
    return (unsigned int)v13;
LABEL_23:
  v13 = -2147467259;
  for ( i = 0; ; ++i )
  {
    v21 = v8[17];
    v22 = v21 ? *(_DWORD *)v21 : 0;
    if ( i >= v22 )
      break;
    v24 = *((_QWORD *)DSA_GetItemPtr(v21, i) + 22);
    if ( v24 )
    {
      if ( (unsigned __int64)a2 >= 0x10000 )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, unsigned int *, char *, unsigned int))(*(_QWORD *)v24 + 40LL))(
                v24,
                a2,
                a3,
                a4,
                pszDst,
                cchBuf);
        if ( v13 >= 0 )
          break;
      }
      else
      {
        v25 = *((unsigned int *)DSA_GetItemPtr(this[17], i) + 42);
        if ( (unsigned __int64)a2 >= v25 && (unsigned __int64)a2 < (unsigned int)(v25 + 16) )
        {
          v13 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, unsigned int *, char *, unsigned int))(*(_QWORD *)v24 + 40LL))(
                  v24,
                  (char *)a2 - v25,
                  a3,
                  a4,
                  pszDst,
                  cchBuf);
          break;
        }
      }
    }
    v8 = this;
  }
  if ( v13 < 0 && ((a3 - 2) & 0xFFFFFFFB) == 0 )
    return 1;
  return (unsigned int)v13;
}
