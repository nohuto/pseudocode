/*
 * XREFs of ?SubmitCommandToImplicitQueue@DXGCONTEXT@@QEAAJPEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callers:
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 *     ?SubmitPresentLda@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@IPEAPEAV1@PEAVDXGALLOCATION@@PEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGCONTEXT::SubmitCommandToImplicitQueue(
        DXGCONTEXT *this,
        struct VIDSCH_SUBMIT_DATA_BASE *a2,
        __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // r8

  v3 = *((_QWORD *)this + 2);
  if ( (*((_DWORD *)this + 98) & 0x10) == 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, struct VIDSCH_SUBMIT_DATA_BASE *, __int64, DXGCONTEXT *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 736LL) + 8LL) + 448LL))(
             *((_QWORD *)this + 32),
             a2,
             a3,
             this);
  }
  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 736LL) + 8LL);
  return (*(__int64 (__fastcall **)(_QWORD, struct VIDSCH_SUBMIT_DATA_BASE *, __int64, DXGCONTEXT *))(v4 + 456))(
           *((_QWORD *)this + 36),
           a2,
           v4,
           this);
}
