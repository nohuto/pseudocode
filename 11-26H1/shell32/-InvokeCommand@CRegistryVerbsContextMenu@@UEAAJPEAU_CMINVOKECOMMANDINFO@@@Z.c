/*
 * XREFs of ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800C1350
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x180058D94 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1800BFEA4 (-_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x1800BFF78 (-_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z.c)
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x1800C0DAC (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x1800C15D4 (-_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x1801400E8 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z.c)
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z @ 0x1801F3BB4 (-DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     SHExecuteErrorMessageBox @ 0x18035C160 (SHExecuteErrorMessageBox.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4_PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1805858C8 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4_PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACT.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::InvokeCommand(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // edi
  unsigned int Index; // r14d
  const unsigned __int16 *Verb; // rax
  struct IDataObject *v8; // rcx
  __int64 v9; // rax
  HWND hwnd; // r14
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+38h] [rbp-C8h]
  struct _CMINVOKECOMMANDINFOEX v17; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v18[264]; // [rsp+B0h] [rbp-50h] BYREF

  *(_QWORD *)&v17.cbSize = 104LL;
  memset_0(&v17.hwnd, 0, 0x60uLL);
  hMem = 0LL;
  v4 = ICI2ICIX(a2, &v17, &hMem);
  if ( v4 >= 0 )
  {
    *((_QWORD *)this + 28) = a2->hwnd;
    *((_DWORD *)this + 54) = a2->fMask;
    if ( (unsigned __int64)v17.lpVerb >> 16 )
    {
      if ( v17.lpVerbW )
      {
        Index = CRegistryVerbsContextMenu::_FindIndex((HDSA *)this - 1, v17.lpVerbW);
        if ( Index != -1 )
        {
LABEL_5:
          v4 = CRegistryVerbsContextMenu::_Execute((CRegistryVerbsContextMenu *)((char *)this - 8), &v17, Index);
          if ( v4 >= 0 )
          {
            if ( (a2->fMask & 0x4000000) != 0
              && !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this - 1, Index, L"ProgrammaticAccessOnly") )
            {
              CRegistryVerbsContextMenu::_AddToRecentDocs((CRegistryVerbsContextMenu *)((char *)this - 8), Index);
            }
            goto LABEL_7;
          }
          if ( v4 != -2147023673 && v4 != -2144927744 && (a2->fMask & 0x400) == 0 )
          {
            v8 = (struct IDataObject *)*((_QWORD *)this + 12);
            if ( v8 )
            {
              DataObj_GetPath(v8, v18, 0x104u);
              v9 = -1LL;
              do
                ++v9;
              while ( v18[v9] );
              if ( v9 )
              {
                if ( v4 != -2147020338 )
                {
                  hwnd = a2->hwnd;
                  if ( *((_BYTE *)this + 248)
                    || (v14 = IsImmersiveUICaller(((unsigned __int64)this + 16) & -(__int64)(this != (CRegistryVerbsContextMenu *)8)),
                        v12 = 0LL,
                        !v14) )
                  {
                    v12 = 1LL;
                  }
                  v13 = (unsigned int)v4;
                  goto LABEL_29;
                }
                v16 = 0;
                if ( (int)MaybeShowActivationErrorPopupIfCritical(2147946958LL) < 0 )
                {
                  hwnd = a2->hwnd;
                  if ( *((_BYTE *)this + 248)
                    || (v11 = IsImmersiveUICaller(((unsigned __int64)this + 16) & -(__int64)(this != (CRegistryVerbsContextMenu *)8)),
                        v12 = 0LL,
                        !v11) )
                  {
                    v12 = 1LL;
                  }
                  v13 = 2147946958LL;
LABEL_29:
                  SHExecuteErrorMessageBox(v12, hwnd, v13, 0LL, v18);
                }
              }
            }
          }
LABEL_7:
          LocalFree(hMem);
          return (unsigned int)v4;
        }
      }
    }
    else
    {
      Index = LOWORD(v17.lpVerb);
      Verb = CRegistryVerbsContextMenu::_GetVerb((HDSA *)this - 1, LOWORD(v17.lpVerb));
      if ( Verb )
      {
        v17.lpVerbW = Verb;
        goto LABEL_5;
      }
    }
    v4 = CRegistryVerbsContextMenu::_InvokeCommandFromSubMenu((CRegistryVerbsContextMenu *)((char *)this - 8), &v17);
    goto LABEL_7;
  }
  return (unsigned int)v4;
}
