/*
 * XREFs of ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x1802A3B28
 * Callers:
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x1801259C8 (-_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x1802A3B28 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetStringProperty @ 0x18010A6AC (GetStringProperty.c)
 *     DisplayNameOfAsString @ 0x18010A79C (DisplayNameOfAsString.c)
 *     GetInt32ArrayProperty @ 0x18010A8BC (GetInt32ArrayProperty.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x18012ABC0 (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x1802A2628 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 *     ?_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802A3998 (-_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEA.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x1802A3B28 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z @ 0x1802A3F10 (-_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z.c)
 */

__int64 __fastcall COpenControlPanel::_GetAppletPathAndPrimaryCategory(
        enum _PROGRESS_INVOKE_SETTING *this,
        unsigned __int16 *a2,
        char a3,
        IShellFolder *a4,
        struct IEnumIDList *a5,
        unsigned __int16 *a6,
        unsigned int a7,
        _WORD *Status,
        unsigned int a9,
        enum tagCPCAT *a10,
        bool *a11)
{
  enum tagCPCAT *v11; // rdi
  unsigned int v12; // ebx
  int StringProperty; // esi
  COpenControlPanel *v14; // rcx
  unsigned __int16 *v15; // rsi
  COpenControlPanel *v16; // rcx
  unsigned int v17; // r9d
  struct _ITEMID_CHILD *v18; // rbx
  void *v19; // rcx
  char *v20; // r8
  unsigned __int16 *v21; // rcx
  int v22; // eax
  __int64 v23; // r8
  __int64 SecuritySet; // [rsp+20h] [rbp-E0h]
  BOOL v26; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v27; // [rsp+68h] [rbp-98h]
  DWORD v28[2]; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v29; // [rsp+78h] [rbp-88h]
  struct _ITEMID_CHILD *v30; // [rsp+80h] [rbp-80h] BYREF
  PPROG_INVOKE_SETTING pInvokeSetting; // [rsp+88h] [rbp-78h]
  IShellFolder *psf; // [rsp+90h] [rbp-70h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-68h] BYREF
  BOOL v34[2]; // [rsp+A0h] [rbp-60h] BYREF
  bool *v35; // [rsp+A8h] [rbp-58h] BYREF
  LONG v36[12]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v37[264]; // [rsp+E0h] [rbp-20h] BYREF

  v11 = a10;
  LOBYTE(v26) = a3;
  v29 = a2;
  pInvokeSetting = this;
  v27 = a6;
  *(_QWORD *)v28 = Status;
  pv = a10;
  v35 = a11;
  if ( Status )
    *Status = 0;
  v12 = a7;
  if ( a7 )
    *a6 = 0;
  if ( a10 )
    *(_DWORD *)a10 = 0;
  *a11 = 0;
  if ( a4 && a5 )
  {
    psf = a4;
    *(_QWORD *)v34 = a5;
    StringProperty = ((__int64 (__fastcall *)(struct IEnumIDList *, _WORD *, enum _PROGRESS_INVOKE_SETTING *))a5->lpVtbl->Reset)(
                       a5,
                       Status,
                       this);
    if ( StringProperty )
      return (unsigned int)StringProperty;
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->AddRef)(psf);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v34 + 8LL))(*(_QWORD *)v34);
    v11 = (enum tagCPCAT *)pv;
    v12 = a7;
  }
  else
  {
    StringProperty = CPL_EnumObjects(*((_DWORD *)this + 40) | 0x60u, (LPVOID *)&psf, (struct IEnumIDList **)v34);
    if ( StringProperty )
      return (unsigned int)StringProperty;
  }
  v15 = v29;
  if ( COpenControlPanel::_FindAppletMatchingId(
         v14,
         v29,
         v26,
         (struct IShellFolder2 *)psf,
         *(struct IEnumIDList **)v34,
         &v30) )
  {
    v18 = v30;
    StringProperty = DisplayNameOfAsString(psf, (const ITEMIDLIST *)v30, 0x8001u, (LPWSTR *)&pv);
    if ( StringProperty >= 0 )
    {
      v19 = pv;
      if ( *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
      {
        v20 = (char *)pv + 4;
        v21 = v27;
        *v35 = 1;
        v22 = StringCchCopyW((char *)v21, a7, v20);
        v19 = pv;
        StringProperty = v22;
      }
      if ( !*v35 )
      {
        StringProperty = GetStringProperty(
                           (CControlPanelCategoryFolder *)psf,
                           v18,
                           (const struct _tagpropertykey *)&PKEY_ControlPanel_Module,
                           v27,
                           a7);
        if ( StringProperty >= 0 && a9 )
          StringProperty = StringCchCopyW(*(char **)v28, a9, (char *)pv);
        v19 = pv;
      }
      CoTaskMemFree(v19);
      if ( StringProperty >= 0 )
      {
        if ( v11 )
        {
          StringProperty = GetInt32ArrayProperty((__int64)psf, (__int64)v18, v23, v36, SecuritySet, (ULONG *)&v35);
          if ( StringProperty >= 0 )
            *(_DWORD *)v11 = v36[0];
        }
      }
    }
    CoTaskMemFree(v18);
  }
  else if ( COpenControlPanel::_MapLegacyName(v16, v29, v37, v17, (bool *)&v26) )
  {
    if ( v26 )
      StringProperty = -2147467259;
    else
      StringProperty = COpenControlPanel::_GetAppletPathAndPrimaryCategory(
                         (COpenControlPanel *)pInvokeSetting,
                         v37,
                         1,
                         (struct IShellFolder2 *)psf,
                         *(struct IEnumIDList **)v34,
                         v27,
                         v12,
                         v28[0],
                         a9,
                         v11,
                         v35);
  }
  else
  {
    StringProperty = CPL_DoesPolicyAllow(0LL, 0LL, v15) != 0 ? -2147467259 : -2147023636;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v34 + 16LL))(*(_QWORD *)v34);
  ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  return (unsigned int)StringProperty;
}
