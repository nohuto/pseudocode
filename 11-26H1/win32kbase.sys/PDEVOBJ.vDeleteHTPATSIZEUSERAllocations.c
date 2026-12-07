/*
 * XREFs of ?vDeleteHTPATSIZEUSERAllocations@PDEVOBJ@@QEAAXXZ
 * Callers:
 *     _PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()
 *     vUnreferencePdevWorker
 * Callees:
 *     ?EngTryFreeUserMem@@YA_NPEAX@Z
 */

void __fastcall PDEVOBJ::vDeleteHTPATSIZEUSERAllocations(PDEVOBJ *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 CurrentProcessWin32Process; // rax

  v2 = *(_QWORD *)this;
  if ( (*(_DWORD *)(v2 + 40) & 0x400000) != 0 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(v2 + 1776) + 56LL);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( v3 == CurrentProcessWin32Process )
    {
      EngTryFreeUserMem(*(void **)(*(_QWORD *)this + 2400LL));
      EngTryFreeUserMem(*(void **)(*(_QWORD *)this + 2408LL));
      EngTryFreeUserMem(*(void **)(*(_QWORD *)this + 2416LL));
    }
  }
}
