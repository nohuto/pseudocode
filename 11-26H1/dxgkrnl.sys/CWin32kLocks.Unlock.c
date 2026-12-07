/*
 * XREFs of ?Unlock@CWin32kLocks@@QEAAXXZ
 * Callers:
 *     ?Lock@CWin32kLocks@@QEAAJPEAUHWND__@@HHH@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall CWin32kLocks::Unlock(CWin32kLocks *this)
{
  __int64 v2; // rcx

  if ( *((_QWORD *)this + 2) )
  {
    (*(void (**)(void))(*((_QWORD *)this + 3) + 24LL))();
    *((_QWORD *)this + 2) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    v2 = *((_QWORD *)this + 5);
    if ( v2 )
    {
      if ( *((_DWORD *)this + 13) )
      {
        (*(void (__fastcall **)(__int64, bool))(*((_QWORD *)this + 4) + 296LL))(v2, *((_DWORD *)this + 12) == 0);
      }
      (*(void (__fastcall **)(_QWORD))(*((_QWORD *)this + 4) + 280LL))(*((unsigned int *)this + 14));
      *((_QWORD *)this + 5) = 0LL;
      *((_QWORD *)this + 6) = 0LL;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 3) + 304LL))(*(_QWORD *)this, 0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 3) + 64LL))(*(_QWORD *)this, *((_QWORD *)this + 1));
    *(_QWORD *)this = 0LL;
  }
}
