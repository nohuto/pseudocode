/*
 * XREFs of ?CsExitInitiatedWnfCallbackInternal@DXGGLOBAL@@QEAAX_K_J@Z
 * Callers:
 *     ?CsExitInitiatedWnfCallback@@YAJPEAU_EX_WNF_SUBSCRIPTION@@PEBU_WNF_STATE_NAME@@KKPEBU_WNF_TYPE_ID@@PEAX@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?Release@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseComponentReferencesHelper@DXGGLOBAL@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SetPowerComponentActiveCBInternal@DXGADAPTER@@QEAAXIEK@Z
 *     __security_check_cookie
 */

void __fastcall DXGGLOBAL::CsExitInitiatedWnfCallbackInternal(DXGGLOBAL *this, __int64 a2, LARGE_INTEGER a3)
{
  char v4; // r15
  _QWORD **v5; // r12
  LARGE_INTEGER v6; // rdi
  _QWORD *v7; // r14
  __int64 v8; // rbx
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  __int64 v11; // rsi
  LARGE_INTEGER v12; // rax
  char v13; // dl
  ULONG v14; // esi
  volatile __int32 *v15; // rdi
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v18[3]; // [rsp+3Ch] [rbp-C4h] BYREF
  LONGLONG v19; // [rsp+48h] [rbp-B8h] BYREF
  DXGGLOBAL *v20; // [rsp+50h] [rbp-B0h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-A8h] BYREF
  DXGADAPTERLISTLOCK *v22[3]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v23[144]; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+110h] [rbp+10h] BYREF
  void *v25; // [rsp+120h] [rbp+20h]
  int v26; // [rsp+128h] [rbp+28h]
  int v27; // [rsp+12Ch] [rbp+2Ch]
  _DWORD *v28; // [rsp+130h] [rbp+30h]
  __int64 v29; // [rsp+138h] [rbp+38h]
  int *v30; // [rsp+140h] [rbp+40h]
  __int64 v31; // [rsp+148h] [rbp+48h]
  LONGLONG *v32; // [rsp+150h] [rbp+50h]
  __int64 v33; // [rsp+158h] [rbp+58h]

  PerformanceFrequency = a3;
  v20 = this;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)this + 520, 1, 0) && *((_QWORD *)this + 239) != a2 )
  {
    *((_QWORD *)this + 239) = a2;
    v4 = 0;
    DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v22, (DXGGLOBAL *)((char *)this + 680));
    DXGAUTOADAPTERLISTLOCK::AcquireShared(v22);
    v5 = (_QWORD **)((char *)this + 808);
    v6 = PerformanceFrequency;
    v7 = *v5;
LABEL_4:
    while ( v7 != v5 && v7 )
    {
      v8 = (__int64)v7;
      v7 = (_QWORD *)*v7;
      if ( *(_QWORD *)(v8 + 3240) && *(_DWORD *)(v8 + 3492) && *(_DWORD *)(v8 + 3480) )
      {
        _m_prefetchw((const void *)(v8 + 24));
        v9 = *(_QWORD *)(v8 + 24);
        do
        {
          if ( !v9 )
          {
            WdLogSingleEntry1(3LL, v8);
            WdLogGlobalForLineNumber = 1191;
            goto LABEL_4;
          }
          v10 = v9;
          v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 24), v9 + 1, v9);
        }
        while ( v10 != v9 );
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v23, (struct DXGADAPTER *const)v8, 0LL);
        DXGADAPTER::ReleaseReference((DXGADAPTER *)v8);
        v11 = (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v23, 0LL);
        PerformanceFrequency.QuadPart = 0LL;
        v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
        if ( (unsigned int)dword_140168660 > 5
          && (qword_140168670 & 0x400000000004LL) != 0
          && (qword_140168678 & 0x400000000004LL) == qword_140168678 )
        {
          v19 = 1000000 * (v12.QuadPart - v6.QuadPart) / PerformanceFrequency.QuadPart;
          v17 = *(_DWORD *)(v8 + 424);
          v18[0] = *(_DWORD *)(v8 + 420);
          v32 = &v19;
          v30 = &v17;
          v28 = v18;
          UserData.Ptr = (ULONGLONG)off_140168668;
          *(_DWORD *)&EventDescriptor.Level = 5;
          EventDescriptor.Keyword = 0x400000000004LL;
          v33 = 8LL;
          v31 = 4LL;
          v29 = 4LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          UserData.Size = *(unsigned __int16 *)off_140168668;
          v25 = &unk_140146F52;
          UserData.Reserved = 2;
          v26 = 82;
          v27 = 1;
          v18[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EtwWriteTransfer(qword_140168680, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
        }
        if ( (int)v11 < 0 )
        {
          WdLogSingleEntry2(3LL, v8, v11);
          WdLogGlobalForLineNumber = 1186;
        }
        else
        {
          v13 = 0;
          v14 = 0;
          if ( *(_DWORD *)(v8 + 3480) )
          {
            do
            {
              if ( !*(_DWORD *)(*(_QWORD *)(v8 + 3336) + 520LL * v14 + 208) )
              {
                DXGADAPTER::SetPowerComponentActiveCBInternal((DXGADAPTER *)v8, v14, 1u, 0);
                v13 = 1;
              }
              ++v14;
            }
            while ( v14 < *(_DWORD *)(v8 + 3480) );
            if ( v13 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v8 + 4016));
              v4 = 1;
            }
          }
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v23);
      }
    }
    v15 = (volatile __int32 *)v20;
    if ( v4 && KeSetTimer((PKTIMER)v20 + 30, (LARGE_INTEGER)-10000000LL, (PKDPC)v20 + 31) )
    {
      DXGAUTOADAPTERLISTLOCK::Release((DXGAUTOADAPTERLISTLOCK *)v22);
      DXGGLOBAL::ReleaseComponentReferencesHelper((DXGGLOBAL *)v15);
    }
    _InterlockedExchange(v15 + 520, 0);
    DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v22);
  }
}
