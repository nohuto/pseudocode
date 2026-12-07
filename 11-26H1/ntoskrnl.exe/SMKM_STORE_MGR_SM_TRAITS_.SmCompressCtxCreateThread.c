/*
 * XREFs of ?SmCompressCtxCreateThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@PEAKP6AXPEAX@Z@Z
 * Callers:
 *     ?SmCompressCtxBalancerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmCompressCtxStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@W4_ST_COMPRESSION_FORMAT@@@Z
 * Callees:
 *     ?SmCompressCtxCreateThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAPEAU_SM_COMPRESS_THREAD_PARAMS@1@PEAU_SM_COMPRESS_CONTEXT@1@K@Z
 *     ?SmCompressCtxDeleteThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_PARAMS@1@@Z
 *     KeWaitForSingleObject
 *     ObCloseHandle
 *     PsCreateSystemThreadEx
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCreateThread(
        __int64 a1,
        _EX_RUNDOWN_REF *a2,
        int *a3,
        void (__fastcall *a4)(_EX_RUNDOWN_REF **a1))
{
  __int64 v4; // rbx
  void (__fastcall *v5)(_EX_RUNDOWN_REF **); // rdi
  int v6; // r14d
  _EX_RUNDOWN_REF **ThreadParams; // rax
  _EX_RUNDOWN_REF **v10; // rsi
  int SystemThread; // edi
  __int128 Object; // [rsp+50h] [rbp-20h] BYREF
  char *v14; // [rsp+60h] [rbp-10h]
  HANDLE Handle; // [rsp+A0h] [rbp+30h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v5 = a4;
  v14 = 0LL;
  v6 = 0;
  Handle = 0LL;
  Object = 0LL;
  if ( a4 )
  {
    goto LABEL_2;
  }
  if ( *(_DWORD *)(v4 + 44) - *(_DWORD *)(v4 + 40) >= 0 )
  {
LABEL_17:
    SystemThread = -1073741527;
    goto LABEL_8;
  }
  v6 = 1;
  if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(v4 + 44)) > *(_DWORD *)(v4 + 40) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 44));
    goto LABEL_17;
  }
  v5 = SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxWorkerThread;
LABEL_2:
  ThreadParams = (_EX_RUNDOWN_REF **)SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCreateThreadParams(a1, v6);
  v10 = ThreadParams;
  if ( ThreadParams )
  {
    ThreadParams[1] = a2;
    v14 = (char *)&Object + 8;
    *((_QWORD *)&Object + 1) = (char *)&Object + 8;
    LOWORD(Object) = 0;
    BYTE2(Object) = 6;
    DWORD1(Object) = 0;
    ThreadParams[2] = (_EX_RUNDOWN_REF *)&Object;
    SystemThread = PsCreateSystemThreadEx(
                     (__int64)&Handle,
                     0x1FFFFF,
                     0LL,
                     a2[268].Count,
                     0LL,
                     (__int64)v5,
                     (__int64)ThreadParams,
                     0LL,
                     a3);
    if ( SystemThread >= 0 )
    {
      SystemThread = 0;
      KeWaitForSingleObject(&Object, WrKernel, 0, 0, 0LL);
      goto LABEL_8;
    }
  }
  else
  {
    SystemThread = -1073741670;
  }
  if ( v6 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 44));
  }
  if ( v10 )
  {
    SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxDeleteThreadParams(v10);
  }
LABEL_8:
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  return (unsigned int)SystemThread;
}
