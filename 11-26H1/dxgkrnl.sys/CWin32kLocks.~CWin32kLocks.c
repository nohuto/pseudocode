/*
 * XREFs of ??1CWin32kLocks@@QEAA@XZ
 * Callers:
 *     ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 *     DxgkPresent
 *     DxgkSubmitPresentToHwQueue
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall CWin32kLocks::~CWin32kLocks(CWin32kLocks *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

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
  v3 = *((_QWORD *)this + 5);
  if ( v3 )
  {
    if ( *((_DWORD *)this + 13) )
    {
      (*(void (__fastcall **)(__int64, bool))(*((_QWORD *)this + 4) + 296LL))(v3, *((_DWORD *)this + 12) == 0);
    }
    (*(void (__fastcall **)(_QWORD))(*((_QWORD *)this + 4) + 280LL))(*((unsigned int *)this + 14));
    *((_QWORD *)this + 5) = 0LL;
    *((_DWORD *)this + 12) = 0;
    *((_DWORD *)this + 13) = 0;
  }
}
