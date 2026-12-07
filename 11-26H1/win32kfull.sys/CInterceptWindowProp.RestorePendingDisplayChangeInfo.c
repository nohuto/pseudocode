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
        __int64 a2,
        __int64 a3,
        struct AdvancedWindowPos::CWindowAction *a4,
        enum AdvancedWindowPos::ApplyWindowActionError *a5)
{
  int v6; // r14d
  char v7; // bp
  struct CInterceptWindowProp *v9; // rax
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  struct CInterceptWindowProp *v13; // rdi
  __int64 v15; // rax
  char v16; // cl
  int v17; // esi
  _DWORD *v18; // rdx
  __int64 UserSessionState; // rax
  char v20; // bl
  char v21; // di
  __int64 v22; // rax
  _DWORD *v23; // rdx
  __int128 *v24; // rcx
  _DWORD *v25; // r8
  __int128 v26; // xmm0
  int v27; // eax

  v6 = a3;
  v7 = a2;
  v9 = CInterceptWindowProp::GetOrCreate(a1, a2, a3, (__int64)a4);
  v13 = v9;
  if ( !v9 )
  {
    *(_DWORD *)a5 = 9;
    return 0;
  }
  if ( !v7 )
  {
    if ( (*((_DWORD *)a1 + 95) & 0x10) == 0 )
    {
      *(_DWORD *)a5 = 36;
      return 0;
    }
    UserSessionState = W32GetUserSessionState(v11, v10, v12);
    v18 = (_DWORD *)((char *)a4 + 4);
    v17 = *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 7500LL);
    *(_DWORD *)a4 |= 0x200u;
LABEL_12:
    *v18 |= 0x10000u;
    goto LABEL_13;
  }
  v15 = *((_QWORD *)v9 + 8);
  v16 = *((_BYTE *)v13 + 57);
  if ( !v15 )
  {
    *(_DWORD *)a5 = 10;
    return 0;
  }
  v17 = *(_DWORD *)(v15 + 12);
  v18 = (_DWORD *)((char *)a4 + 4);
  *(_DWORD *)a4 |= 0x200u;
  *((_QWORD *)a4 + 21) = v15;
  if ( v16 )
  {
    goto LABEL_12;
  }
LABEL_13:
  if ( v6 != v17 )
  {
    v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)v18, v12);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v22 + 70528),
        3u,
        4u,
        0x13u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
        v6,
        v17);
    }
    *(_DWORD *)a5 = 11;
    return 0;
  }
  if ( *((_BYTE *)v13 + 56) )
  {
    *v18 |= 0x1000u;
  }
  if ( !IsRectEmptyInl((const struct tagRECT *)((char *)v13 + 72)) )
  {
    v26 = *v24;
    *v23 |= 0x4000u;
    v23 = v25;
    *(_OWORD *)((char *)a4 + 76) = v26;
  }
  v27 = *((_DWORD *)v13 + 22);
  if ( v27 )
  {
    *v23 |= 0x8000u;
    *((_DWORD *)a4 + 23) = v27;
  }
  return 1;
}
