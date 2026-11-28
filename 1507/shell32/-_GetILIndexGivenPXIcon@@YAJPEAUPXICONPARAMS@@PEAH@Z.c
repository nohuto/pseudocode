/*
 * XREFs of ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C12B0
 * Callers:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800C11F0 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     SHDefExtractIconW @ 0x18003C3B0 (SHDefExtractIconW.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180041B60 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     AddToBackIconTable @ 0x180044B28 (AddToBackIconTable.c)
 *     SHAddIconsToCache @ 0x1800C0914 (SHAddIconsToCache.c)
 *     LookupBackIconIndex @ 0x1800C1500 (LookupBackIconIndex.c)
 *     ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x1800C2A1C (-_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z.c)
 *     IconCache_DoneExtractingIcons @ 0x1800C2A6C (IconCache_DoneExtractingIcons.c)
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x1800C2AB4 (-IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z.c)
 *     IconCache_AboutToExtractIcons @ 0x1800C2BBC (IconCache_AboutToExtractIcons.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18011EB50 (-GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x18024B108 (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 *     ?_StampIcons@@YAXPEAPEAUHICON__@@@Z @ 0x18024C4D4 (-_StampIcons@@YAXPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall _GetILIndexGivenPXIcon(struct PXICONPARAMS *a1, int *a2)
{
  CExtractIconBase *v2; // rbx
  unsigned int v3; // r15d
  int FallbackIcon; // edi
  __int64 (__fastcall *v7)(CExtractIconBase *__hidden, unsigned int, unsigned __int16 *, unsigned int, int *, unsigned int *); // r14
  __int64 result; // rax
  UINT v9; // r8d
  int v10; // ebx
  WCHAR v11; // cx
  unsigned int v12; // r14d
  int v13; // edx
  int v14; // r15d
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  HRESULT IconW; // ebx
  __int64 v26; // r8
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rax
  int v32; // eax
  int v33; // [rsp+30h] [rbp-D0h] BYREF
  UINT uFlags; // [rsp+34h] [rbp-CCh] BYREF
  int iIndex; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszIconFile[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v37[264]; // [rsp+250h] [rbp+150h] BYREF

  v2 = *(CExtractIconBase **)a1;
  v3 = *((_DWORD *)a1 + 9);
  iIndex = -1;
  FallbackIcon = -1;
  uFlags = 0;
  pszIconFile[0] = 0;
  v7 = *(__int64 (__fastcall **)(CExtractIconBase *__hidden, unsigned int, unsigned __int16 *, unsigned int, int *, unsigned int *))(*(_QWORD *)v2 + 24LL);
  if ( v7 == CExtractIconBase::GetIconLocation )
    LODWORD(result) = CExtractIconBase::GetIconLocation(v2, v3, pszIconFile, 0x104u, &iIndex, &uFlags);
  else
    LODWORD(result) = v7(v2, v3, pszIconFile, 260u, &iIndex, &uFlags);
  v9 = uFlags;
  v10 = result;
  v11 = pszIconFile[0];
  if ( (int)result < 0 || (uFlags & 8) == 0 || pszIconFile[0] != 42 || pszIconFile[1] )
  {
    v12 = -2147483638;
    if ( (_DWORD)result == -2147483638 )
    {
      if ( (*((_BYTE *)a1 + 36) & 0x20) != 0 )
        goto LABEL_7;
      v10 = -2147467259;
    }
    if ( (int)(v10 + 0x80000000) >= 0 )
      goto LABEL_45;
LABEL_7:
    if ( !pszIconFile[0] )
    {
      v9 = uFlags | 8;
      uFlags |= 8u;
    }
    v13 = iIndex;
    *((_QWORD *)a1 + 3) = pszIconFile;
    *((_DWORD *)a1 + 10) = v9;
    *((_DWORD *)a1 + 8) = v13;
    if ( !v10 )
    {
      if ( (v9 & 0x10) != 0 || !v11 )
      {
LABEL_17:
        v14 = *((_DWORD *)a1 + 9);
        if ( (v14 & 0x20) != 0 )
        {
          if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, __int64, int *, UINT *))(**(_QWORD **)a1 + 24LL))(
                 *(_QWORD *)a1,
                 v14 | 0x40u,
                 v37,
                 260LL,
                 &iIndex,
                 &uFlags)
            || (FallbackIcon = LookupBackIconIndex(v37, iIndex, uFlags), FallbackIcon == -1) )
          {
            FallbackIcon = GetFallbackIcon(a1, uFlags, pszIconFile);
          }
          goto LABEL_15;
        }
        *((_QWORD *)a1 + 2) = 0LL;
        *((_QWORD *)a1 + 1) = 0LL;
        IconCache_AboutToExtractIcons();
        v18 = Global_WindowsStorage_Untyped_rgshil(v16, v15, v17);
        v22 = Global_WindowsStorage_Untyped_rgshil(v20, v19, v21);
        IconW = IExtractIcon_Extract(
                  *(struct IExtractIconW **)a1,
                  pszIconFile,
                  iIndex,
                  (HICON *)a1 + 1,
                  (HICON *)a1 + 2,
                  *(unsigned __int16 *)(v18 + 40) | (*(unsigned __int16 *)(v22 + 48) << 16));
        if ( IconW == 1 && (uFlags & 8) == 0 )
        {
          v27 = Global_WindowsStorage_Untyped_rgshil(v24, v23, v26);
          v31 = Global_WindowsStorage_Untyped_rgshil(v29, v28, v30);
          IconW = SHDefExtractIconW(
                    pszIconFile,
                    iIndex,
                    uFlags,
                    (HICON *)a1 + 1,
                    (HICON *)a1 + 2,
                    *(unsigned __int16 *)(v27 + 40) | (*(unsigned __int16 *)(v31 + 48) << 16));
        }
        if ( !*((_QWORD *)a1 + 1) )
          IconW = -2147467259;
        if ( !IconW )
        {
          if ( (uFlags & 0x200) != 0 )
            _StampIcons((HICON *)a1 + 1);
          FallbackIcon = SHAddIconsToCache((struct PXICONPARAMS *)((char *)a1 + 8));
        }
        IconCache_DoneExtractingIcons();
        _DestroyIcons((HICON *)a1 + 1, 2);
        if ( FallbackIcon == -1 )
        {
          v32 = GetFallbackIcon(a1, uFlags, pszIconFile);
          v33 = v32;
          FallbackIcon = v32;
          if ( IconW >= 0 && v32 != -1 && pszIconFile[0] && (uFlags & 0x10) == 0 )
          {
            AddToBackIconTable((struct PXICONPARAMS *)((char *)a1 + 8), &v33);
            FallbackIcon = v33;
          }
          v10 = 1;
        }
        else
        {
          v10 = 0;
        }
LABEL_13:
        if ( FallbackIcon >= 0 )
        {
LABEL_14:
          v12 = v10;
LABEL_15:
          *a2 = FallbackIcon;
          return v12;
        }
LABEL_45:
        FallbackIcon = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
        goto LABEL_14;
      }
      FallbackIcon = LookupBackIconIndex(pszIconFile, v13, v9);
      if ( FallbackIcon != -1 )
        goto LABEL_13;
    }
    if ( v10 == 1 )
      goto LABEL_45;
    goto LABEL_17;
  }
  *a2 = iIndex;
  return (unsigned int)result;
}
