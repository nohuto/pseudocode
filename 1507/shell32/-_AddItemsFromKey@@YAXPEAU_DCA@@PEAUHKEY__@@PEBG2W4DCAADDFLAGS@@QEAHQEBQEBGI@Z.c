/*
 * XREFs of ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x1800AB308
 * Callers:
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x18001AC48 (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x180072014 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1801456E8 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 *     Printer_AddPrinterPropPages @ 0x180201790 (Printer_AddPrinterPropPages.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x180291480 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     SHOpenPropSheetW @ 0x18029B860 (SHOpenPropSheetW.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180427BA0 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180433F28 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z @ 0x1804EFA18 (-_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z.c)
 *     ?_IsMenuHandlerOptIn@@YA_NPEBG@Z @ 0x1804EFBB0 (-_IsMenuHandlerOptIn@@YA_NPEBG@Z.c)
 *     SHRegValueExistsW @ 0x18055815C (SHRegValueExistsW.c)
 */

LSTATUS __fastcall _AddItemsFromKey(
        struct _DSA *a1,
        HKEY a2,
        const WCHAR *a3,
        const WCHAR *a4,
        char a5,
        int *a6,
        unsigned __int16 **a7,
        unsigned int a8)
{
  int *v8; // rsi
  HKEY v10; // rdi
  LSTATUS result; // eax
  int v13; // ebx
  DWORD v14; // r12d
  DWORD i; // edx
  _QWORD *ItemPtr; // rax
  __int64 v17; // rcx
  int v18; // ebx
  bool IsMenuHandlerOptIn; // al
  __int64 v20; // rax
  int v21; // esi
  int v22; // edi
  bool v23; // bl
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+40h] [rbp-C0h]
  RESTRICTIONS pvData; // [rsp+44h] [rbp-BCh] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY v29; // [rsp+50h] [rbp-B0h]
  int *v30; // [rsp+58h] [rbp-A8h]
  HKEY v31; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 **v32; // [rsp+68h] [rbp-98h]
  __int64 pitem; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h]
  GUID v35; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Name[64]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v37[80]; // [rsp+110h] [rbp+10h] BYREF

  v8 = a6;
  v32 = a7;
  v10 = a2;
  v29 = a2;
  v30 = a6;
  result = RegOpenKeyExW(a2, a3, 0, 0x20019u, &phkResult);
  if ( !result )
  {
    v13 = *(_DWORD *)a1;
    v26 = *(_DWORD *)a1;
    v35 = GUID_NULL;
    if ( (a5 & 2) != 0 && (int)SHRegGetStringExW((_DWORD)phkResult, 0, 0, 2, (__int64)v37, 39) >= 0 )
      GUIDFromStringW(v37, &v35);
    v14 = 0;
    for ( i = 0; ; i = v14 )
    {
      if ( RegEnumKeyW(phkResult, i, Name, 0x40u) )
        return RegCloseKey(phkResult);
      if ( !RegOpenKeyExW(phkResult, Name, 0, 0x20019u, &hKey) )
        break;
LABEL_11:
      ++v14;
    }
    pcbData = 4;
    if ( SHGetValueW(hKey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
    {
      if ( (unsigned int)GUIDFromStringW(Name, &pitem)
        || (pcbData = 128, !RegQueryValueW(hKey, 0LL, Name, (PLONG)&pcbData))
        && (unsigned int)GUIDFromStringW(Name, &pitem) )
      {
        if ( !a4 || RegOpenKeyExW(v10, a4, 0, 1u, &v31) )
          goto LABEL_19;
        v23 = (unsigned int)SHRegValueExistsW(v31, Name, 0LL) != 0;
        RegCloseKey(v31);
        if ( !v23 )
        {
          v13 = v26;
LABEL_19:
          IsMenuHandlerOptIn = 1;
          if ( !a8
            || (IsMenuHandlerOptIn = _ContainsInvokeVerbs(Name, v8, (const unsigned __int16 *const *const)v32, a8)) )
          {
            if ( (a5 & 1) != 0 )
              IsMenuHandlerOptIn = _IsMenuHandlerOptIn(Name);
            if ( IsMenuHandlerOptIn )
            {
              v20 = pitem - *(_QWORD *)&v35.Data1;
              if ( pitem == *(_QWORD *)&v35.Data1 )
                v20 = v34 - *(_QWORD *)v35.Data4;
              v21 = *(_DWORD *)a1;
              v22 = 0x7FFFFFFF;
              if ( !v20 )
                v22 = v13;
              v18 = 0;
              if ( v21 > 0 )
              {
                while ( 1 )
                {
                  ItemPtr = g_pfn_DSA_GetItemPtr(a1, v18);
                  v17 = pitem - *ItemPtr;
                  if ( pitem == *ItemPtr )
                    v17 = v34 - ItemPtr[1];
                  if ( !v17 )
                    break;
                  if ( ++v18 >= v21 )
                    goto LABEL_8;
                }
              }
              else
              {
LABEL_8:
                DSA_InsertItem(a1, v22, &pitem);
              }
              v8 = v30;
              v10 = v29;
            }
          }
        }
      }
    }
    RegCloseKey(hKey);
    v13 = v26;
    goto LABEL_11;
  }
  return result;
}
