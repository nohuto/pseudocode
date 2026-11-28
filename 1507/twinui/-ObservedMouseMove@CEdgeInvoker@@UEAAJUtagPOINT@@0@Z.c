/*
 * XREFs of ?ObservedMouseMove@CEdgeInvoker@@UEAAJUtagPOINT@@0@Z @ 0x18000A210
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z @ 0x180045F50 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeInvoker::ObservedMouseMove(CEdgeInvoker *this, struct tagPOINT a2, struct tagPOINT a3)
{
  if ( !*((_BYTE *)this + 41) && !*((_BYTE *)this + 77) )
    (*(void (__fastcall **)(char *, struct tagPOINT, struct tagPOINT))(*((_QWORD *)this - 2) + 80LL))(
      (char *)this - 16,
      a2,
      a3);
  return 0LL;
}
