/*
 * XREFs of ?CheckExclusiveOwnership@DXGGLOBAL@@QEAAEXZ
 * Callers:
 *     DxgkCheckExclusiveOwnership
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 */

char __fastcall DXGGLOBAL::CheckExclusiveOwnership(DXGGLOBAL *this)
{
  __int64 **v1; // r14
  __int64 *v2; // rbx
  char v3; // di
  __int64 *v4; // r15
  signed __int64 v5; // rax
  signed __int64 v6; // rtt
  __int64 v7; // rdx
  unsigned int v8; // ecx
  unsigned int v9; // r10d
  _QWORD *v10; // r11
  _QWORD *v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  unsigned int i; // ecx
  __int64 v15; // rdx
  DXGADAPTERLISTLOCK *v17[2]; // [rsp+30h] [rbp-89h] BYREF
  char v18; // [rsp+40h] [rbp-79h] BYREF
  char v19; // [rsp+41h] [rbp-78h]
  _BYTE v20[16]; // [rsp+48h] [rbp-71h] BYREF
  DXGADAPTER *v21; // [rsp+58h] [rbp-61h]
  char v22; // [rsp+60h] [rbp-59h]
  char *v23; // [rsp+68h] [rbp-51h]
  _BYTE v24[16]; // [rsp+88h] [rbp-31h] BYREF
  DXGADAPTER *v25; // [rsp+98h] [rbp-21h]
  char v26; // [rsp+A0h] [rbp-19h]
  char *v27; // [rsp+A8h] [rbp-11h]

  v1 = (__int64 **)((char *)this + 808);
  DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v17, (DXGGLOBAL *)((char *)this + 680));
  DXGAUTOADAPTERLISTLOCK::AcquireShared(v17);
  v2 = *v1;
  v3 = 1;
  while ( v2 != (__int64 *)v1 && v2 )
  {
    v4 = (__int64 *)*v2;
    _m_prefetchw(v2 + 3);
    v5 = v2[3];
    while ( v5 )
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange64(v2 + 3, v5 + 1, v5);
      if ( v6 == v5 )
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)&v18, (struct DXGADAPTER *const)v2, 0LL);
        DXGADAPTER::ReleaseReference((DXGADAPTER *)v2);
        if ( v2[404] )
        {
          _InterlockedAdd64(v2 + 3, 1uLL);
          KeEnterCriticalRegion();
          ExAcquirePushLockSharedEx((PULONG_PTR)v2 + 17, 0);
          _InterlockedAdd((volatile signed __int32 *)v2 + 38, 1u);
          if ( *((_DWORD *)v2 + 50) == 1 )
          {
            v7 = v2[404];
            v8 = 0;
            v9 = *(_DWORD *)(v7 + 96);
            v10 = (_QWORD *)(v7 + 128);
            v11 = (_QWORD *)(v7 + 128);
            while ( v8 < v9 )
            {
              v11 = (_QWORD *)(v7 + 128);
              v12 = 4024LL * v8;
              v13 = *(_QWORD *)(v7 + 128);
              if ( *(_QWORD *)(v13 + v12 + 728) && *(_DWORD *)(v13 + v12 + 736) == 2 )
              {
LABEL_35:
                _InterlockedDecrement((volatile signed __int32 *)v2 + 38);
                ExReleasePushLockSharedEx((PULONG_PTR)v2 + 17, 0);
                KeLeaveCriticalRegion();
                DXGADAPTER::ReleaseReference((DXGADAPTER *)v2);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v18);
                goto LABEL_36;
              }
              ++v8;
            }
            for ( i = 0; i < v9; ++i )
            {
              v15 = 4024LL * i;
              if ( *(_QWORD *)(*v11 + v15 + 728) && *(_DWORD *)(*v11 + v15 + 736) == 3 )
              {
                goto LABEL_35;
              }
              v11 = v10;
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)v2 + 38);
          ExReleasePushLockSharedEx((PULONG_PTR)v2 + 17, 0);
          KeLeaveCriticalRegion();
          DXGADAPTER::ReleaseReference((DXGADAPTER *)v2);
        }
        if ( v19 )
        {
          if ( v21 != v25 )
          {
            if ( !v22 )
            {
              WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v20, 0LL, 0LL);
              WdLogGlobalForLineNumber = 7850;
            }
            v22 = 0;
            if ( KeGetCurrentThread() != *((struct _KTHREAD **)v21 + 23) )
            {
              DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v21, v23);
            }
            v23 = 0LL;
          }
          if ( !v26 )
          {
            WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v24, 0LL, 0LL);
            WdLogGlobalForLineNumber = 7850;
          }
          v26 = 0;
          if ( KeGetCurrentThread() != *((struct _KTHREAD **)v25 + 23) )
          {
            DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v25, v27);
          }
          v27 = 0LL;
          v19 = 0;
        }
        COREACCESS::~COREACCESS((COREACCESS *)v24);
        COREACCESS::~COREACCESS((COREACCESS *)v20);
        break;
      }
    }
    v2 = v4;
  }
  v3 = 0;
LABEL_36:
  DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v17);
  return v3;
}
