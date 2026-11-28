/*
 * XREFs of ?_IssueOplockRequest@COplockProvider@@AEAAJXZ @ 0x180510054
 * Callers:
 *     ?RequestOplockOnHandle@COplockProvider@@UEAAJPEAXPEAUIOplockCallback@@@Z @ 0x18050FF50 (-RequestOplockOnHandle@COplockProvider@@UEAAJPEAXPEAUIOplockCallback@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_GetTaskPoolThreadData@ComTaskPool@Internal@Windows@@CAPEAUSTaskPoolThreadData@123@XZ @ 0x18029B49C (-s_GetTaskPoolThreadData@ComTaskPool@Internal@Windows@@CAPEAUSTaskPoolThreadData@123@XZ.c)
 */

__int64 __fastcall COplockProvider::_IssueOplockRequest(char *pv)
{
  char *lpOutBuffer; // r15
  char *v3; // rbp
  IUnknown **v4; // r14
  struct Windows::Internal::ComTaskPool::STaskPoolThreadData *TaskPoolThreadData; // rax
  IUnknown *v6; // rsi
  PTP_WAIT ThreadpoolWait; // rax
  int Error; // ebx
  signed int LastError; // eax

  lpOutBuffer = pv + 188;
  *(_QWORD *)(pv + 188) = 0LL;
  *(_QWORD *)(pv + 196) = 0LL;
  *(_QWORD *)(pv + 204) = 0LL;
  *((_WORD *)pv + 94) = 1;
  v3 = pv + 176;
  *((_WORD *)pv + 95) = 24;
  *((_QWORD *)pv + 22) = 0LL;
  v4 = (IUnknown **)(pv + 40);
  *((_DWORD *)pv + 46) = 0;
  *((_WORD *)pv + 88) = 1;
  *((_DWORD *)pv + 46) = 1;
  *((_WORD *)pv + 89) = 12;
  *((_DWORD *)pv + 45) = 3;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)pv + 5);
  *v4 = 0LL;
  TaskPoolThreadData = Windows::Internal::ComTaskPool::s_GetTaskPoolThreadData();
  if ( TaskPoolThreadData )
  {
    v6 = (IUnknown *)*((_QWORD *)TaskPoolThreadData + 1);
    if ( v6 )
    {
      *v4 = v6;
      ((void (__fastcall *)(IUnknown *))v6->lpVtbl->AddRef)(v6);
    }
  }
  if ( !*v4 )
    SHGetThreadRef(v4);
  if ( *((_QWORD *)pv + 7)
    || (ThreadpoolWait = CreateThreadpoolWait(COplockProvider::s_OplockBroken, pv, (PTP_CALLBACK_ENVIRON)(pv + 64)),
        (*((_QWORD *)pv + 7) = ThreadpoolWait) != 0LL)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    DeviceIoControl(*((HANDLE *)pv + 6), 0x90240u, v3, 0xCu, lpOutBuffer, 0x18u, 0LL, (LPOVERLAPPED)(pv + 144));
    LastError = GetLastError();
    Error = LastError;
    if ( LastError > 0 )
      Error = (unsigned __int16)LastError | 0x80070000;
  }
  if ( Error == -2147023899 )
  {
    Error = 0;
  }
  else
  {
    CloseHandle(*((HANDLE *)pv + 21));
    *((_QWORD *)pv + 21) = 0LL;
    if ( Error < 0 )
    {
      CloseHandle(*((HANDLE *)pv + 6));
      *((_QWORD *)pv + 6) = -1LL;
      return (unsigned int)Error;
    }
  }
  SetThreadpoolWait(*((PTP_WAIT *)pv + 7), *((HANDLE *)pv + 17), 0LL);
  return (unsigned int)Error;
}
