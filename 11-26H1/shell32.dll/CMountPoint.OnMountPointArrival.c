/*
 * XREFs of ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z
 * Callers:
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall CMountPoint::OnMountPointArrival(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  _RTL_RUN_ONCE *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  BOOL IsDriveLetter; // esi
  __int64 v11; // r8
  int DataAndFlags; // ebx
  LONG v13; // ebx
  LPCVOID *p_dwItem2; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST v15; // [rsp+38h] [rbp-C8h] BYREF
  char v16; // [rsp+40h] [rbp-C0h]
  LPCVOID dwItem2; // [rsp+48h] [rbp-B8h] BYREF
  struct _WIN32_FIND_DATAW v18; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR dwItem1; // [rsp+2A0h] [rbp+1A0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer((__int64)a1, &Shell32_MountPoint_OnMountPointArrival_Start, a3, 1u, &dwItem1);
  }
  v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v4 + 7);
  if ( !CMountPoint::IsDriveLetter(a1) )
  {
    v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
    CRegSupport::RSSetTextValue((CRegSupport *)(v6 + 1192), 0LL, a1, &pszStart, 0xFFFFFFFF);
  }
  v7 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 56));
  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive(a1, 1) )
  {
    IsDriveLetter = CMountPoint::IsDriveLetter(a1);
    if ( IsDriveLetter )
    {
      dwItem1.Ptr = 1703946LL;
      dwItem1.Size = 0;
      dwItem2 = 0LL;
      p_dwItem2 = &dwItem2;
      v15 = 0LL;
      v16 = 1;
      memset_0(&v18.ftCreationTime, 0, 0x24CuLL);
      v18.dwFileAttributes = 0;
      DataAndFlags = SHSimpleIDListFromFindDataAndFlags((const struct _GUID *)a1, &v18, v11, &v15);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_dwItem2);
      if ( DataAndFlags >= 0 )
      {
        SHChangeNotify(0x4000000, 0, &dwItem1, dwItem2);
      }
      CDBurn_OnDeviceChange(1, a1);
      v13 = 256;
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&dwItem2,
        0LL);
    }
    else
    {
      v13 = 0x2000;
    }
    SHChangeNotify(v13, 5u, a1, 0LL);
    if ( IsDriveLetter )
    {
      dwItem2 = 0LL;
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease((CMountPoint **)&dwItem2);
      if ( (int)CMountPoint::GetMountPoint(a1, 1, (struct CMountPoint **)&dwItem2) >= 0
        && ((*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem2 + 360LL))(dwItem2)
         || (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem2 + 352LL))(dwItem2)
         || (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem2 + 472LL))(dwItem2)
         && !(*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem2 + 368LL))(dwItem2)
         && (!(*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem2 + 480LL))(dwItem2)
          || (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem2 + 488LL))(dwItem2))) )
      {
        CMountPoint::DoAutorun(a1, 2);
      }
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease((CMountPoint **)&dwItem2);
    }
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v8, &Shell32_MountPoint_OnMountPointArrival_Stop, v9, 1u, &dwItem1);
  }
}
