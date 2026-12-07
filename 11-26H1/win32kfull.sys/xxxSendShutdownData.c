/*
 * XREFs of ?xxxSendShutdownData@@YA_JPEAUHWND__@@_K@Z
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _GetProp
 *     _GetWindowIcon
 *     memset_0
 *     SfnCOPYDATA
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall xxxSendShutdownData(HWND a1, ULONG_PTR a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 Prop; // rdx
  _WORD *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // di
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rsi
  __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rcx
  __int64 v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 UserSessionState; // rax
  char v38; // si
  __int64 v39; // rax
  __int16 v40; // ax
  _WORD *v41; // rax
  __int64 v42; // [rsp+30h] [rbp-D0h]
  __int64 v43; // [rsp+50h] [rbp-B0h] BYREF
  int v44; // [rsp+58h] [rbp-A8h]
  int v45; // [rsp+5Ch] [rbp-A4h]
  _QWORD *v46; // [rsp+60h] [rbp-A0h]
  _QWORD v47[2]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v48[261]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v49[267]; // [rsp+28Ah] [rbp+18Ah] BYREF

  memset_0(v47, 0, 0x428uLL);
  v45 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(v5, v4, v6, v7) + 64616) )
  {
    if ( a1 == (HWND)0xFFFF )
    {
LABEL_15:
      v47[0] = a1;
      v46 = v47;
      v43 = 0LL;
      v44 = 1064;
      v26 = *(_QWORD *)(W32GetUserSessionState(v9, Prop, v10, v11) + 21040);
      v27 = *(_QWORD *)(v26 + 752);
      v31 = *(_QWORD *)(W32GetUserSessionState(v26, v28, v29, v30) + 64616);
      v32 = *(_QWORD *)(*(_QWORD *)(v31 + 40) + 120LL);
      UserSessionState = W32GetUserSessionState(v31, v33, v34, v35);
      LODWORD(v42) = 0;
      SfnCOPYDATA(*(__int64 **)(UserSessionState + 64616), 809, a2, (__int64)&v43, v32, v27, v42, 0LL);
      return 0LL;
    }
    v12 = ValidateHwndEx((__int64)a1, 0LL, 0LL);
    if ( !a2 )
    {
      if ( v12 )
      {
        *(_DWORD *)(v12 + 380) &= ~0x400000u;
      }
      goto LABEL_15;
    }
    v13 = v12;
    if ( v12 )
    {
      v17 = 1;
      if ( *(_QWORD *)v12 == *(_QWORD *)(W32GetUserSessionState(v9, Prop, v10, v11) + 20288) )
      {
        a2 = 2LL;
        goto LABEL_7;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v13 + 40) + 236LL) == 1 )
      {
LABEL_7:
        *(_DWORD *)(v13 + 380) |= 0x400000u;
        v47[1] = GetWindowIcon(v13, 1);
        v21 = 261LL;
        v22 = *(unsigned int *)(*(_QWORD *)(v13 + 40) + 184LL);
        if ( (_DWORD)v22 )
        {
          v23 = ((unsigned __int64)(unsigned int)v22 >> 1) + 1;
          if ( v23 > 0x105 )
          {
            v23 = 261LL;
          }
          RtlStringCchCopyW((char *)v49, v23, *(char **)(v13 + 184));
        }
        else
        {
          v49[0] = 0;
        }
        v24 = W32GetUserSessionState(v22, v18, v19, v20);
        Prop = GetProp(v13, *(unsigned __int16 *)(v24 + 42536), 1LL, v25);
        if ( Prop )
        {
          Prop -= (__int64)v48;
          v9 = v48;
          do
          {
            if ( v21 == -2147483385 )
            {
              break;
            }
            v40 = *(_WORD *)((char *)v9 + Prop);
            if ( !v40 )
            {
              break;
            }
            *v9++ = v40;
            --v21;
          }
          while ( v21 );
          v41 = v9 - 1;
          if ( v21 )
          {
            v41 = v9;
          }
          *v41 = 0;
        }
        else
        {
          v48[0] = 0;
        }
        goto LABEL_15;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x400) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v17 = 0;
      }
      v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15, v16);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v17,
          v38,
          *(void **)(v39 + 70528),
          4u,
          0xBu,
          0xFu,
          (GUID *)&WPP_3d0f1e76732a33719bfd44f43d74b593_Traceguids,
          v13);
      }
    }
  }
  return 0LL;
}
