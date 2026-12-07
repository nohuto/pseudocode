/*
 * XREFs of DirtyVisRgnTrackers
 * Callers:
 *     ?ComposeWindowIfNeeded@@YAJPEAUtagWND@@H@Z
 *     ?DecomposeWindowIfNeeded@@YAJPEAUtagWND@@@Z
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     CreateVisRgnTracker
 *     InternalInvalidate3
 *     LinkWindow
 *     OffsetChildren
 *     SelectWindowRgn
 *     SetOrClrWF
 *     UnlinkWindow
 *     xxxBeginPaint
 *     xxxCalcClientRect
 *     xxxCreateWindowEx
 *     xxxDispatchMessage
 *     xxxDoPaint
 *     xxxEndPaint
 *     xxxSendEraseBkgnd
 *     xxxSetWindowStyle
 *     xxxSimpleDoSyncPaint
 *     zzzUpdateLayeredWindow
 * Callees:
 *     ??$GetProp@VCVisRgnTrackerProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCVisRgnTrackerProp@@@Z
 *     ?MarkDirty@CVisRgnTrackerProp@@QEAAXXZ
 *     ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 */

void __fastcall DirtyVisRgnTrackers(struct tagWND *a1, __int64 a2)
{
  struct tagWND *v2; // rbx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  char v6; // si
  __int64 *v7; // rdi
  __int64 *i; // rcx
  __int64 v9; // rdx
  char v10; // al
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  CVisRgnTrackerProp *v22; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = a1;
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(a1, a2);
    v4 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
    v5 = *(_QWORD *)(v4 + 488);
    if ( v5 )
    {
      v6 = 1;
      if ( (*(_DWORD *)(**(_QWORD **)(v5 + 8) + 64LL) & 1) != 0 && (*((_DWORD *)v2 + 95) & 0x2000000) != 0 )
      {
        v7 = (__int64 *)*((_QWORD *)v2 + 13);
        for ( i = v7; i; i = (__int64 *)i[13] )
        {
          v9 = i[5];
          v10 = *(_BYTE *)(v9 + 31);
          if ( (v10 & 0x10) == 0 || (v10 & 0x20) != 0 && i != v7 )
          {
            return;
          }
          if ( (*(_WORD *)(v9 + 42) & 0x2FFF) == 0x29D )
          {
            break;
          }
        }
        EtwTraceDwmVisRgnDirty(*(_QWORD *)v2, *v7);
        v13 = *((_QWORD *)v2 + 13);
        if ( !v13 )
        {
          goto LABEL_18;
        }
        v14 = *((_QWORD *)v2 + 3);
        v15 = 0LL;
        if ( v14 )
        {
          v16 = *(_QWORD *)(v14 + 8);
          if ( v16 )
          {
            v15 = *(_QWORD *)(v16 + 24);
          }
        }
        if ( v13 != v15 )
        {
LABEL_18:
          v17 = *((_QWORD *)v2 + 3);
          v6 = 0;
          if ( (!v17 || (v18 = *(_QWORD *)(v17 + 8)) == 0 || v2 != *(struct tagWND **)(v18 + 24))
            && (*(_BYTE *)(v7[5] + 31) & 2) != 0 )
          {
            v22 = 0LL;
            if ( (unsigned int)CWindowProp::GetProp<CVisRgnTrackerProp>((__int64)v7, (__int64 *)&v22, v11, v12) )
            {
              CVisRgnTrackerProp::MarkDirty(v22, v13, v11, v12);
            }
          }
        }
        MarkDirtyWorker(v2, v13, v11, v12);
        if ( !v6 )
        {
          while ( 1 )
          {
            v2 = (struct tagWND *)*((_QWORD *)v2 + 11);
            if ( !v2 )
            {
              break;
            }
            if ( (*(_BYTE *)(*((_QWORD *)v2 + 5) + 31LL) & 0x14) == 0x14 )
            {
              MarkDirtyWorker(v2, v19, v20, v21);
            }
          }
        }
      }
    }
  }
}
