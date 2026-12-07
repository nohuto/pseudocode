/*
 * XREFs of ?ComputeDominantState@tagWND@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?OnDwsChanged@tagPROCESSINFO@@QEAAXW4_DOMINANT_WINDOW_STATE@@0@Z
 *     _HMPheFromObject
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 */

void __fastcall tagWND::ComputeDominantState(tagWND *this, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rdx
  char v6; // bp
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // r8
  int v12; // r15d
  char v13; // r14
  __int64 v14; // rbx
  __int64 UserSessionState; // rax
  tagWND *i; // rbx

  v4 = 5;
  v6 = 1;
  if ( (*(_BYTE *)(HMPheFromObject(this, a2, a3) + 25) & 1) == 0 )
  {
    v7 = *((_QWORD *)this + 13);
    if ( v7 )
    {
      v8 = *((_QWORD *)this + 3);
      if ( v8 )
      {
        v5 = *(_QWORD *)(v8 + 8);
        if ( v5 )
        {
          if ( v7 == *(_QWORD *)(v5 + 24) )
          {
            if ( *(_QWORD *)(W32GetUserSessionState(v8, v5) + 20056)
              && *(tagWND **)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 20056) + 144LL) == this )
            {
              v4 = 0;
            }
            else
            {
              v5 = *((_QWORD *)this + 5);
              if ( (*(_BYTE *)(v5 + 31) & 0x10) != 0 && !IsRectEmptyInl((const struct tagRECT *)(v5 + 88)) )
              {
                if ( (v11 & 0x20) != 0 )
                {
                  v4 = 3;
                }
                else if ( (*(_BYTE *)(v5 + 233) & 0x60) != 0 )
                {
                  v4 = 4;
                }
                else
                {
                  v4 = (*((_DWORD *)this + 98) == 2) + 1;
                }
              }
            }
          }
        }
      }
    }
  }
  v12 = *((_DWORD *)this + 99);
  if ( v12 != v4 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v13 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v13 || v6 )
    {
      v14 = *(_QWORD *)this;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
      WPP_RECORDER_AND_TRACE_SF_qdd(
        WPP_GLOBAL_Control->Logger,
        v13,
        v6,
        *(void **)(UserSessionState + 70512),
        5u,
        0xEu,
        0xEu,
        (GUID *)&WPP_2f8982f11b883aabcd0e382b27d4d48b_Traceguids,
        v14,
        v12,
        v4);
    }
    tagPROCESSINFO::OnDwsChanged(*(_QWORD *)(*((_QWORD *)this + 2) + 456LL), *((_DWORD *)this + 99), v4);
    for ( i = (tagWND *)*((_QWORD *)this + 50); i != (tagWND *)((char *)this + 400); i = *(tagWND **)i )
    {
      tagPROCESSINFO::OnDwsChanged(*((_QWORD *)i - 2), *((_DWORD *)this + 99), v4);
    }
    *((_DWORD *)this + 99) = v4;
  }
}
