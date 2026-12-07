/*
 * XREFs of ?RegisterInputDispatcherObjects@IOCPDispatcher@@UEAAJPEAXIPEAUInputDispatcherObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Cleanup@SensorIOCPWCP@IOCPDispatcher@@QEAAXXZ
 *     ?SetupIOCPForDispatcherHandle@IOCPDispatcher@@AEAAPEAXPEAX0W4WaitCompletionPacketPurpose@@I@Z
 *     Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall IOCPDispatcher::RegisterInputDispatcherObjects(
        IOCPDispatcher *this,
        void *a2,
        unsigned int a3,
        void **a4)
{
  _DWORD *v4; // r14
  __int64 v9; // rsi
  _DWORD *v10; // rdx
  __int64 v11; // r13
  __int64 v12; // r12
  __int64 v13; // rbp
  IOCPDispatcher::SensorIOCPWCP *v14; // rbx
  void *v15; // [rsp+20h] [rbp-48h]
  HANDLE v16; // [rsp+70h] [rbp+8h]

  v4 = (_DWORD *)((char *)this + 2568);
  if ( a3 + *((_DWORD *)this + 642) >= 0x40 )
  {
    return 3221225485LL;
  }
  v9 = 0LL;
  v10 = (_DWORD *)((char *)this + 2568);
  if ( a3 )
  {
    while ( 1 )
    {
      v11 = 3 * v9;
      LODWORD(v15) = v9 + *v4;
      v12 = (unsigned int)v9;
      v13 = 5LL * (unsigned int)v15;
      v16 = IOCPDispatcher::SetupIOCPForDispatcherHandle((__int64)this, 0LL, a4[3 * v9 + 1], 0x80000000, v15);
      if ( (unsigned int)Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !v16 )
        {
          break;
        }
      }
      *((_QWORD *)this + v13 + 3) = v16;
      v9 = (unsigned int)(v9 + 1);
      *((_QWORD *)this + v13 + 2) = a4[v11];
      *((_QWORD *)this + v13 + 1) = a4[v11 + 1];
      *((_QWORD *)this + v13 + 4) = a4[v11 + 2];
      *((_QWORD *)this + v13 + 5) = a2;
      if ( (unsigned int)v9 >= a3 )
      {
        v10 = (_DWORD *)((char *)this + 2568);
        goto LABEL_8;
      }
    }
    if ( (_DWORD)v9 )
    {
      v14 = (IOCPDispatcher *)((char *)this + 8);
      do
      {
        IOCPDispatcher::SensorIOCPWCP::Cleanup(v14);
        v14 = (IOCPDispatcher::SensorIOCPWCP *)((char *)v14 + 40);
        --v12;
      }
      while ( v12 );
    }
    return 3221225626LL;
  }
  else
  {
LABEL_8:
    *v10 = a3 + *v4;
    return 0LL;
  }
}
