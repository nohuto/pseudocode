/*
 * XREFs of ?InternalResumeRT@CExtractThumbnailTask@@UEAAJXZ @ 0x1802AE6D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CExtractThumbnailTask::InternalResumeRT(CExtractThumbnailTask *this)
{
  HRESULT v2; // ebx
  void *v3; // rbx
  LPARAM lParam; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  v2 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 9), &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b, &v6);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, LPARAM *))(*(_QWORD *)v6 + 24LL))(
           v6,
           *((_QWORD *)this + 10),
           0LL,
           &lParam);
    if ( v2 >= 0 )
    {
      v3 = (void *)lParam;
      if ( !PostMessageW(*((HWND *)this + 11), *((_DWORD *)this + 24), *((_QWORD *)this + 13), lParam) )
        DeleteObject(v3);
      v2 = 0;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  return (unsigned int)v2;
}
