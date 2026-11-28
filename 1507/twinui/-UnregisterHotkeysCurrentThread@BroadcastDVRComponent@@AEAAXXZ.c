/*
 * XREFs of ?UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ @ 0x18012B5C4
 * Callers:
 *     ?UnsubscribeFromServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18012B610 (-UnsubscribeFromServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall BroadcastDVRComponent::UnregisterHotkeysCurrentThread(BroadcastDVRComponent *this)
{
  unsigned int v1; // ebp
  __int64 v3; // rsi

  v1 = *((_DWORD *)this + 42);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 25);
    if ( v3 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 64LL))(*((_QWORD *)this + 25), v1);
      *((_DWORD *)this + 42) = 0;
    }
  }
}
