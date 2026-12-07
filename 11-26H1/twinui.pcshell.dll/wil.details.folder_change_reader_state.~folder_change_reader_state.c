/*
 * XREFs of ??1folder_change_reader_state@details@wil@@QEAA@XZ
 * Callers:
 *     ??_Gfolder_change_reader_state@details@wil@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 */

void __fastcall wil::details::folder_change_reader_state::~folder_change_reader_state(
        wil::details::folder_change_reader_state *this)
{
  _TP_IO *v1; // rsi
  void **v2; // rbx
  void *v4; // rcx
  void *v5; // rcx
  RTL_SRWLOCK *NumberOfBytesTransferred; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_TP_IO *)*((_QWORD *)this + 21);
  v2 = (void **)((char *)this + 120);
  if ( v1 )
  {
    wil::AcquireSRWLockExclusive(&NumberOfBytesTransferred, (RTL_SRWLOCK *)this + 22);
    *((_QWORD *)this + 21) = 0LL;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&NumberOfBytesTransferred);
    v4 = *v2;
    if ( *v2 && v4 != (void *)-1LL && (CancelIoEx(v4, (LPOVERLAPPED)((char *)this + 136)) || GetLastError() != 1168) )
    {
      v5 = *v2;
      LODWORD(NumberOfBytesTransferred) = 0;
      GetOverlappedResult(v5, (LPOVERLAPPED)((char *)this + 136), (LPDWORD)&NumberOfBytesTransferred, 1);
    }
    WaitForThreadpoolIoCallbacks(v1, 1);
    CloseThreadpoolIo(v1);
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v2);
  wistd::function<bool (long)>::~function<bool (long)>((__int64)this);
}
