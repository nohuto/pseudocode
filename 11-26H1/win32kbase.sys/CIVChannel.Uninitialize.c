/*
 * XREFs of ?Uninitialize@CIVChannel@@QEAAXXZ
 * Callers:
 *     ?PreUninitialize@CHidInput@@EEAAXXZ
 *     ?PreUninitialize@CKeyboardSensor@@EEAAXXZ
 *     ?PreUninitialize@CMouseSensor@@EEAAXXZ
 *     IVWorkerThread
 * Callees:
 *     _guard_dispatch_icall
 *     isChildPartition
 */

void __fastcall CIVChannel::Uninitialize(CIVChannel *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // ebx
  void (__fastcall *v8)(_QWORD); // rax

  if ( isChildPartition((__int64)this, a2, a3) )
  {
    v7 = *((_DWORD *)this + 2);
    v8 = *(void (__fastcall **)(_QWORD))(W32GetUserSessionState(v5, v4, v6) + 20720);
    if ( v8 )
    {
      v8(v7);
    }
  }
}
