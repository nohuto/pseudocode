/*
 * XREFs of ?xxxDeliverRestoreFocusMessage@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     xxxProcessEventMessage
 *     xxxSetModernAppWindow
 *     xxxSysCommand
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ?IsPartOfCompositeApplication@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxSendMessage
 */

void __fastcall xxxDeliverRestoreFocusMessage(struct tagWND *a1, __int64 a2)
{
  struct tagWND *v2; // rbx
  struct tagQ **v3; // rdi
  __int64 v4; // rdx

  v2 = a1;
  if ( *(char *)(*((_QWORD *)a1 + 5) + 232LL) < 0 )
  {
    v2 = *(struct tagWND **)(*((_QWORD *)a1 + 2) + 1648LL);
  }
  if ( v2 )
  {
    v3 = (struct tagQ **)*((_QWORD *)v2 + 2);
    if ( v3[58] == *(struct tagQ **)(W32GetUserSessionState(a1, a2) + 20056) )
    {
      if ( (unsigned int)CoreWindowProp::IsPartOfCompositeApplication(v2, v4) )
      {
        if ( v3 == (struct tagQ **)PtiCurrent() )
        {
          xxxSendMessage(v2, 763LL, 0LL, 0LL);
        }
        else
        {
          PostEventMessageEx((struct tagTHREADINFO *)v3, v3[58], 0x1Du, v2, 0, 0LL, 0LL, 0LL);
        }
      }
    }
  }
}
