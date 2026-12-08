/*
 * XREFs of ?RestorePendingDisplayChangeInfo@CInterceptWindowProp@@SA_NPEAUtagWND@@_NIPEAVCWindowAction@AdvancedWindowPos@@PEAW4ApplyWindowActionError@4@@Z
 * Callers:
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

char __fastcall CInterceptWindowProp::RestorePendingDisplayChangeInfo(
        struct tagWND *a1,
        char a2,
        int a3,
        struct AdvancedWindowPos::CWindowAction *a4,
        enum AdvancedWindowPos::ApplyWindowActionError *a5)
{
  struct CInterceptWindowProp *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct CInterceptWindowProp *v12; // rdi
  __int64 v14; // rax
  char v15; // cl
  int v16; // esi
  _DWORD *v17; // rdx
  __int64 UserSessionState; // rax
  char v19; // bl
  char v20; // di
  __int64 v21; // rax
  _DWORD *v22; // rdx
  __int128 *v23; // rcx
  _DWORD *v24; // r8
  __int128 v25; // xmm0
  int v26; // eax

  v9 = CInterceptWindowProp::GetOrCreate(a1);
  v12 = v9;
  if ( !v9 )
  {
    *(_DWORD *)a5 = 9;
    return 0;
  }
  if ( !a2 )
  {
    if ( (*((_DWORD *)a1 + 95) & 0x10) == 0 )
    {
      *(_DWORD *)a5 = 36;
      return 0;
    }
    UserSessionState = W32GetUserSessionState(v11, v10);
    v17 = (_DWORD *)((char *)a4 + 4);
    v16 = *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 7500LL);
    *(_DWORD *)a4 |= 0x200u;
LABEL_12:
    *v17 |= 0x10000u;
    goto LABEL_13;
  }
  v14 = *((_QWORD *)v9 + 8);
  v15 = *((_BYTE *)v12 + 57);
  if ( !v14 )
  {
    *(_DWORD *)a5 = 10;
    return 0;
  }
  v16 = *(_DWORD *)(v14 + 12);
  v17 = (_DWORD *)((char *)a4 + 4);
  *(_DWORD *)a4 |= 0x200u;
  *((_QWORD *)a4 + 21) = v14;
  if ( v15 )
  {
    goto LABEL_12;
  }
LABEL_13:
  if ( a3 != v16 )
  {
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v21 + 70528),
        3u,
        4u,
        0x13u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        a3,
        v16);
    }
    *(_DWORD *)a5 = 11;
    return 0;
  }
  if ( *((_BYTE *)v12 + 56) )
  {
    *v17 |= 0x1000u;
  }
  if ( !IsRectEmptyInl((const struct tagRECT *)((char *)v12 + 72)) )
  {
    v25 = *v23;
    *v22 |= 0x4000u;
    v22 = v24;
    *(_OWORD *)((char *)a4 + 76) = v25;
  }
  v26 = *((_DWORD *)v12 + 22);
  if ( v26 )
  {
    *v22 |= 0x8000u;
    *((_DWORD *)a4 + 23) = v26;
  }
  return 1;
}
