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
  __int64 Prop; // rdx
  _WORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  char v11; // di
  __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 UserSessionState; // rax
  char v25; // si
  __int64 v26; // rax
  __int16 v27; // ax
  _WORD *v28; // rax
  __int64 v29; // [rsp+30h] [rbp-D0h]
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+58h] [rbp-A8h]
  int v32; // [rsp+5Ch] [rbp-A4h]
  _QWORD *v33; // [rsp+60h] [rbp-A0h]
  _QWORD v34[2]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v35[261]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v36[267]; // [rsp+28Ah] [rbp+18Ah] BYREF

  memset_0(v34, 0, 0x428uLL);
  v32 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(v5, v4) + 64616) )
  {
    if ( a1 == (HWND)0xFFFF )
    {
LABEL_15:
      v34[0] = a1;
      v33 = v34;
      v30 = 0LL;
      v31 = 1064;
      v17 = *(_QWORD *)(W32GetUserSessionState(v7, Prop) + 21040);
      v18 = *(_QWORD *)(v17 + 752);
      v20 = *(_QWORD *)(W32GetUserSessionState(v17, v19) + 64616);
      v21 = *(_QWORD *)(*(_QWORD *)(v20 + 40) + 120LL);
      UserSessionState = W32GetUserSessionState(v20, v22);
      LODWORD(v29) = 0;
      SfnCOPYDATA(*(__int64 **)(UserSessionState + 64616), 809, a2, (__int64)&v30, v21, v18, v29, 0LL);
      return 0LL;
    }
    v8 = ValidateHwndEx((__int64)a1, 0LL, 0LL);
    if ( !a2 )
    {
      if ( v8 )
      {
        *(_DWORD *)(v8 + 380) &= ~0x400000u;
      }
      goto LABEL_15;
    }
    v9 = v8;
    if ( v8 )
    {
      v11 = 1;
      if ( *(_QWORD *)v8 == *(_QWORD *)(W32GetUserSessionState(v7, Prop) + 20288) )
      {
        a2 = 2LL;
        goto LABEL_7;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v9 + 40) + 236LL) == 1 )
      {
LABEL_7:
        *(_DWORD *)(v9 + 380) |= 0x400000u;
        v34[1] = GetWindowIcon(v9, 1);
        v13 = 261LL;
        v14 = *(unsigned int *)(*(_QWORD *)(v9 + 40) + 184LL);
        if ( (_DWORD)v14 )
        {
          v15 = ((unsigned __int64)(unsigned int)v14 >> 1) + 1;
          if ( v15 > 0x105 )
          {
            v15 = 261LL;
          }
          RtlStringCchCopyW((char *)v36, v15, *(char **)(v9 + 184));
        }
        else
        {
          v36[0] = 0;
        }
        v16 = W32GetUserSessionState(v14, v12);
        Prop = GetProp(v9, *(unsigned __int16 *)(v16 + 42536), 1u);
        if ( Prop )
        {
          Prop -= (__int64)v35;
          v7 = v35;
          do
          {
            if ( v13 == -2147483385 )
            {
              break;
            }
            v27 = *(_WORD *)((char *)v7 + Prop);
            if ( !v27 )
            {
              break;
            }
            *v7++ = v27;
            --v13;
          }
          while ( v13 );
          v28 = v7 - 1;
          if ( v13 )
          {
            v28 = v7;
          }
          *v28 = 0;
        }
        else
        {
          v35[0] = 0;
        }
        goto LABEL_15;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x400) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v11 = 0;
      }
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v11,
          v25,
          *(void **)(v26 + 70528),
          4u,
          0xBu,
          0xFu,
          (GUID *)&WPP_3d0f1e76732a33719bfd44f43d74b593_Traceguids,
          v9);
      }
    }
  }
  return 0LL;
}
