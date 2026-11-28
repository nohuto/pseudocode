/*
 * XREFs of ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x18002DC84
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x18002DDC0 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x18002DFA4 (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?GetTypeID@CRecycleBinBase@@UEAAJPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180035750 (-GetTypeID@CRecycleBinBase@@UEAAJPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ?AddRef@CRecycleBinBase@@UEAAKXZ @ 0x1800357D0 (-AddRef@CRecycleBinBase@@UEAAKXZ.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinManager::_FindRecycleBin(__int64 a1, int a2, const WCHAR *a3, CRecycleBinBase **a4)
{
  unsigned int v4; // ebx
  CRecycleBinBase *v5; // rdi
  INT_PTR i; // rbp
  _DWORD *v10; // rax
  int v11; // eax
  unsigned int (__fastcall *v12)(CRecycleBinBase *__hidden); // rsi
  CRecycleBinBase *Ptr; // rax
  CRecycleBinBase *v15; // rsi
  __int64 (__fastcall *v16)(CRecycleBinBase *__hidden, enum tagRECYCLEBIN_TYPE *, unsigned __int16 **); // r14
  int v17; // eax
  LPCWSTR pszStr2; // [rsp+28h] [rbp-50h] BYREF
  int v20; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0;
  v5 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v10 = *(_DWORD **)(a1 + 64);
    v11 = v10 ? *v10 : 0;
    if ( i >= v11 || v5 )
      break;
    Ptr = (CRecycleBinBase *)g_pfn_DPA_GetPtr(*(HDPA *)(a1 + 64), i);
    v15 = Ptr;
    if ( Ptr )
    {
      v16 = *(__int64 (__fastcall **)(CRecycleBinBase *__hidden, enum tagRECYCLEBIN_TYPE *, unsigned __int16 **))(*(_QWORD *)Ptr + 144LL);
      v17 = v16 == CRecycleBinBase::GetTypeID
          ? CRecycleBinBase::GetTypeID(Ptr, (enum tagRECYCLEBIN_TYPE *)&v20, (unsigned __int16 **)&pszStr2)
          : v16(Ptr, (enum tagRECYCLEBIN_TYPE *)&v20, (unsigned __int16 **)&pszStr2);
      if ( v17 >= 0 )
      {
        if ( a2 == v20 && !StrCmpCW(a3, pszStr2) )
          v5 = v15;
        CoTaskMemFree((LPVOID)pszStr2);
      }
    }
  }
  if ( a4 )
  {
    *a4 = v5;
    if ( !v5 )
      return (unsigned int)-2147467259;
    v12 = *(unsigned int (__fastcall **)(CRecycleBinBase *__hidden))(*(_QWORD *)v5 + 8LL);
    if ( v12 == CRecycleBinBase::AddRef )
      CRecycleBinBase::AddRef(v5);
    else
      v12(v5);
  }
  if ( !v5 )
    return (unsigned int)-2147467259;
  return v4;
}
