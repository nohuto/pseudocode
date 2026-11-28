/*
 * XREFs of ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180079E3C
 * Callers:
 *     CControlPanel_CreateInstance @ 0x1801BAD30 (CControlPanel_CreateInstance.c)
 * Callees:
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180079DBC (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelFolder_CreateInstance(int a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  char *v8; // rax
  char *v9; // rbx
  _QWORD *v10; // rax
  int v11; // edi
  char *v13; // [rsp+20h] [rbp-39h]
  _QWORD v14[2]; // [rsp+30h] [rbp-29h] BYREF
  char v15; // [rsp+40h] [rbp-19h]
  int v16; // [rsp+44h] [rbp-15h]
  int v17; // [rsp+48h] [rbp-11h]
  int v18; // [rsp+58h] [rbp-1h]
  int v19; // [rsp+68h] [rbp+Fh]
  char v20; // [rsp+6Ch] [rbp+13h]
  const wchar_t *v21; // [rsp+70h] [rbp+17h]
  int v22; // [rsp+78h] [rbp+1Fh]

  *a4 = 0LL;
  v8 = (char *)operator new(0xE0uLL);
  v13 = v8;
  v9 = v8;
  if ( !v8 )
    return (unsigned int)-2147024882;
  *((_DWORD *)v8 + 4) = 1;
  v10 = v8 + 8;
  *v10 = &CAggregatedUnknown::CUnkInner::`vftable';
  if ( a2 )
    v10 = a2;
  *((_QWORD *)v9 + 3) = v10;
  *(_QWORD *)v9 = &CControlPanelFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)v9 + 4) = &CControlPanelFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)v9 + 5) = &CControlPanelFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)v9 + 6) = &CControlPanelFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)v9 + 7) = &CControlPanelFolder::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)v9 + 8) = &CControlPanelFolder::`vftable'{for `IRegItemCustomAttributes'};
  *((_QWORD *)v9 + 9) = &CControlPanelFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)v9 + 10) = &CControlPanelFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)v9 + 11) = &CControlPanelFolder::`vftable'{for `ISearchBoxSettings'};
  *((_QWORD *)v9 + 12) = &CControlPanelFolder::`vftable'{for `IUpdateIDList'};
  *((_QWORD *)v9 + 13) = 0LL;
  *((_QWORD *)v9 + 14) = 0LL;
  *((_DWORD *)v9 + 30) = a1;
  *((_QWORD *)v9 + 16) = 0LL;
  *((_DWORD *)v9 + 34) = 0;
  *(_OWORD *)(v9 + 184) = 0LL;
  *(_OWORD *)(v9 + 200) = 0LL;
  *((_QWORD *)v9 + 27) = 0LL;
  *((_OWORD *)v9 + 9) = 0LL;
  *((_OWORD *)v9 + 10) = 0LL;
  *((_QWORD *)v9 + 22) = 0LL;
  if ( v9 )
  {
    memset_0(v14, 0, 0x50uLL);
    v15 = 113;
    v14[1] = &off_180721698;
    v17 = 4;
    v18 = 4;
    v16 = 1;
    v19 = 10;
    v20 = 112;
    if ( IsOS_OS_WOW6432() )
    {
      v14[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
    }
    else
    {
      v22 = 1;
      v14[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace";
      v21 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
    }
    v11 = CRegFolder_CreateAndInit(
            v14,
            (unsigned __int64)(v9 + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)v9 >> 64),
            &GUID_00000000_0000_0000_c000_000000000046,
            v9 + 112,
            v13);
    if ( v11 >= 0 )
      v11 = (***((__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))v9 + 3))(*((_QWORD *)v9 + 3), a3, a4);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 3) + 16LL))(*((_QWORD *)v9 + 3));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
