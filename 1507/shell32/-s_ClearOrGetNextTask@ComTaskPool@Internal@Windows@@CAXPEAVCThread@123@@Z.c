/*
 * XREFs of ?s_ClearOrGetNextTask@ComTaskPool@Internal@Windows@@CAXPEAVCThread@123@@Z @ 0x18007D394
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18007CBCC (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x18001A8C0 (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 *     ?SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoolTask@34@@Z @ 0x18007D248 (-SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoo.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007D470 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007D4C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x1800B7318 (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z @ 0x1801E69CC (-Eligible@CThread@ComTaskPool@Internal@Windows@@QEBA_NW4TaskApartment@34@W4TaskOptions@34@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::s_ClearOrGetNextTask(
        struct Windows::Internal::ComTaskPool::CThread *a1)
{
  struct Windows::Internal::ComTaskPool::TaskData *v2; // rbp
  unsigned int *v3; // rbx
  void *v4; // rbx
  __int64 (__fastcall *v5)(void *); // rsi
  __int64 v6; // rax
  DWORD TickCount; // eax
  unsigned int v8; // edx
  void *v9; // [rsp+30h] [rbp-28h] BYREF

  v9 = 0LL;
  v2 = 0LL;
  AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  v3 = (unsigned int *)*((_QWORD *)a1 + 3);
  if ( v3 )
  {
    *((_QWORD *)a1 + 3) = *((_QWORD *)v3 + 3);
    *((_QWORD *)v3 + 3) = 0LL;
    if ( *((unsigned int **)a1 + 4) == v3 )
      *((_QWORD *)a1 + 4) = 0LL;
  }
  else
  {
    v3 = (unsigned int *)Windows::Internal::ComTaskPool::s_taskFloodingList;
    if ( !Windows::Internal::ComTaskPool::s_taskFloodingList )
      goto LABEL_3;
    Windows::Internal::ComTaskPool::s_taskFloodingList = *(_QWORD *)(Windows::Internal::ComTaskPool::s_taskFloodingList
                                                                   + 24);
    *((_QWORD *)v3 + 3) = 0LL;
    v6 = qword_1807180A8;
    if ( (unsigned int *)qword_1807180A8 == v3 )
      v6 = 0LL;
    qword_1807180A8 = v6;
    if ( !v3 )
      goto LABEL_3;
    if ( v3[2] != *((_DWORD *)a1 + 34)
      || !(unsigned __int8)Windows::Internal::ComTaskPool::CThread::Eligible(a1, *v3, v3[1]) )
    {
      v2 = (struct Windows::Internal::ComTaskPool::TaskData *)v3;
      v3 = 0LL;
    }
    if ( !v3 )
    {
LABEL_3:
      *((_BYTE *)a1 + 97) = 0;
      v4 = (void *)*((_QWORD *)a1 + 18);
      *((_QWORD *)a1 + 18) = 0LL;
      goto LABEL_4;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  TickCount = GetTickCount();
  Windows::Internal::ComTaskPool::CThread::SetThreadTask((__int64)a1, (__int64)v3, TickCount, 0LL, &v9);
  Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(
    (Windows::Internal::ComTaskPool::TaskData *)v3,
    v8);
  v4 = v9;
LABEL_4:
  ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  if ( v4 )
  {
    v5 = *(__int64 (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL);
    if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
    else
      v5(v4);
  }
  if ( v2 )
    Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(v2);
}
