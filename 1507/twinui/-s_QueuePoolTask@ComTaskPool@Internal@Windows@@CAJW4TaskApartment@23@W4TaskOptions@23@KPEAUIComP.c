/*
 * XREFs of ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x18000DD78
 * Callers:
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x18000DCB4 (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 * Callees:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18003DA60 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x180060900 (-Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::s_QueuePoolTask(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v5; // rbx
  int v9; // eax
  int Error; // edi
  HANDLE v12; // rax
  HANDLE v13; // rax
  HANDLE hHandle; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  __int128 v16; // [rsp+50h] [rbp-10h] BYREF
  DWORD dwindex; // [rsp+98h] [rbp+38h] BYREF

  hHandle = 0LL;
  v5 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  if ( (a2 & 0x60) == 0 )
    goto LABEL_2;
  v12 = Windows::Internal::ComTaskPool::s_hEventCache;
  if ( Windows::Internal::ComTaskPool::s_hEventCache )
  {
    Windows::Internal::ComTaskPool::s_hEventCache = 0LL;
    hHandle = v12;
LABEL_2:
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v15);
    v9 = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(hHandle, a1, a2, a3, a4, &v16, &v15);
    v5 = v15;
    Error = v9;
    goto LABEL_3;
  }
  hHandle = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( hHandle )
    goto LABEL_2;
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
    goto LABEL_2;
LABEL_3:
  ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  Windows::Internal::ComTaskPool::TaskList::Clear((Windows::Internal::ComTaskPool::TaskList *)&v16);
  if ( Error >= 0 && v5 )
  {
    Error = 0;
    if ( WaitForSingleObject(*(HANDLE *)(v5 + 56), 0xFFFFFFFF) == -1 )
      Error = ResultFromKnownLastError();
    if ( (*(_BYTE *)(v5 + 132) & 2) == 0 )
    {
      CloseHandle(*(HANDLE *)(v5 + 56));
      *(_QWORD *)(v5 + 56) = 0LL;
    }
    if ( Error >= 0 )
      Error = *(_DWORD *)(v5 + 48);
  }
  if ( hHandle )
  {
    if ( Error >= 0 )
    {
      if ( (a2 & 0x40) != 0 )
      {
        while ( CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &hHandle, &dwindex) < 0 && WaitForSingleObject(hHandle, 0) )
          Sleep(1u);
      }
      else if ( (a2 & 0x20) != 0 )
      {
        WaitForSingleObject(hHandle, 0xFFFFFFFF);
      }
    }
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( !Windows::Internal::ComTaskPool::s_hEventCache )
    {
      v13 = hHandle;
      hHandle = 0LL;
      Windows::Internal::ComTaskPool::s_hEventCache = v13;
    }
    ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( hHandle )
      CloseHandle(hHandle);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v15);
  return (unsigned int)Error;
}
