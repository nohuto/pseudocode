/*
 * XREFs of ?SetMessageHandler@CImmersiveLauncherKeyStrokeForward@@UEAAJPEAUIMessageHandler@@@Z @ 0x1802A0A70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherKeyStrokeForward::SetMessageHandler(
        CImmersiveLauncherKeyStrokeForward *this,
        struct IMessageHandler *a2)
{
  __int64 v4; // rbx

  if ( *((struct IMessageHandler **)this + 4) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IMessageHandler *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
