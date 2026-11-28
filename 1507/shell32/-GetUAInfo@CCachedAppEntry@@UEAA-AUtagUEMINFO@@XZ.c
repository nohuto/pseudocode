/*
 * XREFs of ?GetUAInfo@CCachedAppEntry@@UEAA?AUtagUEMINFO@@XZ @ 0x1805A3490
 * Callers:
 *     <none>
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     ?_GetShortcutPidl@CCachedAppEntry@@AEAAPEAU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800FB7D4 (-_GetShortcutPidl@CCachedAppEntry@@AEAAPEAU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     sub_1805A2DC0 @ 0x1805A2DC0 (sub_1805A2DC0.c)
 *     ?IsInbox@@YA_NPEBVCCacheAppInfo@@PEBX@Z @ 0x1805A3688 (-IsInbox@@YA_NPEBVCCacheAppInfo@@PEBX@Z.c)
 */

FILETIME *__fastcall CCachedAppEntry::GetUAInfo(__int64 a1, FILETIME *a2)
{
  char v4; // r14
  __int64 v5; // rax
  unsigned __int16 *v6; // rdx
  int v7; // r15d
  DWORD v8; // xmm0_4
  ITEMIDLIST *ShortcutPidl; // rbx
  FILETIME FileTime2; // [rsp+38h] [rbp-C8h] BYREF
  char v12[8]; // [rsp+40h] [rbp-C0h] BYREF
  DWORD v13; // [rsp+48h] [rbp-B8h]
  DWORD v14; // [rsp+4Ch] [rbp-B4h]
  DWORD v15; // [rsp+60h] [rbp-A0h]
  char v16[24]; // [rsp+68h] [rbp-98h] BYREF
  FILETIME FileTime1; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v18[264]; // [rsp+90h] [rbp-70h] BYREF

  memset_0(a2, 0, 0x24uLL);
  v4 = 0;
  if ( *(_BYTE *)(a1 + 152) )
  {
    *(_OWORD *)&a2->dwLowDateTime = *(_OWORD *)(a1 + 88);
    *(_OWORD *)&a2[2].dwLowDateTime = *(_OWORD *)(a1 + 104);
    a2[4].dwLowDateTime = *(_DWORD *)(a1 + 120);
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 168);
    if ( *(_DWORD *)(v5 + 24) == -1 )
      v6 = 0LL;
    else
      v6 = (unsigned __int16 *)(*(_QWORD *)(a1 + 160) + *(unsigned int *)(v5 + 24));
    sub_1805A2DC0((struct _GUID *)&UAIID_APPLICATIONS, v6, (struct tagUEMINFO *)v12);
    v7 = 0;
    v8 = v13;
    a2[1].dwHighDateTime = v14;
    a2[4].dwLowDateTime = v15;
    for ( a2[1].dwLowDateTime = v8; v7 < *(_DWORD *)(*(_QWORD *)(a1 + 168) + 12LL); ++v7 )
    {
      ShortcutPidl = (ITEMIDLIST *)CCachedAppEntry::_GetShortcutPidl((CCachedAppEntry *)a1, v7);
      if ( ShortcutPidl )
      {
        if ( (int)SHGetNameAndFlagsW(ShortcutPidl, 0x8000u, v18, 0x104u, 0LL) >= 0 )
        {
          sub_1805A2DC0((struct _GUID *)&UAIID_SHORTCUTS, v18, (struct tagUEMINFO *)v16);
          if ( CompareFileTime(&FileTime1, a2 + 3) > 0 )
            a2[3] = FileTime1;
        }
      }
      CoTaskMemFree(ShortcutPidl);
    }
    (**(void (__fastcall ***)(__int64, FILETIME *))a1)(a1, &FileTime2);
    if ( CompareFileTime((const FILETIME *)(a1 + 176), &FileTime2) < 0
      && !a2[1].dwHighDateTime
      && !IsInbox(*(const struct CCacheAppInfo **)(a1 + 168), *(const void **)(a1 + 160)) )
    {
      v4 = 1;
    }
    *(_BYTE *)(a1 + 84) = v4;
    *(_BYTE *)(a1 + 152) = 1;
    *(_OWORD *)(a1 + 88) = *(_OWORD *)&a2->dwLowDateTime;
    *(_OWORD *)(a1 + 104) = *(_OWORD *)&a2[2].dwLowDateTime;
    *(_DWORD *)(a1 + 120) = a2[4].dwLowDateTime;
  }
  return a2;
}
