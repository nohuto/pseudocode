/*
 * XREFs of ?GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x180063440
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18006118C (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     LogicalViewModeFromViewMode @ 0x18014F2A0 (LogicalViewModeFromViewMode.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ViewModeFromSVID @ 0x18020F950 (ViewModeFromSVID.c)
 */

__int64 __fastcall CFSFolderViewCB::GetViewMode(CFSFolderViewCB *this, enum FOLDERLOGICALVIEWMODE *a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebp
  int v5; // esi
  int v7; // eax
  int v8; // [rsp+30h] [rbp-48h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-40h] BYREF
  GUID value; // [rsp+40h] [rbp-38h] BYREF

  v2 = *((_QWORD *)this + 8);
  v3 = 4;
  v8 = 4;
  v5 = -2147467259;
  if ( SHGetViewStatePropertyBag(
         *(LPCITEMIDLIST *)(v2 + 432),
         L"Shell",
         5u,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         (void **)&propBag) >= 0 )
  {
    if ( PSPropertyBag_ReadGUID(propBag, L"ExtShellFolderViews\\Default", &value) >= 0 )
    {
      v7 = ViewModeFromSVID(&value, &v8);
      v3 = v8;
      v5 = v7;
    }
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    if ( v5 >= 0 )
      goto LABEL_9;
  }
  if ( (unsigned int)IsOS_OS_SERVERADMINUI() )
  {
    v3 = 4;
    v5 = 0;
  }
  if ( v5 >= 0 )
LABEL_9:
    *a2 = LogicalViewModeFromViewMode(v3);
  return (unsigned int)v5;
}
