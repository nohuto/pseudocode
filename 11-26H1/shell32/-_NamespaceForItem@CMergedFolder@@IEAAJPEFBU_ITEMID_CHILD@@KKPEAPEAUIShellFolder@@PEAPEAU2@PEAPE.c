/*
 * XREFs of ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18007CAA0
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18005E840 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetResourceDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x180415620 (-GetResourceDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z.c)
 *     ?GetResourceDisplayNameAlloc@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAGPEAH@Z @ 0x180415730 (-GetResourceDisplayNameAlloc@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAGPEAH@Z.c)
 *     ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804158E0 (-GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?RemoveLocalizedDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180416440 (-RemoveLocalizedDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?SetLocalizedDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z @ 0x180416550 (-SetLocalizedDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?SetNameOf@CMergedFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x180416650 (-SetNameOf@CMergedFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z.c)
 *     ?SetResourceDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z @ 0x1804167E0 (-SetResourceDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z.c)
 *     ?_DeleteItemByIDList@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180417410 (-_DeleteItemByIDList@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180417750 (-_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180417DDC (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18007CEB4 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x18007D0E4 (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 */

__int64 __fastcall CMergedFolder::_NamespaceForItem(
        struct _DPA **this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        int a4,
        struct IShellFolder **a5,
        struct _ITEMID_CHILD **a6,
        struct CMergedFldrNamespace **a7,
        int a8)
{
  int v12; // r8d
  int v13; // r15d
  struct _ITEMID_CHILD *v14; // rbp
  struct CMergedFldrNamespace *v15; // rdi
  unsigned int v16; // r8d
  __int16 *v17; // r10
  __int16 *i; // r14
  __int64 v19; // rbx
  int v20; // eax
  __int16 v21; // bx
  CMergedFolder *v22; // r10
  struct _DPA *v23; // rcx
  int SubPidl; // eax
  int v26; // [rsp+40h] [rbp-58h]
  struct CMergedFldrNamespace *Ptr; // [rsp+48h] [rbp-50h] BYREF
  struct _ITEMID_CHILD *v28; // [rsp+50h] [rbp-48h] BYREF
  int v30; // [rsp+A8h] [rbp+10h]
  unsigned int v32; // [rsp+C8h] [rbp+30h]
  unsigned int v33; // [rsp+D0h] [rbp+38h]

  if ( a5 )
    *a5 = 0LL;
  if ( a7 )
    *a7 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  v12 = 0;
  v13 = -2147418113;
  v26 = a4 & a3;
LABEL_8:
  v14 = 0LL;
  v30 = v12;
  v15 = 0LL;
  v28 = 0LL;
  Ptr = 0LL;
  if ( a2 )
  {
    if ( *(_WORD *)a2 >= 0x10u && *((_DWORD *)a2 + 1) == 1298625857 )
    {
      v32 = *((_DWORD *)a2 + 2);
      if ( v32 >= 3 && (int)CMergedFolder::_IsWrap(a2) >= 0 && v16 < *((_DWORD *)a2 + 3) )
      {
        v33 = v16;
        for ( i = v17;
              ;
              i = (__int16 *)((char *)i + (-(__int64)(v32 < 4) & 0xFFFFFFFFFFFFFFFEuLL) + (unsigned __int16)i[2] + 6) )
        {
          v19 = (unsigned __int16)i[2];
          if ( (char *)i + v19 + (-(__int64)(v32 < 4) & 0xFFFFFFFFFFFFFFFEuLL) + 6 > (char *)a2
                                                                                   + ILGetSize((LPCITEMIDLIST)a2) )
            break;
          if ( !v33 )
          {
            if ( *((_DWORD *)a2 + 2) < 4u )
            {
              v20 = *(_DWORD *)i;
              LOBYTE(v21) = 0;
            }
            else
            {
              v20 = (unsigned __int16)i[1];
              v21 = *i;
            }
            v22 = (CMergedFolder *)this;
            Ptr = 0LL;
            if ( v20 < 0 )
              goto LABEL_28;
            v23 = this[12];
            if ( !v23 || v20 >= *(_DWORD *)v23 )
              goto LABEL_28;
            Ptr = (struct CMergedFldrNamespace *)DPA_GetPtr(v23, v20);
            v15 = Ptr;
            if ( !Ptr )
              break;
            v28 = (struct _ITEMID_CHILD *)ILCloneFirst((LPCITEMIDLIST)(i + 2));
            v14 = v28;
            if ( !v28 )
              break;
            if ( (v21 & 1) == 0 && v26 == (a3 & *((_DWORD *)Ptr + 8)) )
            {
              v13 = 0;
              break;
            }
            ILFree((LPITEMIDLIST)v28);
            v12 = v30 + 1;
            goto LABEL_8;
          }
          --v33;
          v32 = *((_DWORD *)a2 + 2);
        }
      }
    }
  }
  v22 = (CMergedFolder *)this;
LABEL_28:
  if ( a8 )
  {
LABEL_38:
    if ( v13 < 0 )
      return (unsigned int)v13;
    goto LABEL_30;
  }
  if ( v13 < 0 )
  {
    SubPidl = CMergedFolder::_GetSubPidl(v22, a2, 0, 0LL, 0LL, &v28, &Ptr);
    v15 = Ptr;
    v13 = SubPidl;
    v14 = v28;
    goto LABEL_38;
  }
LABEL_30:
  if ( a5 )
    *a5 = *(struct IShellFolder **)v15;
  if ( a7 )
    *a7 = v15;
  if ( a6 )
    *a6 = v14;
  else
    ILFree((LPITEMIDLIST)v14);
  return (unsigned int)v13;
}
