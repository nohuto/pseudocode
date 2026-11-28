/*
 * XREFs of ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ @ 0x1804DF520
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z @ 0x1804D9798 (-CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z.c)
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x1804DE1A8 (-FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z.c)
 *     ?GenerateStoreEntry@CSearchHistoryString@@QEAAJPEAPEAEPEAK@Z @ 0x1804DE2A4 (-GenerateStoreEntry@CSearchHistoryString@@QEAAJPEAPEAEPEAK@Z.c)
 *     ??1CSearchHistoryString@@QEAA@XZ @ 0x1804DE840 (--1CSearchHistoryString@@QEAA@XZ.c)
 */

__int64 __fastcall CSearchHistoryStoreEntryTask::InternalResumeRT(CSearchHistoryStoreEntryTask *this)
{
  const unsigned __int16 *v1; // r8
  const unsigned __int16 *v3; // rdx
  int String; // r14d
  const unsigned __int16 *v5; // r9
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 *v8; // rcx
  HKEY v10; // [rsp+20h] [rbp-38h]
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+40h] [rbp-18h]
  unsigned int v13; // [rsp+80h] [rbp+28h] BYREF
  unsigned int v14; // [rsp+88h] [rbp+30h] BYREF
  void *v15; // [rsp+90h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+98h] [rbp+40h] BYREF

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 12);
  v3 = (const unsigned __int16 *)*((_QWORD *)this + 13);
  v12 = 0;
  v11 = 0LL;
  String = CSearchHistoryString::FromQueryString((CSearchHistoryString *)&v11, v3, v1);
  if ( String >= 0 )
  {
    v5 = (const unsigned __int16 *)*((_QWORD *)this + 11);
    v6 = (const unsigned __int16 *)*((_QWORD *)this + 10);
    v7 = (const unsigned __int16 *)*((_QWORD *)this + 9);
    v8 = (const unsigned __int16 *)*((_QWORD *)this + 13);
    v15 = 0LL;
    String = CreateMruList(v8, v7, v6, v5, v10, &v15);
    if ( String >= 0 )
    {
      pv = 0LL;
      String = CSearchHistoryString::GenerateStoreEntry((const void **)&v11, (unsigned __int8 **)&pv, &v13);
      if ( String >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, LPVOID, _QWORD, unsigned int *))(*(_QWORD *)v15 + 48LL))(v15, pv, v13, &v14) >= 0 )
          String = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v15 + 72LL))(v15, v14);
        if ( String >= 0 )
          String = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD, _QWORD))(*(_QWORD *)v15 + 32LL))(
                     v15,
                     pv,
                     v13,
                     0LL);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &TypeAhead_SearchHistoryStore_Stop);
      }
      CoTaskMemFree(pv);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
  }
  CSearchHistoryString::~CSearchHistoryString((CSearchHistoryString *)&v11);
  return (unsigned int)String;
}
