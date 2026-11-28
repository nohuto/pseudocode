/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18006BEDC
 * Callers:
 *     _lambda_1df17321159e7c6b23e8ffac5d202fb6_::operator() @ 0x18004DBA8 (_lambda_1df17321159e7c6b23e8ffac5d202fb6_--operator().c)
 *     _lambda_6e6de6877d08971766f2d1283feebc0c_::operator() @ 0x180071DC0 (_lambda_6e6de6877d08971766f2d1283feebc0c_--operator().c)
 *     _lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_::operator() @ 0x18025DFA0 (_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_--operator().c)
 *     _lambda_9f37cfdc7bed9d393d866ee7c5ca0047_::operator() @ 0x18025E064 (_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_--operator().c)
 *     ?InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x18049A200 (-InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     _lambda_d546097c6878b8b67deeeab67c3549e1_::operator() @ 0x1804B0154 (_lambda_d546097c6878b8b67deeeab67c3549e1_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z @ 0x180250E48 (-AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall wil::ActivityBase<1,35184372088832,5>::ContinueOnCurrentThread(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v5; // rsi
  const GUID *v6; // r8
  REGHANDLE v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rsi
  DWORD v10; // r15d
  unsigned __int64 v11; // r14
  _DWORD *i; // rax
  _DWORD *v13; // rcx
  signed __int64 v14; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-38h] BYREF
  int v19; // [rsp+50h] [rbp-30h]
  int v20; // [rsp+54h] [rbp-2Ch]
  void *v21; // [rsp+58h] [rbp-28h]
  int v22; // [rsp+60h] [rbp-20h]
  int v23; // [rsp+64h] [rbp-1Ch]
  DWORD *p_CurrentThreadId; // [rsp+68h] [rbp-18h]
  __int64 v25; // [rsp+70h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)v2 == 1 )
  {
    v5 = *(_QWORD *)(v2 + 40);
    if ( *(_DWORD *)v5 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v25 = 4LL;
      v6 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = *(unsigned __int16 **)(v5 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18062411C - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v7 = *(_QWORD *)(v5 + 32);
      EventDescriptor.Keyword = 0LL;
      v19 = *UserData;
      v21 = &unk_180624127;
      v20 = 2;
      v22 = 44;
      v23 = 1;
      EventWriteTransfer(v7, &EventDescriptor, v6, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    v8 = *(_QWORD *)(a1 + 48);
    *(_BYTE *)(a2 + 24) = 0;
    *(_DWORD *)a2 = *(_DWORD *)(v8 + 48);
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(v8 + 56);
    if ( *(_BYTE *)(v8 + 72) )
      wil::details::StoredCallContextInfo::AssignMessage(
        (wil::details::StoredCallContextInfo *)a2,
        *(const unsigned __int16 **)(v8 + 64));
    else
      *(_QWORD *)(a2 + 16) = *(_QWORD *)(v8 + 64);
    v9 = (_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 32) = 0LL;
    *(_QWORD *)(a2 + 40) = a1;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_DWORD *)(a2 + 56) = 0;
    *(_QWORD *)(a2 + 64) = a2;
    v10 = GetCurrentThreadId();
    v11 = v10 % 0x14uLL;
    for ( i = (_DWORD *)wil::details::g_threadFailureCallbacks[v11]; i; i = (_DWORD *)*((_QWORD *)i + 2) )
    {
      if ( i[2] == v10 )
        goto LABEL_14;
    }
    v13 = malloc(0x18uLL);
    if ( v13 )
    {
      *(_QWORD *)v13 = 0LL;
      v13[2] = v10;
      *((_QWORD *)v13 + 2) = 0LL;
      _m_prefetchw(&wil::details::g_threadFailureCallbacks[v11]);
      do
      {
        v14 = wil::details::g_threadFailureCallbacks[v11];
        *((_QWORD *)v13 + 2) = v14;
      }
      while ( v14 != _InterlockedCompareExchange64(
                       &wil::details::g_threadFailureCallbacks[v11],
                       (signed __int64)v13,
                       v14) );
      i = v13;
    }
    else
    {
      i = 0LL;
    }
LABEL_14:
    *v9 = i;
    if ( i )
    {
      *(_QWORD *)(a2 + 48) = *(_QWORD *)i;
      *(_QWORD *)i = v9;
      *(_DWORD *)(a2 + 56) = GetCurrentThreadId();
    }
  }
  else
  {
    memset_0((void *)a2, 0, 0x20uLL);
    *(_QWORD *)(a2 + 32) = 0LL;
    *(_QWORD *)(a2 + 40) = 0LL;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_DWORD *)(a2 + 56) = 0;
    *(_QWORD *)(a2 + 64) = 0LL;
  }
  return a2;
}
