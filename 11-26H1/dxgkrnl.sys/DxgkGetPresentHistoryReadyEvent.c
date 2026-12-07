/*
 * XREFs of DxgkGetPresentHistoryReadyEvent
 * Callers:
 *     ?Initialize@CAdapter@@IEAAJAEBUCSM_TOKEN_ADAPTER_INFO@@@Z
 * Callees:
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetPresentHistoryTokenQueue@ADAPTER_RENDER@@QEAAPEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAVDXGAUTOPUSHLOCK@@H@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkGetPresentHistoryReadyEvent(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  struct DXGPROCESS *Current; // rax
  unsigned int v5; // ebx
  struct DXGADAPTER *v6; // rdi
  __int64 v7; // rdx
  struct DXGADAPTER **v8; // rax
  int PairingAdapters; // eax
  __int64 v10; // r14
  struct _KTHREAD **v11; // rbx
  struct DXGPRESENTHISTORYTOKENQUEUE *PresentHistoryTokenQueue; // rax
  __int64 v13; // rbx
  void *v14; // rcx
  DXGADAPTER *v16; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp-11h] BYREF
  DXGADAPTER *v18[2]; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v19[80]; // [rsp+70h] [rbp+7h] BYREF
  struct DXGADAPTER *v20; // [rsp+E0h] [rbp+77h] BYREF

  v3 = (unsigned int)a1;
  Current = DXGPROCESS::GetCurrent(a1, (__int64)a2);
  if ( Current )
  {
    v20 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v18, v3, Current, &v20, 1);
    v6 = v20;
    if ( v20 )
    {
      v16 = 0LL;
      v8 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v16);
      PairingAdapters = DxgkpGetPairingAdapters(v6, 0, v8, &v17, 0LL, 0LL, 0);
      v10 = PairingAdapters;
      if ( PairingAdapters >= 0 )
      {
        v11 = (struct _KTHREAD **)*((_QWORD *)v16 + 405);
        DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19, v11 + 122, 0);
        DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v19);
        PresentHistoryTokenQueue = ADAPTER_RENDER::GetPresentHistoryTokenQueue(
                                     (ADAPTER_RENDER *)v11,
                                     (struct DXGAUTOPUSHLOCK *)v19,
                                     1);
        v13 = (__int64)PresentHistoryTokenQueue;
        if ( PresentHistoryTokenQueue )
        {
          v14 = (void *)*((_QWORD *)PresentHistoryTokenQueue + 9);
          *a2 = v14;
          if ( v14 )
          {
            ObfReferenceObject(v14);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
            DXGADAPTER_REFERENCE::Assign(&v16, 0LL);
            v5 = 0;
          }
          else
          {
            WdLogSingleEntry3(2LL, (__int64)PresentHistoryTokenQueue, v16 != 0LL, -1073741823LL);
            WdLogGlobalForLineNumber = 6997;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to get present histroy ready event from token queue 0x%I64x for adapter 0x%I64x, returning 0x%I64x",
              v13,
              v16 != 0LL,
              -1073741823LL,
              0LL,
              0LL);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
            DXGADAPTER_REFERENCE::Assign(&v16, 0LL);
            v5 = -1073741823;
          }
        }
        else
        {
          *a2 = 0LL;
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
          DXGADAPTER_REFERENCE::Assign(&v16, 0LL);
          v5 = -1073741801;
        }
      }
      else
      {
        WdLogSingleEntry2(2LL, (__int64)v6, PairingAdapters);
        WdLogGlobalForLineNumber = 6970;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to get pairing adapters from adapter 0x%I64x for DxgkGetPresentHistoryReadyEvent (Status = 0x%I64x)!",
          (__int64)v6,
          v10,
          0LL,
          0LL,
          0LL);
        DXGADAPTER_REFERENCE::Assign(&v16, 0LL);
        v5 = v10;
      }
    }
    else
    {
      v7 = v3;
      v5 = -1073741811;
      WdLogSingleEntry2(3LL, v7, -1073741811LL);
      WdLogGlobalForLineNumber = 6950;
    }
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v18);
  }
  else
  {
    v5 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6939;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return v5;
}
