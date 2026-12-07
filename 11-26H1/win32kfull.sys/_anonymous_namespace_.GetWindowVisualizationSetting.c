/*
 * XREFs of _anonymous_namespace_::GetWindowVisualizationSetting
 * Callers:
 *     _anonymous_namespace_::ContactVisualizationWorker
 * Callees:
 *     _GetProp
 *     _IsTopLevelWindow
 */

__int64 __fastcall anonymous_namespace_::GetWindowVisualizationSetting(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        _DWORD *a5)
{
  _DWORD *v5; // rdi
  __int64 v6; // r14
  BOOL v7; // esi
  int v8; // eax
  unsigned int PointerVisualization; // ebx
  __int64 v10; // rax
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v15; // rax
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  __int64 v19; // rax
  int *v20; // r9
  __int64 v21; // r8
  __int64 v22; // rdi
  __int64 UserSessionState; // rax
  __int64 v24; // r9
  unsigned int Prop; // eax
  __int64 v26; // rdi
  __int64 v27; // rax
  __int64 v28; // r9
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // [rsp+20h] [rbp-18h]
  int v32; // [rsp+48h] [rbp+10h] BYREF

  v5 = a5;
  v32 = 0;
  v6 = a1;
  v7 = a2 == 0;
  *a5 = 0;
  v8 = *(_DWORD *)(a1 + 12);
  if ( (v8 & 0x10000) != 0 )
  {
    if ( (_DWORD)a3 || a4 )
    {
      PointerVisualization = 1;
      v32 = 1;
    }
    else
    {
      PointerVisualization = a2 == 0;
      if ( !a2 && *(_DWORD *)a1 == 2 )
      {
        a1 = *(_QWORD *)(a1 + 24);
        if ( a1 )
        {
          v22 = ValidateHwnd(a1);
          if ( v22 )
          {
            while ( 1 )
            {
              if ( !v22 )
              {
                PointerVisualization = v7;
                goto LABEL_19;
              }
              UserSessionState = W32GetUserSessionState(a1, a2, a3);
              Prop = GetProp(v22, *(unsigned __int16 *)(UserSessionState + 42534), 1LL, v24);
              if ( (Prop & 0x20000) != 0 )
              {
                break;
              }
              if ( IsTopLevelWindow(v22) )
              {
                v22 = 0LL;
              }
              else
              {
                v22 = *(_QWORD *)(v22 + 104);
              }
            }
            PointerVisualization = (Prop >> 1) & 1;
          }
        }
      }
LABEL_19:
      if ( !PointerVisualization )
      {
        goto LABEL_20;
      }
    }
    if ( *(_DWORD *)v6 == 2 || *(_DWORD *)v6 == 3 )
    {
      a1 = *(_QWORD *)(v6 + 24);
      if ( a1 )
      {
        v26 = ValidateHwnd(a1);
        if ( v26 )
        {
          while ( v26 )
          {
            v27 = W32GetUserSessionState(a1, a2, a3);
            v29 = GetProp(v26, *(unsigned __int16 *)(v27 + 42534), 1LL, v28);
            if ( (v29 & 0x20000000) != 0 )
            {
              if ( (v29 & 0x2000) != 0 )
              {
                PointerVisualization = 0;
                v32 = 0;
              }
              break;
            }
            if ( IsTopLevelWindow(v26) )
            {
              v26 = 0LL;
            }
            else
            {
              v26 = *(_QWORD *)(v26 + 104);
            }
          }
        }
      }
    }
LABEL_20:
    v19 = W32GetUserSessionState(a1, a2, a3);
    v20 = &v32;
    v21 = PointerVisualization;
    goto LABEL_7;
  }
  if ( (v8 & 0x40000) != 0 )
  {
    v15 = W32GetUserSessionState(a1, a2, a3);
    PointerVisualization = CTouchProcessor::GetPointerVisualization(
                             *(_QWORD *)(v15 + 3248),
                             *(unsigned __int16 *)(v6 + 4),
                             (__int64)v5);
    v19 = W32GetUserSessionState(v17, v16, v18);
    v20 = 0LL;
    v21 = 1LL;
LABEL_7:
    LODWORD(v31) = 0;
    CTouchProcessor::SetPointerVisualization(
      *(_QWORD *)(v19 + 3248),
      *(unsigned __int16 *)(v6 + 4),
      v21,
      (__int64)v20,
      v31);
    return PointerVisualization;
  }
  PointerVisualization = a2 == 0;
  if ( (v8 & 4) != 0 )
  {
    v10 = W32GetUserSessionState(a1, a2, a3);
    PointerVisualization = CTouchProcessor::GetPointerVisualization(
                             *(_QWORD *)(v10 + 3248),
                             *(unsigned __int16 *)(v6 + 4),
                             (__int64)v5);
    if ( *v5 )
    {
      v30 = W32GetUserSessionState(v12, v11, v13);
      LODWORD(v31) = 0;
      CTouchProcessor::SetPointerVisualization(
        *(_QWORD *)(v30 + 3248),
        *(unsigned __int16 *)(v6 + 4),
        PointerVisualization,
        0LL,
        v31);
      if ( PointerVisualization )
      {
        *v5 = 0;
      }
    }
  }
  return PointerVisualization;
}
