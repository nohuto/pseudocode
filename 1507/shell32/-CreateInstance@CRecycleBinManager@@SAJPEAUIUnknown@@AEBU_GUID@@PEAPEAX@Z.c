/*
 * XREFs of ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180034A6C
 * Callers:
 *     CRecycleBinManager_CreateInstance @ 0x180034A60 (CRecycleBinManager_CreateInstance.c)
 * Callees:
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800351F0 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x180035224 (-_Initialize@CRecycleBinManager@@AEAAJXZ.c)
 *     CachedSTAObject_SetObject @ 0x1800454BC (CachedSTAObject_SetObject.c)
 *     CachedSTAObject_QueryInterface @ 0x18004552C (CachedSTAObject_QueryInterface.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinManager::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  unsigned __int64 v6; // rdx
  HRESULT v7; // edi
  CRecycleBinManager *v9; // rax
  CRecycleBinManager *v10; // rbx
  unsigned int (__fastcall *v11)(CRecycleBinManager *__hidden); // rsi
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v7 = CachedSTAObject_QueryInterface(g_tlsRecycleBin, &ppv, a2, a3);
  if ( v7 == 1 )
  {
    if ( a1 )
    {
      return (unsigned int)-2147221232;
    }
    else
    {
      v9 = (CRecycleBinManager *)DirectUI::HAllocAndZero((DirectUI *)0x48, v6);
      v10 = v9;
      if ( v9 )
      {
        *((_DWORD *)v9 + 4) = 1;
        *(_QWORD *)v9 = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
        *((_QWORD *)v9 + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
        *((_QWORD *)v9 + 7) = 0LL;
        *((_QWORD *)v9 + 8) = 0LL;
        *((_QWORD *)v9 + 5) = 0LL;
        *((_QWORD *)v9 + 6) = 0LL;
      }
      else
      {
        v10 = 0LL;
      }
      if ( v10 )
      {
        v7 = CRecycleBinManager::_Initialize(v10);
        if ( v7 >= 0 )
        {
          if ( (_DWORD)ppv && QISearch(v10, &stru_1805F9DB0, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
          {
            CachedSTAObject_SetObject(g_tlsRecycleBin, ppv);
            v11 = *(unsigned int (__fastcall **)(CRecycleBinManager *__hidden))(*(_QWORD *)ppv + 16LL);
            if ( v11 == CRecycleBinManager::Release )
              CRecycleBinManager::Release((CRecycleBinManager *)ppv);
            else
              v11((CRecycleBinManager *)ppv);
          }
          v7 = QISearch(v10, &stru_1805F9DB0, a2, a3);
        }
        CRecycleBinManager::Release(v10);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)v7;
}
