/*
 * XREFs of ?_RegisterThreadProc@CMountPoint@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMountPoint::_RegisterThreadProc(__int64 lpThreadParameter, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT Instance; // edi
  __int64 v6; // r8
  ULONGLONG Ptr; // rdi
  __int64 (__fastcall *v8)(ULONGLONG, _QWORD, __int64, void (__fastcall *)(LPVOID), int *); // rbx
  DWORD CurrentProcessId; // eax
  __int64 v10; // rcx
  int v11; // ebx
  int v13; // [rsp+40h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR pProxy; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(lpThreadParameter, &ShellTask_MountPoint_RegisterThread_Start, a3, 1u, &pProxy);
  }
  Instance = CoInitializeEx(0LL, 4u);
  if ( Instance >= 0 )
  {
    pProxy.Ptr = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_HardwareDevices,
                 0LL,
                 0x4004u,
                 &GUID_3b0f86b5_8113_439d_b2a3_2766c839d073,
                 (LPVOID *)&pProxy);
    if ( Instance >= 0 )
    {
      Instance = CoSetProxyBlanket(
                   (IUnknown *)pProxy.Ptr,
                   0xFFFFFFFF,
                   0,
                   (OLECHAR *)0xFFFFFFFFFFFFFFFFLL,
                   3u,
                   3u,
                   0LL,
                   0);
      if ( Instance >= 0 )
      {
        v13 = 0;
        Ptr = pProxy.Ptr;
        v8 = *(__int64 (__fastcall **)(ULONGLONG, _QWORD, __int64, void (__fastcall *)(LPVOID), int *))(*(_QWORD *)pProxy.Ptr + 48LL);
        CurrentProcessId = GetCurrentProcessId();
        Instance = v8(Ptr, CurrentProcessId, lpThreadParameter, CMountPoint::_EventAPCProc, &v13);
        if ( Instance >= 0 )
        {
          v11 = v13;
          *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v10) + 256) = v11;
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pProxy);
    CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v4, &ShellTask_MountPoint_RegisterThread_Stop, v6, 1u, &pProxy);
  }
  return (unsigned int)Instance;
}
