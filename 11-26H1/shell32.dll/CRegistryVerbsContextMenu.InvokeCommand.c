/*
 * XREFs of ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z
 *     ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z
 *     ?_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4_PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     __security_check_cookie
 *     memset_0
 *     SHExecuteErrorMessageBox
 */

__int64 __fastcall CRegistryVerbsContextMenu::InvokeCommand(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // edi
  int Index; // r14d
  const unsigned __int16 *Verb; // rax
  struct IDataObject *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  HWND hwnd; // r14
  int v14; // eax
  int v15; // ecx
  int v16; // r8d
  int v17; // eax
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+38h] [rbp-C8h] BYREF
  struct _CMINVOKECOMMANDINFOEX v20; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v21[264]; // [rsp+B0h] [rbp-50h] BYREF

  *(_QWORD *)&v20.cbSize = 104LL;
  memset_0(&v20.hwnd, 0, 0x60uLL);
  hMem = 0LL;
  v4 = ICI2ICIX((__int64)a2, (__int64)&v20, (__int64)&hMem);
  if ( v4 >= 0 )
  {
    *((_QWORD *)this + 28) = a2->hwnd;
    *((_DWORD *)this + 54) = a2->fMask;
    if ( (unsigned __int64)v20.lpVerb >> 16 )
    {
      if ( v20.lpVerbW )
      {
        Index = CRegistryVerbsContextMenu::_FindIndex((HDSA *)this - 1, v20.lpVerbW);
        if ( Index != -1 )
        {
LABEL_5:
          v4 = CRegistryVerbsContextMenu::_Execute((CRegistryVerbsContextMenu *)((char *)this - 8), &v20, Index);
          if ( v4 >= 0 )
          {
            if ( (a2->fMask & 0x4000000) != 0
              && !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this - 1, Index, L"ProgrammaticAccessOnly") )
            {
              CRegistryVerbsContextMenu::_AddToRecentDocs((HDSA *)this - 1, Index);
            }
            goto LABEL_7;
          }
          if ( v4 != -2147023673 && v4 != -2144927744 && (a2->fMask & 0x400) == 0 )
          {
            v8 = (struct IDataObject *)*((_QWORD *)this + 12);
            if ( v8 )
            {
              DataObj_GetPath(v8, v21, 0x104u);
              v12 = -1LL;
              do
              {
                ++v12;
              }
              while ( v21[v12] );
              if ( v12 )
              {
                if ( v4 != -2147020338 )
                {
                  hwnd = a2->hwnd;
                  if ( *((_BYTE *)this + 248)
                    || (v17 = IsImmersiveUICaller(((unsigned __int64)this + 16) & -(__int64)(this != (CRegistryVerbsContextMenu *)8)),
                        v15 = 0,
                        !v17) )
                  {
                    v15 = 1;
                  }
                  v16 = v4;
                  goto LABEL_29;
                }
                v19 = 0;
                if ( (int)MaybeShowActivationErrorPopupIfCritical(0x800711CE, v9, v10, v11, &v19) < 0 )
                {
                  hwnd = a2->hwnd;
                  if ( *((_BYTE *)this + 248)
                    || (v14 = IsImmersiveUICaller(((unsigned __int64)this + 16) & -(__int64)(this != (CRegistryVerbsContextMenu *)8)),
                        v15 = 0,
                        !v14) )
                  {
                    v15 = 1;
                  }
                  v16 = -2147020338;
LABEL_29:
                  SHExecuteErrorMessageBox(v15, hwnd, v16, 0LL, v21);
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
      Index = LOWORD(v20.lpVerb);
      Verb = CRegistryVerbsContextMenu::_GetVerb((HDSA *)this - 1, LOWORD(v20.lpVerb));
      if ( Verb )
      {
        v20.lpVerbW = Verb;
        goto LABEL_5;
      }
    }
    v4 = CRegistryVerbsContextMenu::_InvokeCommandFromSubMenu((CRegistryVerbsContextMenu *)((char *)this - 8), &v20);
    goto LABEL_7;
  }
  return (unsigned int)v4;
}
