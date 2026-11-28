/*
 * XREFs of SHGetDetailsOfInfo @ 0x18012A330
 * Callers:
 *     GetDetailsOfImpl @ 0x18012A2F8 (GetDetailsOfImpl.c)
 *     ?GetDetailsOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1802B81E0 (-GetDetailsOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1802C1ED0 (-GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1802C88C0 (-GetDetailsOf@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180302EE0 (-GetDetailsOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18035A570 (-GetDetailsOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHResToStrRet @ 0x18012A3D4 (SHResToStrRet.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetDetailsOfInfo(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  __int64 v6; // r15
  __int64 v7; // rdx
  HRESULT Instance; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-148h] BYREF
  WCHAR psz[128]; // [rsp+40h] [rbp-138h] BYREF

  if ( a4 >= a3 )
    return (unsigned int)-2147467263;
  v6 = 32LL * a4;
  *(_DWORD *)a5 = *(_DWORD *)(v6 + a2 + 12);
  *(_DWORD *)(a5 + 4) = *(_DWORD *)(v6 + a2 + 16);
  v7 = *(unsigned int *)(v6 + a2 + 24);
  if ( (_DWORD)v7 )
  {
    Instance = SHResToStrRet(a1, v7, a5 + 8);
    goto LABEL_4;
  }
  Instance = CoCreateInstance(
               &CLSID_PropertiesUI,
               0LL,
               1u,
               &GUID_757a7d9f_919a_4118_99d7_dbb208c8cc66,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    _mm_lfence();
    Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, WCHAR *, int))(**(_QWORD **)SecuritySet + 40LL))(
                 *(_QWORD *)SecuritySet,
                 *(_QWORD *)(v6 + a2),
                 *(unsigned int *)(*(_QWORD *)(v6 + a2) + 16LL),
                 0LL,
                 psz,
                 128);
    if ( Instance >= 0 )
    {
      *(_DWORD *)(a5 + 8) = 0;
      Instance = SHStrDupW(psz, (LPWSTR *)(a5 + 16));
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
LABEL_4:
    if ( Instance >= 0 )
      return (unsigned int)Instance;
  }
  if ( (*(_DWORD *)(v6 + a2 + 20) & 0x100) != 0 )
  {
    *(_DWORD *)(a5 + 8) = 0;
    return (unsigned int)SHStrDupW(&pvParam, (LPWSTR *)(a5 + 16));
  }
  return (unsigned int)Instance;
}
