/*
 * XREFs of ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x180039660
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180037DD8 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x180038100 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180038D58 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x1800391D4 (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180039380 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     Printer_AddPrinterPropPages @ 0x1802D2780 (Printer_AddPrinterPropPages.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x18035CA34 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     SHOpenPropSheetW @ 0x180364D70 (SHOpenPropSheetW.c)
 * Callees:
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x180036F6C (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ?_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z @ 0x180039B90 (-_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z.c)
 *     ?_IsMenuHandlerOptIn@@YA_NPEBG@Z @ 0x18003A094 (-_IsMenuHandlerOptIn@@YA_NPEBG@Z.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?_IsMenuHandlerDefault@@YA_NPEBG@Z @ 0x180147220 (-_IsMenuHandlerDefault@@YA_NPEBG@Z.c)
 *     ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z @ 0x18026FFE0 (-_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     ?_IsMenuHandlerRegisteredForNonWoWArchitecture@@YA_NPEBG@Z @ 0x180537320 (-_IsMenuHandlerRegisteredForNonWoWArchitecture@@YA_NPEBG@Z.c)
 */

LSTATUS __fastcall _AddItemsFromKey(
        __int64 a1,
        HKEY a2,
        const WCHAR *a3,
        const WCHAR *a4,
        char a5,
        int *a6,
        unsigned __int16 **a7,
        unsigned int a8,
        struct _DCA *a9)
{
  LSTATUS result; // eax
  DWORD v11; // ebx
  char v12; // si
  bool IsMenuHandlerDefault; // al
  int v14; // eax
  int v15; // r9d
  int j; // edx
  _QWORD *v17; // rcx
  __int64 v18; // rax
  struct _DCA *v19; // rbx
  LSTATUS Value; // ebx
  DWORD v21; // [rsp+30h] [rbp-D0h]
  DWORD pcbData[2]; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  RESTRICTIONS pvData; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B0h] BYREF
  int i; // [rsp+58h] [rbp-A8h]
  LPCWSTR lpSubKey; // [rsp+60h] [rbp-A0h]
  HKEY v28; // [rsp+68h] [rbp-98h]
  unsigned __int16 **v29; // [rsp+70h] [rbp-90h]
  int *v30; // [rsp+78h] [rbp-88h]
  struct _DCA *v31; // [rsp+80h] [rbp-80h]
  struct _GUID Buf1; // [rsp+88h] [rbp-78h] BYREF
  GUID Buf2; // [rsp+98h] [rbp-68h] BYREF
  WCHAR Name[64]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v35[40]; // [rsp+130h] [rbp+30h] BYREF

  lpSubKey = a4;
  v30 = a6;
  v29 = a7;
  v31 = a9;
  v28 = a2;
  hKey = 0LL;
  result = RegOpenKeyExW(a2, a3, 0, 0x20019u, &hKey);
  if ( !result )
  {
    i = *(_DWORD *)a1;
    Buf2 = GUID_NULL;
    if ( (a5 & 2) != 0 && (int)SHRegGetStringEx(hKey, 0LL, 0LL, 2, v35, 0x27u) >= 0 )
      GUIDFromStringW(v35, &Buf2);
    if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
    {
      v11 = 0;
      v21 = 0;
      while ( 1 )
      {
        hkey = 0LL;
        if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
          break;
LABEL_16:
        v21 = ++v11;
        if ( RegEnumKeyW(hKey, v11, Name, 0x40u) )
          return RegCloseKey(hKey);
      }
      pvData = REST_NONE;
      pcbData[0] = 4;
      if ( !SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, pcbData) && SHRestricted(pvData) )
      {
LABEL_15:
        RegCloseKey(hkey);
        goto LABEL_16;
      }
      v12 = 0;
      *(_QWORD *)pcbData = 0LL;
      Buf1 = 0LL;
      if ( !RegOpenKeyExW(hkey, L"CoCreateCLSIDOOP", 0, 1u, (PHKEY)pcbData) )
      {
        RegCloseKey(*(HKEY *)pcbData);
        v12 = 1;
      }
      if ( (unsigned int)GUIDFromStringW(Name, &Buf1)
        || (pcbData[0] = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)pcbData))
        && (unsigned int)GUIDFromStringW(Name, &Buf1) )
      {
        if ( !lpSubKey
          || (*(_QWORD *)pcbData = 0LL, RegOpenKeyExW(v28, lpSubKey, 0, 1u, (PHKEY)pcbData))
          || (Value = RegQueryValueExW(*(HKEY *)pcbData, Name, 0LL, 0LL, 0LL, 0LL), RegCloseKey(*(HKEY *)pcbData), Value) )
        {
          if ( a8
            && !(IsMenuHandlerDefault = _ContainsInvokeVerbs(Name, v30, (const unsigned __int16 *const *const)v29, a8))
            || (a5 & 1) != 0 && !(IsMenuHandlerDefault = _IsMenuHandlerOptIn(Name)) )
          {
LABEL_44:
            if ( (a5 & 0x10) != 0 )
              IsMenuHandlerDefault = _IsMenuHandlerDefault(Name);
            if ( !IsMenuHandlerDefault )
            {
LABEL_14:
              v11 = v21;
              goto LABEL_15;
            }
LABEL_26:
            v14 = memcmp_0(&Buf1, &Buf2, 0x10uLL);
            v15 = 0x7FFFFFFF;
            if ( !v14 )
              v15 = i;
            for ( j = 0; j < *(_DWORD *)a1; ++j )
            {
              v17 = 0LL;
              if ( j >= 0 )
                v17 = (_QWORD *)(*(_QWORD *)(a1 + 8) + (unsigned int)(*(_DWORD *)(a1 + 20) * j));
              v18 = *(_QWORD *)&Buf1.Data1 - *v17;
              if ( *(_QWORD *)&Buf1.Data1 == *v17 )
                v18 = *(_QWORD *)Buf1.Data4 - v17[1];
              if ( !v18 )
                goto LABEL_14;
            }
            if ( DSA_InsertItem((HDSA)a1, v15, &Buf1) != -1 )
            {
              v19 = v31;
              if ( v31 )
              {
                if ( memcmp_0(&Buf1, &Buf2, 0x10uLL) && v12 )
                  DCA_InsertItem(v19, 0x7FFFFFFF, &Buf1);
              }
            }
            goto LABEL_14;
          }
          if ( ((a5 & 8) == 0 || !_IsMenuHandlerRegisteredForNonWoWArchitecture(Name) && !v12)
            && ((a5 & 4) == 0 || !_IsMenuHandlerRegisteredForNativeCpu(Name) && !v12) )
          {
            goto LABEL_26;
          }
        }
      }
      IsMenuHandlerDefault = 0;
      goto LABEL_44;
    }
    return RegCloseKey(hKey);
  }
  return result;
}
