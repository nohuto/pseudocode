/*
 * XREFs of ?SetInternalActivationCallback@CDelayedActivationBase@@UEAAXPEAUIInternalActivationCallback@@@Z @ 0x1801DFCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CDelayedActivationBase::SetInternalActivationCallback(
        CDelayedActivationBase *this,
        struct IInternalActivationCallback *a2)
{
  __int64 v4; // rbx

  if ( *((struct IInternalActivationCallback **)this + 2) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IInternalActivationCallback *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
