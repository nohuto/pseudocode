/*
 * XREFs of ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x18006311C
 * Callers:
 *     ??1CFSFolderViewCB@@EEAA@XZ @ 0x18006378C (--1CFSFolderViewCB@@EEAA@XZ.c)
 *     ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z @ 0x180127230 (--_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z.c)
 *     ??_ECWrapOldCallback@@EEAAPEAXI@Z @ 0x180289C18 (--_ECWrapOldCallback@@EEAAPEAXI@Z.c)
 *     ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x1802B6F28 (--_GCBitBucketViewCB@@EEAAPEAXI@Z.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x1802C0624 (--1CMergedFolderViewCB@@MEAA@XZ.c)
 *     ??_ECBriefcaseViewCB@@EEAAPEAXI@Z @ 0x1802C8090 (--_ECBriefcaseViewCB@@EEAAPEAXI@Z.c)
 *     ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x1802CFF88 (--_GCLayoutFolderCB@@MEAAPEAXI@Z.c)
 *     ??1CResultsFolderViewCB@@EEAA@XZ @ 0x1803594C0 (--1CResultsFolderViewCB@@EEAA@XZ.c)
 *     ??_ECCommonPlacesViewCB@@EEAAPEAXI@Z @ 0x18036C508 (--_ECCommonPlacesViewCB@@EEAAPEAXI@Z.c)
 *     ??_ECControlPanelViewCallback@@EEAAPEAXI@Z @ 0x18037A06C (--_ECControlPanelViewCallback@@EEAAPEAXI@Z.c)
 *     ??_GCTasksFolderCallback@@EEAAPEAXI@Z @ 0x18038C900 (--_GCTasksFolderCallback@@EEAAPEAXI@Z.c)
 *     ??1CHomeGroupUserGroupedViewCB@@EEAA@XZ @ 0x180435A5C (--1CHomeGroupUserGroupedViewCB@@EEAA@XZ.c)
 *     ??_ECNetFolderViewCB@@EEAAPEAXI@Z @ 0x1804475DC (--_ECNetFolderViewCB@@EEAAPEAXI@Z.c)
 *     ??_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z @ 0x1804815A8 (--_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBaseShellFolderViewCB::~CBaseShellFolderViewCB(CBaseShellFolderViewCB *this)
{
  *(_QWORD *)this = &CBaseShellFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CControlPanelCategoryViewCallback::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBaseShellFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CBaseShellFolderViewCB::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 8));
  *((_QWORD *)this + 4) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 40);
}
