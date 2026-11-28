/*
 * XREFs of ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180195D48
 * Callers:
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180195D48 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x180373E50 (-_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z.c)
 * Callees:
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x180081238 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@Z @ 0x1800E7268 (-GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@.c)
 *     ?_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E76E0 (-_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEA.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800E7884 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180195D48 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x180196040 (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x1803714D8 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 *     ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z @ 0x180374080 (-_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COpenControlPanel::_GetAppletPathAndPrimaryCategory(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        bool a3,
        struct IShellFolder *a4,
        struct IEnumIDList *a5,
        unsigned __int16 *a6,
        unsigned int a7,
        unsigned __int16 *a8,
        unsigned int a9,
        enum tagCPCAT *a10,
        bool *a11)
{
  int StringProperty; // ebx
  COpenControlPanel *v14; // rcx
  COpenControlPanel *v15; // rcx
  unsigned int v16; // r9d
  const struct _ITEMID_CHILD *v17; // rsi
  void *v18; // rcx
  unsigned __int16 *v19; // r8
  int v20; // eax
  const struct _tagpropertykey *v21; // r8
  unsigned int v23; // [rsp+20h] [rbp-E0h]
  bool v24; // [rsp+60h] [rbp-A0h] BYREF
  bool v25; // [rsp+61h] [rbp-9Fh]
  struct IShellFolder *v26; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  struct IEnumIDList *v28; // [rsp+78h] [rbp-88h] BYREF
  LPITEMIDLIST pidl; // [rsp+80h] [rbp-80h] BYREF
  int v30[14]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v31[264]; // [rsp+C0h] [rbp-40h] BYREF

  v25 = a3;
  if ( a8 )
    *a8 = 0;
  *a6 = 0;
  if ( a10 )
    *(_DWORD *)a10 = 0;
  *a11 = 0;
  v26 = 0LL;
  v28 = 0LL;
  if ( a4 && a5 )
  {
    v26 = a4;
    v28 = a5;
    StringProperty = ((__int64 (__fastcall *)(struct IEnumIDList *, _QWORD))a5->lpVtbl->Reset)(a5, 0LL);
    if ( StringProperty )
      return (unsigned int)StringProperty;
    ((void (__fastcall *)(struct IShellFolder *))v26->lpVtbl->AddRef)(v26);
    ((void (__fastcall *)(struct IEnumIDList *))v28->lpVtbl->AddRef)(v28);
  }
  else
  {
    StringProperty = CPL_EnumObjects(*((_DWORD *)this + 40) | 0x60, (struct IShellFolder2 **)&v26, &v28);
    if ( StringProperty )
      return (unsigned int)StringProperty;
  }
  pidl = 0LL;
  v24 = 0;
  if ( COpenControlPanel::_FindAppletMatchingId(
         v14,
         a2,
         v25,
         (struct IShellFolder2 *)v26,
         v28,
         (struct _ITEMID_CHILD **)&pidl) )
  {
    v17 = (const struct _ITEMID_CHILD *)pidl;
    pv = 0LL;
    StringProperty = DisplayNameOfAsString(v26, pidl, 0x8001u, (unsigned __int16 **)&pv);
    if ( StringProperty >= 0 )
    {
      v18 = pv;
      if ( *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
      {
        v19 = (unsigned __int16 *)((char *)pv + 4);
        *a11 = 1;
        v20 = StringCchCopyW(a6, 0x104uLL, v19);
        v18 = pv;
        StringProperty = v20;
      }
      if ( !*a11 )
      {
        StringProperty = GetStringProperty(
                           (struct IShellFolder2 *)v26,
                           v17,
                           (const struct _tagpropertykey *)&PKEY_ControlPanel_Module,
                           a6,
                           0x104u);
        if ( StringProperty >= 0 )
          StringProperty = StringCchCopyW(a8, 0x104uLL, (unsigned __int16 *)pv);
        v18 = pv;
      }
      CoTaskMemFree(v18);
      if ( StringProperty >= 0 )
      {
        if ( a10 )
        {
          LODWORD(pidl) = 0;
          StringProperty = GetInt32ArrayProperty((struct IShellFolder2 *)v26, v17, v21, v30, v23, (unsigned int *)&pidl);
          if ( StringProperty >= 0 )
            *(_DWORD *)a10 = v30[0];
        }
      }
    }
    ILFree((LPITEMIDLIST)v17);
  }
  else if ( COpenControlPanel::_MapLegacyName(v15, a2, v31, v16, &v24) )
  {
    if ( v24 )
      StringProperty = -2147467259;
    else
      StringProperty = COpenControlPanel::_GetAppletPathAndPrimaryCategory(
                         this,
                         v31,
                         1,
                         (struct IShellFolder2 *)v26,
                         v28,
                         a6,
                         0x104u,
                         a8,
                         0x104u,
                         a10,
                         a11);
  }
  else
  {
    StringProperty = CPL_DoesPolicyAllow(0LL, 0LL, a2) ? -2147467259 : -2147023636;
  }
  ((void (__fastcall *)(struct IEnumIDList *))v28->lpVtbl->Release)(v28);
  ((void (__fastcall *)(struct IShellFolder *))v26->lpVtbl->Release)(v26);
  return (unsigned int)StringProperty;
}
