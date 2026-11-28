/*
 * XREFs of ?GetPropertyStoreForKeys@CBriefcasePropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C8B10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPropertyStore@CBriefcasePropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C89D0 (-GetPropertyStore@CBriefcasePropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AE.c)
 *     ?s_CreateInstance@CBriefcasePropertyStore@@SAJPEAVCBriefcase@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CA054 (-s_CreateInstance@CBriefcasePropertyStore@@SAJPEAVCBriefcase@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEA.c)
 */

__int64 __fastcall CBriefcasePropertyStoreFactory::GetPropertyStoreForKeys(
        struct CBriefcase **this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        unsigned int a4,
        const struct _GUID *a5,
        void **a6)
{
  BOOL v7; // r10d
  __int64 v8; // r11
  DWORD *p_pid; // r8
  __int64 v10; // rax
  __int64 v11; // rax

  *a6 = 0LL;
  v7 = a3 != 0;
  v8 = 0LL;
  if ( a3 )
  {
    p_pid = &a2->pid;
    while ( 1 )
    {
      if ( *p_pid != 2 )
        goto LABEL_10;
      v10 = *(_QWORD *)&a2[v8].fmtid.Data1 - PKEY_Sync_CopyIn;
      if ( !v10 )
        v10 = *(_QWORD *)a2[v8].fmtid.Data4 + 0x4FA962CDD46FB36BLL;
      if ( v10 )
      {
LABEL_10:
        if ( *p_pid != 9 )
          break;
        v11 = *(_QWORD *)&a2[v8].fmtid.Data1 - *(_QWORD *)&PKEY_Status.fmtid.Data1;
        if ( !v11 )
          v11 = *(_QWORD *)a2[v8].fmtid.Data4 - *(_QWORD *)PKEY_Status.fmtid.Data4;
        if ( v11 )
          break;
      }
      v8 = (unsigned int)(v8 + 1);
      p_pid += 5;
      if ( (unsigned int)v8 >= a3 )
        goto LABEL_14;
    }
    v7 = 0;
  }
LABEL_14:
  if ( v7 )
    return CBriefcasePropertyStore::s_CreateInstance(this[3], this[2], a5, a6);
  else
    return CBriefcasePropertyStoreFactory::GetPropertyStore((CBriefcasePropertyStoreFactory *)this, a4, 0LL, a5, a6);
}
