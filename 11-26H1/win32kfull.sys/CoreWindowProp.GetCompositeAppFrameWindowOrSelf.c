/*
 * XREFs of ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 * Callers:
 *     ?_GetNextQueueWindow@@YAPEAUtagWND@@PEAU1@HH@Z
 *     ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     _lambda_1827ac219367a81127259cf39a90da23_::operator()
 *     NtUserGetForegroundWindow
 *     NtUserNavigateFocus
 *     PostIAMShellHookMessageEx
 *     xxxCreateWindowEx
 * Callees:
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 */

struct tagWND *__fastcall CoreWindowProp::GetCompositeAppFrameWindowOrSelf(
        const struct tagWND *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const struct tagWND *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  struct tagWND *Host; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9

  v5 = 0LL;
  if ( (unsigned int)CoreWindowProp::IsComponent(a1, a2, a3, a4) )
  {
    v5 = a1;
    do
    {
      Host = CoreWindowProp::GetHost(v5, v6, v7, v8);
      v5 = Host;
    }
    while ( Host && (unsigned int)CoreWindowProp::IsComponent(Host, v14, v15, v16) );
  }
  if ( !v5 )
  {
    return a1;
  }
  do
  {
    v10 = *((_QWORD *)v5 + 13);
    if ( v10 )
    {
      v11 = *((_QWORD *)v5 + 3);
      if ( v11 )
      {
        v12 = *(_QWORD *)(v11 + 8);
        if ( v12 )
        {
          if ( v10 == *(_QWORD *)(v12 + 24) )
          {
            break;
          }
        }
      }
    }
    v5 = (const struct tagWND *)*((_QWORD *)v5 + 13);
  }
  while ( v10 );
  if ( !v5 )
  {
    return a1;
  }
  return v5;
}
