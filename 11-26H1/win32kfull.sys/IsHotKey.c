/*
 * XREFs of ?IsHotKey@@YAPEAUtagHOTKEY@@II@Z
 * Callers:
 *     ?IsUninterceptable@@YAPEAUtagHOTKEY@@EG@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     EditionIsHotKey
 * Callees:
 *     GetDesktopView
 *     WPP_RECORDER_AND_TRACE_SF_DDqq
 */

struct tagHOTKEY *__fastcall IsHotKey(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  int v6; // edx
  __int64 v7; // r8
  _BYTE *i; // rdi
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rax
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  __int64 *v22; // rcx
  int v23; // ebx
  int v24; // edx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // edx
  __int64 v30; // r8
  char v31; // bp
  char v32; // r14
  int v33; // edx
  int v34; // ecx
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 v37; // [rsp+20h] [rbp-78h]
  __int64 v38; // [rsp+20h] [rbp-78h]
  __int64 v39; // [rsp+28h] [rbp-70h]
  __int64 v40; // [rsp+30h] [rbp-68h]
  __int64 v41; // [rsp+38h] [rbp-60h]
  __int64 v42; // [rsp+60h] [rbp-38h] BYREF
  int v43; // [rsp+68h] [rbp-30h]
  __int64 v44; // [rsp+B0h] [rbp+18h]

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v7 = a2 & 0x7F;
  for ( i = *(_BYTE **)(UserSessionState + 8 * v7 + 13960); ; i = (_BYTE *)*((_QWORD *)i + 6) )
  {
    if ( !i )
    {
      return (struct tagHOTKEY *)i;
    }
    if ( *((unsigned __int16 *)i + 16) == a1
      && *((_DWORD *)i + 9) == a2
      && !_bittest16((const signed __int16 *)i + 17, 8u) )
    {
      break;
    }
  }
  v10 = *(_QWORD *)i;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)i + 520LL), 0, 0) & 0xC) != 0 )
  {
    return (struct tagHOTKEY *)i;
  }
  v11 = W32GetUserSessionState(v10, v6, v7);
  if ( GetDesktopView(*(_QWORD *)(*(_QWORD *)i + 456LL), *(_QWORD *)(v11 + 20312)) )
  {
    if ( (i[32] & 0xB) == 0 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 20056) )
      {
        if ( (unsigned int)(a2 - 173) > 6 && a2 != 7 )
        {
          v18 = W32GetUserSessionState(v16, v15, v17);
          if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                   (*(_QWORD *)(*(_QWORD *)i + 456LL) + 304LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)i + 456LL) != 0LL),
                                   *(_QWORD *)(v18 + 20056),
                                   0LL) )
          {
            v22 = *(__int64 **)(W32GetUserSessionState(v20, v19, v21) + 20056);
            v23 = *((_DWORD *)v22 + 2);
            v44 = *v22;
            v26 = W32GetUserSessionState((_DWORD)v22, v24, v25);
            v27 = *(_QWORD *)i;
            v42 = v44;
            v28 = *(_QWORD *)(v26 + 20056);
            v43 = v23;
            LODWORD(v37) = 7;
            EtwTraceUIPIInputError(v27, 0LL, v28, (__int64)&v42, v37);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
              || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v31 = 0;
            }
            v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v29, v30);
              v36 = W32GetUserSessionState(v34, v33, v35);
              WPP_RECORDER_AND_TRACE_SF_DDqq(
                WPP_GLOBAL_Control->Logger,
                v31,
                v32,
                *(void **)(v36 + 70528),
                v38,
                v39,
                v40,
                v41);
            }
            return 0LL;
          }
        }
      }
    }
    return (struct tagHOTKEY *)i;
  }
  return 0LL;
}
