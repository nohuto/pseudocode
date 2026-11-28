/*
 * XREFs of ?_EnsureIconIndex@CFileExtension@@IEAAJHHPEAH@Z @ 0x18043CD50
 * Callers:
 *     ?GetIcon@CFileExtension@@UEAAJKPEAH@Z @ 0x180397190 (-GetIcon@CFileExtension@@UEAAJKPEAH@Z.c)
 *     ?ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z @ 0x18043A7EC (-ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180041A70 (Shell_GetCachedImageIndexW.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180041B60 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x1800AFF44 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x1800B00F0 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     LookupBackIconIndex @ 0x1800C1500 (LookupBackIconIndex.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsIconResourcePath@@YAJPEBGPEA_N@Z @ 0x18043BAAC (-IsIconResourcePath@@YAJPEBGPEA_N@Z.c)
 *     ?_GetIconLocation@CFileExtension@@IEAAJPEAPEAGH@Z @ 0x18043D3E8 (-_GetIconLocation@CFileExtension@@IEAAJPEAPEAGH@Z.c)
 */

__int64 __fastcall CFileExtension::_EnsureIconIndex(CFileExtension *this, int a2, int a3, int *a4)
{
  int IconLocation; // ebp
  const unsigned __int16 *v9; // rax
  const unsigned __int16 *v10; // rax
  int v11; // eax
  bool v12; // al
  unsigned int v13; // ebx
  int v14; // eax
  int v15; // eax
  int v16; // ecx
  int v17; // edi
  const unsigned __int16 *v18; // rax
  int StockImageIndex; // eax
  int v20; // edi
  const unsigned __int16 *v21; // rax
  bool v23; // [rsp+20h] [rbp-48h] BYREF
  LPCWSTR lpString1; // [rsp+28h] [rbp-40h] BYREF

  IconLocation = 0;
  if ( *((_DWORD *)this + 138) == -1 && !*((_WORD *)this + 12) )
  {
    v9 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 16LL))(this);
    *((_DWORD *)this + 138) = _LookupFileClassInt(v9, 1) - 1;
  }
  if ( *((_DWORD *)this + 138) == -1 )
  {
    if ( a2 )
    {
      v10 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 16LL))(this);
      v11 = _LookupFileClassInt(v10, 6) - 2;
      if ( v11 == -1 )
      {
        IconLocation = -2147483638;
        goto LABEL_36;
      }
      if ( v11 >= 0 )
        *((_DWORD *)this + 138) = v11;
    }
    if ( *((_DWORD *)this + 138) == -1 && (*((_DWORD *)this + 137) & 0x1000) == 0 )
    {
      IconLocation = CFileExtension::_GetIconLocation(this, (unsigned __int16 **)&lpString1, a3);
      if ( IconLocation < 0 )
      {
        StockImageIndex = Shell_GetStockImageIndex(a3 != 0 ? SIID_FOLDER : SIID_DOCNOASSOC);
        *((_DWORD *)this + 137) |= 0x2000u;
        IconLocation = 0;
        *((_DWORD *)this + 138) = StockImageIndex;
      }
      else
      {
        if ( lstrcmpW(lpString1, L"%1") && lstrcmpW(lpString1, L"\"%1\"") )
        {
          IconLocation = IsIconResourcePath(lpString1, &v23);
          if ( IconLocation < 0 )
            goto LABEL_28;
          v12 = v23;
          if ( v23 )
          {
            v13 = (*((_DWORD *)this + 137) >> 13) & 1;
          }
          else
          {
            *((_DWORD *)this + 137) |= 0x4000u;
            v13 = 40;
          }
          v14 = v12 ? PathParseIconLocationW((LPWSTR)lpString1) : 0;
          if ( a2 )
          {
            v15 = LookupBackIconIndex((unsigned __int16 *)lpString1, v14, v13);
            v16 = IconLocation;
            *((_DWORD *)this + 138) = v15;
            v17 = v15;
            if ( v15 == -1 )
              v16 = -2147483638;
            IconLocation = v16;
            v18 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 16LL))(this);
            _SetFileClassInt(v18, 6, v17 + 2);
          }
          else
          {
            *((_DWORD *)this + 138) = Shell_GetCachedImageIndexW(lpString1, v14, v13);
          }
          if ( *((_DWORD *)this + 138) == -1 )
LABEL_28:
            *((_DWORD *)this + 138) = Shell_GetStockImageIndex((enum SHSTOCKICONID)((*((_DWORD *)this + 137) >> 13) & 1));
        }
        else
        {
          *((_DWORD *)this + 137) &= ~0x2000u;
          *((_DWORD *)this + 137) |= 0x1000u;
        }
        CoTaskMemFree((LPVOID)lpString1);
      }
      if ( !a2 )
      {
        v20 = *((_DWORD *)this + 138);
        if ( v20 != -1 && !*((_WORD *)this + 12) )
        {
          v21 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 16LL))(this);
          _SetFileClassInt(v21, 1, v20 + 1);
        }
      }
    }
  }
LABEL_36:
  *a4 = *((_DWORD *)this + 138);
  return (unsigned int)IconLocation;
}
