/*
 * XREFs of ?Disconnect@CApiPortClient@@AEAAXXZ
 * Callers:
 *     ??1CApiPortClient@@QEAA@XZ
 *     ?EnsureConnected@CApiPortClient@@AEAAJXZ
 *     ?WaitForDwmExit@@YAJPEAKPEAU_FILETIME@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CApiPortClient::Disconnect(CApiPortClient *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 40), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(__int64, __int64))v2)(v2, 1LL);
    }
    *((_QWORD *)this + 1) = 0LL;
  }
}
