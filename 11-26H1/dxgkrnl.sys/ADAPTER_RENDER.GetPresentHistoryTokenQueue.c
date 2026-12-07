/*
 * XREFs of ?GetPresentHistoryTokenQueue@ADAPTER_RENDER@@QEAAPEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAVDXGAUTOPUSHLOCK@@H@Z
 * Callers:
 *     ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 *     DxgkGetPresentHistoryReadyEvent
 * Callees:
 *     ??0DXGPRESENTHISTORYTOKENQUEUE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPRESENTHISTORYTOKENQUEUE@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Initialize@DXGPRESENTHISTORYTOKENQUEUE@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

struct DXGPRESENTHISTORYTOKENQUEUE *__fastcall ADAPTER_RENDER::GetPresentHistoryTokenQueue(
        ADAPTER_RENDER *this,
        struct DXGAUTOPUSHLOCK *a2,
        int a3)
{
  __int64 CurrentProcess; // rax
  const void **v7; // rsi
  unsigned int ProcessSessionId; // edi
  __int64 v9; // rbp
  __int64 v10; // r14
  struct DXGPRESENTHISTORYTOKENQUEUE *result; // rax
  DXGPRESENTHISTORYTOKENQUEUE *v12; // rax
  const wchar_t *v13; // r9
  unsigned int v14; // r15d
  SIZE_T v15; // rax
  char *v16; // rax
  char *v17; // rdi
  DXGPRESENTHISTORYTOKENQUEUE *v18; // rax
  DXGPRESENTHISTORYTOKENQUEUE *v19; // rdi

  CurrentProcess = PsGetCurrentProcess(this, a2);
  v7 = (const void **)((char *)this + 1016);
  ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
  v9 = ProcessSessionId;
  v10 = 8LL * ProcessSessionId;
  if ( ProcessSessionId >= *((_DWORD *)this + 252)
    || (result = *(struct DXGPRESENTHISTORYTOKENQUEUE **)((char *)*v7 + v10)) == 0LL )
  {
    if ( !a3 )
    {
      return 0LL;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK(a2);
    DXGAUTOPUSHLOCK::AcquireExclusive(a2);
    if ( ProcessSessionId >= *((_DWORD *)this + 252) )
    {
      v14 = ProcessSessionId + 4;
      v15 = 8LL * (ProcessSessionId + 4);
      if ( !is_mul_ok(ProcessSessionId + 4, 8uLL) )
      {
        v15 = -1LL;
      }
      v16 = (char *)operator new[](v15, 0x4B677844u, POOL_FLAG_PAGED);
      v17 = v16;
      if ( !v16 )
      {
        WdLogSingleEntry2(2LL, (__int64)this, v9);
        v13 = L"No memory for the new Present History Token queue session table on ADAPTER_RENDER 0x%I64x for session 0x%I64x";
        WdLogGlobalForLineNumber = 2609;
LABEL_8:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v13, (__int64)this, v9, 0LL, 0LL, 0LL);
        return 0LL;
      }
      if ( *v7 )
      {
        memmove(v16, *v7, 8LL * *((unsigned int *)this + 252));
      }
      memset(&v17[8 * *((unsigned int *)this + 252)], 0, 8LL * (v14 - *((_DWORD *)this + 252)));
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete((void *)*v7);
      *v7 = v17;
      *((_DWORD *)this + 252) = v14;
    }
    if ( *(_QWORD *)((char *)*v7 + v10) )
    {
      return *(struct DXGPRESENTHISTORYTOKENQUEUE **)((char *)*v7 + v10);
    }
    v12 = (DXGPRESENTHISTORYTOKENQUEUE *)operator new(0x4850uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
    if ( v12 )
    {
      v18 = DXGPRESENTHISTORYTOKENQUEUE::DXGPRESENTHISTORYTOKENQUEUE(v12);
      v19 = v18;
      if ( v18 )
      {
        if ( DXGPRESENTHISTORYTOKENQUEUE::Initialize(v18) < 0 )
        {
          DXGPRESENTHISTORYTOKENQUEUE::~DXGPRESENTHISTORYTOKENQUEUE(v19);
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v19);
          return 0LL;
        }
        *(_QWORD *)((char *)*v7 + v10) = v19;
        return *(struct DXGPRESENTHISTORYTOKENQUEUE **)((char *)*v7 + v10);
      }
    }
    WdLogSingleEntry2(2LL, (__int64)this, v9);
    v13 = L"No memory for the new Present History Token queue on ADAPTER_RENDER 0x%I64x for session 0x%I64x";
    WdLogGlobalForLineNumber = 2645;
    goto LABEL_8;
  }
  return result;
}
