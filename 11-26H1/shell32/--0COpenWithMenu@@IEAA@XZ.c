/*
 * XREFs of ??0COpenWithMenu@@IEAA@XZ @ 0x1803EE5BC
 * Callers:
 *     COpenWithMenu_CreateInstance @ 0x1801C41A0 (COpenWithMenu_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 */

COpenWithMenu *__fastcall COpenWithMenu::COpenWithMenu(COpenWithMenu *this)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx

  CObjectWithSite::CObjectWithSite((COpenWithMenu *)((char *)this + 16));
  *(_DWORD *)(v1 + 48) = 1;
  *(_QWORD *)(v1 + 8) = &COpenWithMenu::`vftable'{for `IShellExtInit'};
  *(_QWORD *)v1 = &COpenWithMenu::`vftable'{for `IContextMenu3'};
  *v2 = &COpenWithMenu::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 32) = &COpenWithMenu::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(v1 + 40) = &COpenWithMenu::`vftable'{for `IOpenWithTypeOverride'};
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)(v1 + 112) = 0LL;
  *(_QWORD *)(v1 + 80) = 0LL;
  *(_QWORD *)(v1 + 88) = 0LL;
  *(_QWORD *)(v1 + 96) = 0LL;
  *(_QWORD *)(v1 + 104) = 0LL;
  return (COpenWithMenu *)v1;
}
