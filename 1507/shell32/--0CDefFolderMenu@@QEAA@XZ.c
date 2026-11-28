/*
 * XREFs of ??0CDefFolderMenu@@QEAA@XZ @ 0x18007282C
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x1800B9130 (SHCreateDefaultContextMenu.c)
 *     CDefFolderMenu_CreateInstance @ 0x18021ACE0 (CDefFolderMenu_CreateInstance.c)
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18002EA40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x18008863C (IDLData_InitializeClipboardFormats.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

CDefFolderMenu *__fastcall CDefFolderMenu::CDefFolderMenu(CDefFolderMenu *this)
{
  char *v1; // rdi
  _DWORD *v3; // rax

  *((_DWORD *)this + 48) = -1;
  v1 = (char *)this + 24;
  *((_DWORD *)this + 26) = 1;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CDefFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 2) = &CDefFolderMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 3) = &CDefFolderMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 4) = &CDefFolderMenu::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 5) = &CDefFolderMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 6) = &CDefFolderMenu::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 7) = &CDefFolderMenu::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 8) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 9) = &CDefFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_QWORD *)this + 10) = &CDefFolderMenu::`vftable'{for `IContextMenuBaseInfo'};
  *((_QWORD *)this + 11) = &CDefFolderMenu::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 12) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuGetStateFromWrapperInstances'};
  *((_DWORD *)this + 36) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_BYTE *)this + 196) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_DWORD *)this + 58) = 0;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 64) = 0;
  `vector constructor iterator'(
    (char *)this + 776,
    8LL,
    64,
    (void (__fastcall *)(char *))CMemString<CMemString_PolicyCoTaskMem>::CMemString<CMemString_PolicyCoTaskMem>);
  *((_QWORD *)this + 161) = 0LL;
  *((_QWORD *)this + 162) = 0LL;
  *((_QWORD *)this + 163) = 0LL;
  *((_QWORD *)this + 164) = 0LL;
  *((_QWORD *)this + 165) = 0LL;
  *((_DWORD *)this + 337) = 0;
  *((_QWORD *)this + 169) = 0LL;
  *((_QWORD *)this + 170) = 0LL;
  *((_QWORD *)this + 171) = 0LL;
  *((_QWORD *)this + 172) = 0LL;
  *((_QWORD *)this + 173) = 0LL;
  v3 = DirectUI::HAllocAndZero((DirectUI *)0x28);
  if ( v3 )
  {
    v3[6] = 1;
    *(_QWORD *)v3 = &CSafeServiceSite::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v3 + 1) = &CSafeServiceSite::`vftable'{for `IObjectWithSite'};
    *((_QWORD *)v3 + 2) = &CSafeServiceSite::`vftable'{for `IOleWindow'};
    *((_QWORD *)v3 + 4) = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  *((_QWORD *)this + 31) = v3;
  if ( v3 )
    *((_QWORD *)v3 + 4) = v1;
  *((_QWORD *)this + 166) = 0LL;
  *((_QWORD *)this + 167) = 0LL;
  *((_DWORD *)this + 336) = 0;
  memset_0((char *)this + 264, 0, 0x200uLL);
  IDLData_InitializeClipboardFormats();
  return this;
}
