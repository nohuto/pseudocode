/*
 * XREFs of ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 * Callers:
 *     ?AltF4Callback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 *     ?GetCompositeAppFrameWindow@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetTopLevelHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsWindowShellCloakedComponentUIAware@@YA_NPEBUtagWND@@_N@Z
 *     _anonymous_namespace_::xxxSendNCActivateMessage
 *     xxxRealDefWindowProc
 *     xxxSetWindowData
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 */

struct tagWND *__fastcall CoreWindowProp::GetTopLevelHostForComponent(
        const struct tagWND *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const struct tagWND *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  struct tagWND *Host; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9

  v5 = 0LL;
  if ( (unsigned int)CoreWindowProp::IsComponent(a1, a2, a3, a4) )
  {
    v5 = a1;
    do
    {
      Host = CoreWindowProp::GetHost(v5, v6, v7, v8);
      v5 = Host;
    }
    while ( Host && (unsigned int)CoreWindowProp::IsComponent(Host, v11, v12, v13) );
  }
  return v5;
}
