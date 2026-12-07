/*
 * XREFs of ?EndDisplayCalloutBatch@ADAPTER_DISPLAY@@QEAAJXZ
 * Callers:
 *     DxgkEndDisplayCalloutBatch
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?SubmitBatch@DXGDISPLAYCALLOUTQUEUE@@QEAAJPEAU_LIST_ENTRY@@_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::EndDisplayCalloutBatch(struct _LIST_ENTRY *this)
{
  unsigned int v2; // ebx
  DXGADAPTER *Flink; // rcx
  struct _LUID *v5; // rdx
  _LIST_ENTRY **v6; // r11
  _BYTE v7[24]; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int64 v8; // [rsp+70h] [rbp+8h] BYREF

  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner((ADAPTER_DISPLAY *)this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9199;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 9199LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v7, (struct DXGFASTMUTEX *const)&this[34].Blink, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v7);
  if ( !LOBYTE(this[37].Blink) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9204;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_DisplayCalloutBatchStarted", 9204LL, 0LL, 0LL, 0LL, 0LL);
  }
  LOBYTE(this[37].Blink) = 0;
  if ( this[38].Flink == &this[38] )
  {
    v2 = 0;
  }
  else
  {
    DXGGLOBAL::GetGlobal();
    Flink = (DXGADAPTER *)this[1].Flink;
    v8 = 0LL;
    DXGADAPTER::IsAdapterSessionized(Flink, v5, 0LL, &v8);
    v2 = DXGDISPLAYCALLOUTQUEUE::SubmitBatch(v6, this + 38, v8);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v7);
  return v2;
}
