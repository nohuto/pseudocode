/*
 * XREFs of ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 * Callers:
 *     xxxInsertMenuItem
 *     xxxSetMenuItemInfo
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     ?GetMenuAncestors@@YAIAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?GetMenuDepth@@YAIAEBV?$SmartObjStackRef@UtagMENU@@@@I@Z
 *     ?InternalCreateMenu@@YAPEAUtagMENU@@H@Z
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     ?RemoveParentMenu@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?UnlockSubMenu@@YAPEAUtagMENU@@AEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     _DestroyMenu
 *     DesktopAlloc
 *     memmove
 *     UserSetLastError
 */

__int64 __fastcall SetLPITEMInfoNoRedraw(
        struct tagMENU ***a1,
        struct _HEAD **a2,
        __int64 a3,
        unsigned __int16 *a4,
        _DWORD *a5)
{
  int v9; // r12d
  int v10; // r15d
  struct tagMENU *v11; // rcx
  struct _HEAD *v12; // rax
  struct _HEAD *v13; // r15
  int v14; // r12d
  struct _HEAD *v15; // r8
  _QWORD *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  struct _HEAD **v19; // r12
  struct _HEAD *v20; // rax
  struct _HEAD *v21; // rcx
  struct _HEAD *v23; // rax
  unsigned __int64 v24; // rcx
  int v25; // r15d
  __int64 v26; // rax
  __int64 v27; // rdx
  int MenuDepth; // ebx
  struct tagMENU *v29; // rax
  __int64 v30; // rdx
  struct tagMENU *Menu; // rax
  __int64 v32; // rdx
  struct _HEAD *v33; // rcx
  __int64 v34[4]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v35[2]; // [rsp+50h] [rbp-48h] BYREF
  struct _HEAD *v36; // [rsp+60h] [rbp-38h]
  int BaseAddress; // [rsp+B0h] [rbp+18h]

  v9 = 0;
  BaseAddress = 0;
  v10 = 0;
  *a5 = 0;
  v11 = (struct tagMENU *)a1[2];
  if ( !v11 )
  {
    v11 = **a1;
  }
  if ( (unsigned int)MNIsUAHMenu(v11, (__int64)a2, a3, (__int64)a4) )
  {
    *((_DWORD *)*a2 + 26) = -1;
  }
  if ( (*(_DWORD *)(a3 + 4) & 0x100) != 0 )
  {
    *(_DWORD *)*a2 &= 0xFFFC949B;
    *(_DWORD *)*a2 |= *(_DWORD *)(a3 + 8);
    if ( (*(_DWORD *)(a3 + 8) & 0x800) != 0 )
    {
      *((_DWORD *)*a2 + 1) |= 3u;
    }
    v9 = 1;
    BaseAddress = 1;
    v10 = *(_DWORD *)(a3 + 8) & 0x100;
  }
  if ( (*(_DWORD *)(a3 + 4) & 0x40) != 0 )
  {
    if ( *((_QWORD *)a4 + 1) )
    {
      v12 = (struct _HEAD *)DesktopAlloc(*((_QWORD *)**a1 + 3), (unsigned int)*a4 + 2, 8LL);
      v13 = v12;
      if ( !v12 )
      {
        return 0LL;
      }
      memmove(v12, *((const void **)a4 + 1), *a4);
      v14 = *a4 >> 1;
    }
    else
    {
      v14 = 0;
      v13 = 0LL;
    }
    v15 = a2[3];
    if ( v15 )
    {
      RtlFreeHeap(*(PVOID *)(*((_QWORD *)**a1 + 3) + 136LL), 0, v15);
    }
    *((_QWORD *)*a2 + 5) = 0LL;
    *((_DWORD *)*a2 + 12) = v14;
    if ( v13 )
    {
      *((_QWORD *)*a2 + 5) = (char *)v13 + a2[1] - *a2;
    }
    else
    {
      *((_QWORD *)*a2 + 5) = 0LL;
    }
    a2[3] = v13;
    a2[11] = (struct _HEAD *)((char *)a2[11] + 1);
    v9 = 1;
    BaseAddress = 1;
    v10 = 1;
  }
  if ( (*(_DWORD *)(a3 + 4) & 0x80u) != 0 )
  {
    *((_QWORD *)*a2 + 12) = 0LL;
    *((_QWORD *)*a2 + 12) = *(_QWORD *)(a3 + 72);
    v9 = 1;
    BaseAddress = 1;
    v10 = 1;
    *((_DWORD *)*a2 + 26) = -1;
    v23 = *a2;
    v24 = *((_QWORD *)*a2 + 12);
    if ( v24 && v24 < 0xC )
    {
      *((_DWORD *)v23 + 1) |= 0x20000000u;
    }
    else
    {
      *((_DWORD *)v23 + 1) &= ~0x20000000u;
    }
  }
  if ( (*(_DWORD *)(a3 + 4) & 2) != 0 )
  {
    *((_DWORD *)*a2 + 2) = *(_DWORD *)(a3 + 16);
  }
  if ( (*(_DWORD *)(a3 + 4) & 0x20) != 0 )
  {
    *((_QWORD *)*a2 + 7) = *(_QWORD *)(a3 + 48);
  }
  if ( (*(_DWORD *)(a3 + 4) & 1) != 0 )
  {
    *((_DWORD *)*a2 + 1) &= 0xFFFFFFF4;
    *((_DWORD *)*a2 + 1) |= *(_DWORD *)(a3 + 12);
    if ( (*(_DWORD *)*a2 & 0x800) != 0 )
    {
      *((_DWORD *)*a2 + 1) |= 3u;
    }
    if ( (*(_DWORD *)(a3 + 12) & 0x1000) != 0 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)**a1 + 5) + 40LL) & 0x400) != 0 )
      {
        UserSetLastError(87);
        return 0LL;
      }
      *(_DWORD *)(*((_QWORD *)**a1 + 5) + 40LL) |= 0x400u;
    }
    v9 = 1;
    BaseAddress = 1;
    v10 = 1;
  }
  if ( (*(_DWORD *)(a3 + 4) & 8) != 0 )
  {
    *((_QWORD *)*a2 + 3) = *(_QWORD *)(a3 + 32);
    *((_QWORD *)*a2 + 4) = *(_QWORD *)(a3 + 40);
    v10 = 1;
  }
  if ( (*(_DWORD *)(a3 + 4) & 4) == 0 )
  {
    goto LABEL_37;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v35, 0LL);
  v17 = *(_QWORD *)(a3 + 24);
  if ( v17 )
  {
    v18 = ValidateHmenu(v17, 16LL);
    v36 = 0LL;
    if ( v18 != *(_QWORD *)v35[0] )
    {
      SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v35);
      if ( v18 )
      {
        v35[0] = *(_QWORD *)(v18 + 152);
        ++*(_DWORD *)(v35[0] + 8);
      }
      else
      {
        v35[0] = gSmartObjNullRef;
      }
    }
  }
  v19 = a2 + 2;
  v20 = a2[2];
  if ( v20 != *(struct _HEAD **)v35[0] )
  {
    if ( v20 )
    {
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v34, (__int64)v16);
      RemoveParentMenu((__int64 **)a1, (__int64)a2);
      DestroyMenu(*v19);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v34, v32);
    }
    if ( !v36 && !*(_QWORD *)v35[0] )
    {
      UnlockSubMenu((__int64 **)a1, a2);
LABEL_62:
      v10 = 1;
      goto LABEL_36;
    }
    v25 = 0;
    if ( v36 )
    {
      if ( v36 != (struct _HEAD *)a1[2] )
      {
        goto LABEL_53;
      }
    }
    else if ( *(struct tagMENU **)v35[0] != **a1 )
    {
      goto LABEL_53;
    }
    Menu = InternalCreateMenu(0);
    v36 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v35, (__int64)Menu);
    if ( !v36 && !*(_QWORD *)v35[0] )
    {
LABEL_64:
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v35, v30);
      return 0LL;
    }
    v25 = 1;
LABEL_53:
    v26 = (__int64)v36;
    if ( !v36 )
    {
      v26 = *(_QWORD *)v35[0];
    }
    if ( v26 )
    {
      v27 = *(_QWORD *)(v26 + 48);
    }
    else
    {
      v27 = 0LL;
    }
    *((_QWORD *)*a2 + 2) = v27;
    v34[0] = (__int64)(a2 + 2);
    v34[1] = v26;
    HMAssignmentLock((__int64)v34, 0LL);
    *(_DWORD *)(*((_QWORD *)*v19 + 5) + 40LL) |= 1u;
    MenuDepth = GetMenuDepth((__int64)v35, 25);
    if ( (unsigned int)GetMenuAncestors((__int64)a1) + MenuDepth < 0x19 )
    {
      v16 = (_QWORD *)Win32AllocPoolZInit(16LL, 1953066325LL);
      if ( v16 )
      {
        v29 = (struct tagMENU *)a1[2];
        if ( !v29 )
        {
          v29 = **a1;
        }
        v16[1] = v29;
        *v16 = *(_QWORD *)(*(_QWORD *)v35[0] + 104LL);
        *(_QWORD *)(*(_QWORD *)v35[0] + 104LL) = v16;
        goto LABEL_62;
      }
    }
    *(_DWORD *)(*((_QWORD *)*v19 + 5) + 40LL) &= ~1u;
    *((_QWORD *)*a2 + 2) = 0LL;
    HMAssignmentUnlock((__int64)(a2 + 2));
    if ( v25 )
    {
      v33 = v36;
      if ( !v36 )
      {
        v33 = *(struct _HEAD **)v35[0];
      }
      DestroyMenu(v33);
    }
    goto LABEL_64;
  }
LABEL_36:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v35, (__int64)v16);
  v9 = BaseAddress;
LABEL_37:
  v21 = *a2;
  if ( (*(_DWORD *)*a2 & 0x900) == 0 && !a2[3] && !*((_QWORD *)v21 + 12) )
  {
    *(_DWORD *)v21 = 2048;
    *((_DWORD *)*a2 + 1) |= 3u;
  }
  if ( v9 )
  {
    *((_DWORD *)*a2 + 20) = 0;
    *((_DWORD *)*a2 + 21) = 0x7FFFFFFF;
    *((_DWORD *)*a2 + 22) = 0;
    *((_DWORD *)**a1 + 16) = 0;
    *((_DWORD *)**a1 + 17) = 0;
    if ( v10 )
    {
      *a5 = 1;
    }
  }
  return 1LL;
}
