/*
 * XREFs of ?Create@CSharedCircularQueueProducer@@SAJV?$span@E$0?0@gsl@@IPEAPEAV1@@Z
 * Callers:
 *     ?CreatePointQueue@CDelegatedInkCanvas@@AEAAJXZ
 *     ?EnsureVailPerFrameDataHostReaderQueue@CSuperWetSource@@QEAAJI@Z
 * Callees:
 *     ??$?0E$0?0$0?0$0A@@?$span@$$CBE$0?0@gsl@@QEAA@AEBV?$span@E$0?0@1@@Z
 *     ?Create@CSharedCircularQueue@@SAJV?$span@$$CBE$0?0@gsl@@IPEAPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CSharedCircularQueueProducer::Create(__int64 *a1, unsigned int a2, volatile __int32 ***a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  volatile __int32 **v8; // rax
  volatile __int32 *v9; // rcx
  int v10[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  volatile __int32 **v13; // [rsp+68h] [rbp+20h] BYREF

  v13 = 0LL;
  *(_OWORD *)v10 = *(_OWORD *)gsl::span<unsigned char const,-1>::span<unsigned char const,-1>(v11, a1);
  v5 = CSharedCircularQueue::Create((unsigned int *)v10, a2, &v13);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = v13;
    *a3 = v13;
    v9 = *v8;
    _InterlockedExchange(*v8, 0);
    _InterlockedExchange(v9 + 1, 0);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      146LL,
      (__int64)"onecoreuap\\windows\\DWM\\common\\shared\\SharedCircularQueue.h",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
