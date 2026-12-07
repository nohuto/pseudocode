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

void __fastcall xxxDeliverRestoreFocusMessage(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagWND *v4; // rbx
  struct tagQ **v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9

  v4 = a1;
  if ( *(char *)(*((_QWORD *)a1 + 5) + 232LL) < 0 )
  {
    v4 = *(struct tagWND **)(*((_QWORD *)a1 + 2) + 1648LL);
  }
  if ( v4 )
  {
    v5 = (struct tagQ **)*((_QWORD *)v4 + 2);
    if ( v5[58] == *(struct tagQ **)(W32GetUserSessionState(a1, a2, a3, a4) + 20056) )
    {
      if ( (unsigned int)CoreWindowProp::IsPartOfCompositeApplication(v4, v6, v7, v8) )
      {
        if ( v5 == (struct tagQ **)PtiCurrent() )
        {
          xxxSendMessage(v4, 763LL, 0LL, 0LL);
        }
        else
        {
          PostEventMessageEx((struct tagTHREADINFO *)v5, v5[58], 29LL, v4, 0, 0LL, 0LL, 0LL);
        }
      }
    }
  }
}
