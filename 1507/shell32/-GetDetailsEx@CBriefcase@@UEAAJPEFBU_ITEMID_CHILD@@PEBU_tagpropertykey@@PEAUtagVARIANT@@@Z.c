/*
 * XREFs of ?GetDetailsEx@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802C8730
 * Callers:
 *     ?GetValue@CBriefcasePropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802C8C70 (-GetValue@CBriefcasePropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18010C24C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureBriefcaseStorage@CBriefcase@@AEAAJPEAUHWND__@@@Z @ 0x1802C9C68 (-_EnsureBriefcaseStorage@CBriefcase@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_ReleaseBriefcaseStorage@CBriefcase@@AEAAJXZ @ 0x1802C9FDC (-_ReleaseBriefcaseStorage@CBriefcase@@AEAAJXZ.c)
 *     ?GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1803F4E20 (-GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z @ 0x1803FC2A8 (-_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CBriefcase::GetDetailsEx(
        CBriefcase *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  int inited; // edi
  __int64 v9; // rax
  __int64 v10; // rax
  const struct IDFOLDER *v11; // rbp
  __int64 v12; // rax
  unsigned int v14; // [rsp+20h] [rbp-478h]
  unsigned __int16 v15[264]; // [rsp+30h] [rbp-468h] BYREF
  unsigned __int16 v16[264]; // [rsp+240h] [rbp-258h] BYREF

  inited = -2147467259;
  if ( a3->pid == 2 )
  {
    v9 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_Sync_CopyIn;
    if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_Sync_CopyIn )
      v9 = *(_QWORD *)a3->fmtid.Data4 + 0x4FA962CDD46FB36BLL;
    if ( !v9 )
      goto LABEL_9;
  }
  if ( a3->pid != 9 )
    return (unsigned int)CFSFolder::GetDetailsEx(this, a2, a3, a4);
  v10 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Status.fmtid.Data1;
  if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Status.fmtid.Data1 )
    v10 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Status.fmtid.Data4;
  if ( v10 )
  {
    return (unsigned int)CFSFolder::GetDetailsEx(this, a2, a3, a4);
  }
  else
  {
LABEL_9:
    v11 = CFSFolder::_IsValidID(this, a2);
    if ( v11 )
    {
      inited = CBriefcase::_EnsureBriefcaseStorage((CBriefcase *)((char *)this - 48), 0LL);
      if ( inited >= 0 )
      {
        CFSFolder::_CopyName((CBriefcase *)((char *)this - 48), a2, v11, v15, v14);
        if ( a3->pid != 2 )
          goto LABEL_16;
        v12 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_Sync_CopyIn;
        if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_Sync_CopyIn )
          v12 = *(_QWORD *)a3->fmtid.Data4 + 0x4FA962CDD46FB36BLL;
        if ( v12 )
LABEL_16:
          (*(void (__fastcall **)(_QWORD, unsigned __int16 *, __int64, __int64, unsigned __int16 *))(**((_QWORD **)this + 115) + 64LL))(
            *((_QWORD *)this + 115),
            v15,
            3LL,
            260LL,
            v16);
        else
          (*(void (__fastcall **)(_QWORD, unsigned __int16 *, __int64, __int64, unsigned __int16 *))(**((_QWORD **)this + 115) + 64LL))(
            *((_QWORD *)this + 115),
            v15,
            2LL,
            260LL,
            v16);
        inited = InitVariantFromString(v16, a4);
        CBriefcase::_ReleaseBriefcaseStorage((CBriefcase *)((char *)this - 48));
      }
    }
  }
  return (unsigned int)inited;
}
