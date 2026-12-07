/*
 * XREFs of ?Cleanup@SESSION_ADAPTER@@QEAAXXZ
 * Callers:
 *     ?RemoveAdapterFromSession@DXGSESSIONDATA@@QEAAJAEBU_LUID@@@Z
 *     DxgkDestroyCsrssProcess
 * Callees:
 *     ?DestroyCddDeviceAndContext@SESSION_ADAPTER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

void __fastcall SESSION_ADAPTER::Cleanup(SESSION_ADAPTER *this)
{
  unsigned int v1; // eax
  SESSION_ADAPTER *v3; // rdi
  SESSION_ADAPTER *v4; // r14
  int v5; // eax
  SESSION_ADAPTER *v6; // rcx
  SESSION_ADAPTER **v7; // rax
  DXGADAPTER *v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-68h]
  __int64 v10; // [rsp+20h] [rbp-68h]
  __int64 v11; // [rsp+28h] [rbp-60h]
  __int64 v12; // [rsp+28h] [rbp-60h]
  __int64 v13; // [rsp+30h] [rbp-58h]
  __int64 v14; // [rsp+30h] [rbp-58h]
  __int64 v15; // [rsp+38h] [rbp-50h]

  v1 = *((_DWORD *)this + 12);
  if ( v1 )
  {
    WdLogSingleEntry3(2LL, v1, *((int *)this + 3), *((unsigned int *)this + 2));
    v13 = *((unsigned int *)this + 2);
    v11 = *((int *)this + 3);
    v9 = *((unsigned int *)this + 12);
    WdLogGlobalForLineNumber = 2956;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Detected multiple reference leakage (0x%I64x) on session adapter for adapter 0x%I64x%08I64x",
      v9,
      v11,
      v13,
      0LL,
      0LL);
    *((_DWORD *)this + 12) = 0;
  }
  SESSION_ADAPTER::DestroyCddDeviceAndContext(this, *((struct DXGDEVICE **)this + 7));
  v3 = (SESSION_ADAPTER *)*((_QWORD *)this + 14);
  if ( v3 != (SESSION_ADAPTER *)((char *)this + 112) )
  {
    do
    {
      v4 = *(SESSION_ADAPTER **)v3;
      WdLogSingleEntry4(
        2LL,
        *((unsigned int *)v3 + 10),
        *((unsigned int *)v3 - 4),
        *((int *)this + 3),
        *((unsigned int *)this + 2));
      v15 = *((unsigned int *)this + 2);
      v14 = *((int *)this + 3);
      v12 = *((unsigned int *)v3 - 4);
      v10 = *((unsigned int *)v3 + 10);
      WdLogGlobalForLineNumber = 2987;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Detected multiple reference leakage (0x%I64x) on display source (0x%I64x) in session adapter for adapter 0x%I64x%08I64x",
        v10,
        v12,
        v14,
        v15,
        0LL);
      if ( *((_QWORD *)v3 + 7) || *((_QWORD *)v3 + 71) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2992;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(pDisplaySource->m_pCddPrimaryAllocation[0] == NULL) && (pDisplaySource->m_pCddShadowAllocation == NULL)",
          2992LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      memset((char *)v3 + 56, 0, 0x200uLL);
      v5 = 1 << *((_DWORD *)v3 - 4);
      *((_QWORD *)v3 + 71) = 0LL;
      *((_DWORD *)v3 + 10) = 0;
      *((_DWORD *)this + 26) &= ~v5;
      *((_QWORD *)v3 - 1) = 0LL;
      v6 = *(SESSION_ADAPTER **)v3;
      if ( *(SESSION_ADAPTER **)(*(_QWORD *)v3 + 8LL) != v3 || (v7 = (SESSION_ADAPTER **)*((_QWORD *)v3 + 1), *v7 != v3) )
      {
        __fastfail(3u);
      }
      *v7 = v6;
      v3 = v4;
      *((_QWORD *)v6 + 1) = v7;
      --*((_DWORD *)this + 27);
    }
    while ( v4 != (SESSION_ADAPTER *)((char *)this + 112) );
  }
  v8 = (DXGADAPTER *)*((_QWORD *)this + 2);
  if ( v8 )
  {
    DXGADAPTER::ReleaseReference(v8);
    *((_QWORD *)this + 2) = 0LL;
  }
}
