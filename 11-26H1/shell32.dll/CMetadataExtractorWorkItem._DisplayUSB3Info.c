/*
 * XREFs of ?_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z
 * Callers:
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_AddDUIUSBElement@CMetadataExtractorWorkItem@@AEAAXPEBGPEAVDUIXmlParser@DirectUI@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetUSB3DiskSpeedDisplayInformation
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMetadataExtractorWorkItem::_DisplayUSB3Info(
        CMetadataExtractorWorkItem *this,
        struct DirectUI::DUIXmlParser *a2)
{
  __int64 v4; // rcx
  int DriveNumberW; // eax
  const unsigned __int16 *v6; // rdx
  int v7; // [rsp+20h] [rbp-20h] BYREF
  LPCWSTR pszPath; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h] BYREF

  if ( *((_DWORD *)this + 45) == 1 )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 18) + 288LL);
    v9 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, 0LL, &v9) < 0 )
    {
      goto LABEL_13;
    }
    pszPath = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v9 + 40LL))(v9, 2147844096LL, &pszPath) < 0 )
    {
      goto LABEL_13;
    }
    if ( PathIsRootW(pszPath) )
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      if ( DriveNumberW != -1 )
      {
        v7 = 0;
        if ( !(unsigned int)GetUSB3DiskSpeedDisplayInformation((unsigned __int16)DriveNumberW + 65, &v7) )
        {
          if ( v7 == 1 )
          {
            v6 = L"PreviewUSB3CanBeFaster";
LABEL_11:
            CMetadataExtractorWorkItem::_AddDUIUSBElement(this, v6, a2);
            goto LABEL_12;
          }
          if ( v7 == 2 )
          {
            v6 = L"PreviewUSB3Connected";
            goto LABEL_11;
          }
        }
      }
    }
LABEL_12:
    CoTaskMemFree((LPVOID)pszPath);
LABEL_13:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v9);
  }
}
