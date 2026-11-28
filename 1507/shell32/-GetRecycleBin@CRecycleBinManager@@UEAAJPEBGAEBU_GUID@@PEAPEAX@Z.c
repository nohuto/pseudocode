/*
 * XREFs of ?GetRecycleBin@CRecycleBinManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803495D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x18002DDC0 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRecycleBinManager::GetRecycleBin(
        CRecycleBinManager *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // esi
  struct IRecycleBin *v7; // rdi
  struct IRecycleBin *v9; // [rsp+48h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = CRecycleBinManager::_DiscoverRecycleBin(this, a2, &v9);
    if ( v6 >= 0 )
    {
      v7 = v9;
      v6 = (**(__int64 (__fastcall ***)(struct IRecycleBin *, const struct _GUID *, void **))v9)(v9, a3, a4);
      (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    return (unsigned int)QISearch(this, &stru_1805F9DB0, a3, a4);
  }
  return (unsigned int)v6;
}
