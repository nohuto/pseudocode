/*
 * XREFs of ?_GetOverlayInfo@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z @ 0x180401D50
 * Callers:
 *     ?GetOverlayIconIndex@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1803F6460 (-GetOverlayIconIndex@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetOverlayIndex@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1803F6480 (-GetOverlayIndex@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 * Callees:
 *     IsSelf @ 0x180051FF0 (IsSelf.c)
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     _GetIconOverlayManagerImpl @ 0x1800C075C (_GetIconOverlayManagerImpl.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IconOverlayManagerInit @ 0x18029846C (IconOverlayManagerInit.c)
 *     ?_Attributes@CFSFolder@@IEAAKXZ @ 0x1803FA058 (-_Attributes@CFSFolder@@IEAAKXZ.c)
 *     ?_IsOfflineAndRemote@CFSFolder@@IEAA_NK@Z @ 0x180404D78 (-_IsOfflineAndRemote@CFSFolder@@IEAA_NK@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetOverlayInfo(IShellFolder *this, const struct _ITEMID_CHILD *a2, int *a3, int a4)
{
  int IconOverlayManagerImpl; // esi
  struct IUnknown *v9; // rcx
  const struct IDFOLDER *v10; // r14
  unsigned int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  int v15; // ebp
  bool IsOfflineAndRemote; // al
  __int64 v17; // rdi
  __int64 v18; // rax
  int v19; // eax
  _QWORD v21[2]; // [rsp+30h] [rbp-278h] BYREF
  _BYTE v22[528]; // [rsp+40h] [rbp-268h] BYREF

  *a3 = 0;
  v21[0] = a2;
  IconOverlayManagerImpl = 1;
  v10 = CFSFolder::_IsValidID((CFSFolder *)this, a2);
  if ( v10 || !a2 )
  {
    if ( (unsigned int)IconOverlayManagerInit(v9) )
    {
      IconOverlayManagerImpl = ((__int64 (__fastcall *)(IShellFolder *, const struct _ITEMID_CHILD *, _BYTE *, __int64))this[39].lpVtbl->GetAttributesOf)(
                                 &this[39],
                                 a2,
                                 v22,
                                 260LL);
      if ( IconOverlayManagerImpl >= 0 )
      {
        if ( (unsigned int)IsSelf(1, v21) )
          v11 = CFSFolder::_Attributes((CFSFolder *)this);
        else
          v11 = *((unsigned __int16 *)v10 + 6);
        if ( (unsigned int)IsSelf(1, v21) )
          LODWORD(v14) = 0;
        else
          v14 = SHGetAttributesWithBindCtx(this + 6, (const ITEMIDLIST *)a2, v13, 0x10000);
        if ( (v14 & 0x10000) != 0 )
        {
          v15 = 1;
        }
        else
        {
          IsOfflineAndRemote = CFSFolder::_IsOfflineAndRemote((CFSFolder *)this, v11);
          v15 = -1;
          v12 = 2LL;
          if ( IsOfflineAndRemote )
            v15 = 2;
        }
        LOBYTE(v12) = 1;
        IconOverlayManagerImpl = GetIconOverlayManagerImpl((struct IUnknown *)v12, v21);
        if ( IconOverlayManagerImpl >= 0 )
        {
          v17 = v21[0];
          v18 = *(_QWORD *)v21[0];
          if ( v15 == -1 )
            v19 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD, int *, int))(v18 + 24))(v21[0], v22, v11, a3, a4);
          else
            v19 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD, int *, int, int))(v18 + 32))(
                    v21[0],
                    v22,
                    v11,
                    a3,
                    a4,
                    v15);
          IconOverlayManagerImpl = v19;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
      }
    }
  }
  return (unsigned int)IconOverlayManagerImpl;
}
