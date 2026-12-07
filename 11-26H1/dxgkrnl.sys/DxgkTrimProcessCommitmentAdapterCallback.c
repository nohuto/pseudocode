/*
 * XREFs of ?DxgkTrimProcessCommitmentAdapterCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgkTrimProcessCommitmentAdapterCallback(struct DXGADAPTER *a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v13; // rcx
  __int64 v14; // r10
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v18; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v19; // [rsp+58h] [rbp-A8h]
  _BYTE v20[8]; // [rsp+68h] [rbp-98h] BYREF
  struct DXGADAPTER *v21; // [rsp+70h] [rbp-90h]
  char v22; // [rsp+78h] [rbp-88h]
  _BYTE v23[144]; // [rsp+80h] [rbp-80h] BYREF

  if ( a2[3] < a2[2] )
  {
    v21 = a1;
    v22 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v20);
    if ( *((_DWORD *)a1 + 50) == 1 && !*((_BYTE *)a1 + 209) )
    {
      v4 = *a2;
      v18 = 0LL;
      v19 = 0LL;
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v4 + 448), 0);
      *(_QWORD *)(v4 + 456) = KeGetCurrentThread();
      v5 = *a2;
      v6 = *(_QWORD **)(*a2 + 480LL);
      v7 = *a2 + 472LL;
      if ( *v6 != v7 )
      {
        goto LABEL_5;
      }
      *(_QWORD *)&v19 = *(_QWORD *)(*a2 + 480LL);
      *((_QWORD *)&v18 + 1) = v7;
      *v6 = (char *)&v18 + 8;
      *(_QWORD *)(v5 + 480) = (char *)&v18 + 8;
      v13 = *a2;
      *(_QWORD *)(v13 + 456) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 448), 0);
      KeLeaveCriticalRegion();
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int128 *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 405) + 760LL)
                                                                                          + 8LL)
                                                                              + 1096LL))(
             *(_QWORD *)(*((_QWORD *)a1 + 405) + 768LL),
             *a2,
             &v18,
             *((unsigned int *)a2 + 2)) == -1071775484 )
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v23, a1, 0LL);
        if ( (a2[1] & 2) != 0 || (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v23, 0LL) >= 0 )
        {
          v14 = *((_QWORD *)a1 + 405);
          v15 = a2[2] - a2[3];
          v16 = *((unsigned int *)a2 + 2);
          v17 = 0LL;
          (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *, __int64, __int64, __int64 *))(*(_QWORD *)(*(_QWORD *)(v14 + 760) + 8LL)
                                                                                          + 1088LL))(
            *(_QWORD *)(v14 + 768),
            *a2,
            &v18,
            v16,
            v15,
            &v17);
          a2[3] += v17;
        }
        else
        {
          WdLogSingleEntry1(3LL, (__int64)a1);
          WdLogGlobalForLineNumber = 973;
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v23);
      }
      v8 = *a2;
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v8 + 448), 0);
      *(_QWORD *)(v8 + 456) = KeGetCurrentThread();
      v9 = *((_QWORD *)&v18 + 1);
      if ( *(__int128 **)(*((_QWORD *)&v18 + 1) + 8LL) != (__int128 *)((char *)&v18 + 8)
        || (v10 = v19, *(__int128 **)v19 != (__int128 *)((char *)&v18 + 8)) )
      {
LABEL_5:
        __fastfail(3u);
      }
      *(_QWORD *)v19 = *((_QWORD *)&v18 + 1);
      *(_QWORD *)(v9 + 8) = v10;
      v11 = *a2;
      *(_QWORD *)(v11 + 456) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v11 + 448), 0);
      KeLeaveCriticalRegion();
    }
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v20);
  }
  return 0LL;
}
