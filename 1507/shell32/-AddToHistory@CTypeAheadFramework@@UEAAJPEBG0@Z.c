/*
 * XREFs of ?AddToHistory@CTypeAheadFramework@@UEAAJPEBG0@Z @ 0x1804D9F50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::AddToHistory(
        CTypeAheadFramework *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 44) )
  {
    v4 = 0;
    if ( (*((_BYTE *)this + 60) & 1) != 0 && a2 && *a2 )
    {
      v5 = *((_QWORD *)this + 13);
      v7 = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *, GUID *, __int64 *))(*(_QWORD *)v5 + 48LL))(
             v5,
             a2,
             a3,
             &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
             &v7);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, void *, __int64, int))(**((_QWORD **)this + 6) + 24LL))(
               *((_QWORD *)this + 6),
               v7,
               &TOID_SearchHistoryStoreQuery,
               -1LL,
               0x10000000);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}
