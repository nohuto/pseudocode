/*
 * XREFs of ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 * Callers:
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 *     ?xxxWindowHitTest2@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     EditionIsCompositeAppOrSelfDisabled
 * Callees:
 *     ??$GetProp@VCInputQueueProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInputQueueProp@@@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 */

__int64 __fastcall CoreWindowProp::IsCompositeAppOrSelfDisabled(
        const struct tagWND *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const struct tagWND *v4; // rbx
  unsigned int v5; // edi
  __int64 v7; // rax
  __int64 v8; // rax
  const struct tagWND *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  struct tagWND *Host; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 UserSessionState; // rax
  __int64 v21; // rsi
  __int64 v22; // r14
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // rcx
  tagObjLock **v36; // rsi
  int v37; // ebp
  __int64 v38; // rdx
  __int64 Prop; // rsi
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42[2]; // [rsp+20h] [rbp-58h] BYREF
  char v43; // [rsp+30h] [rbp-48h]
  __int128 v44; // [rsp+38h] [rbp-40h] BYREF
  char v45; // [rsp+48h] [rbp-30h]
  char v46; // [rsp+50h] [rbp-28h]

  v4 = a1;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 8) != 0 )
  {
    return 1LL;
  }
  if ( (*((_DWORD *)a1 + 95) & 0x40000000) != 0 )
  {
    a1 = (const struct tagWND *)*((_QWORD *)a1 + 3);
    v8 = 0LL;
    if ( a1 )
    {
      v8 = *((_QWORD *)a1 + 14);
    }
    if ( *((_QWORD *)v4 + 13) == v8 )
    {
      v42[0] = 0LL;
      CWindowProp::GetProp<CInputQueueProp>((__int64)v4, v42, a3, a4);
      if ( *(_DWORD *)(v42[0] + 32) )
      {
        v4 = *(const struct tagWND **)(v42[0] + 40);
      }
      else
      {
        v4 = 0LL;
      }
    }
  }
  if ( v4 )
  {
    do
    {
      v7 = *((_QWORD *)v4 + 13);
      if ( v7 )
      {
        a1 = (const struct tagWND *)*((_QWORD *)v4 + 3);
        if ( a1 )
        {
          a2 = *((_QWORD *)a1 + 1);
          if ( a2 )
          {
            if ( v7 == *(_QWORD *)(a2 + 24) )
            {
              break;
            }
          }
        }
      }
      v4 = (const struct tagWND *)*((_QWORD *)v4 + 13);
    }
    while ( v7 );
  }
  if ( !v4 )
  {
    return 0;
  }
  v5 = 1;
  if ( (*((_DWORD *)v4 + 95) & 0x1000) != 0 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
    v21 = *((_QWORD *)v4 + 18);
    v22 = *(unsigned __int16 *)(UserSessionState + 43426);
    v27 = W32GetUserSessionState(v24, v23, v25, v26);
    v43 = 0;
    v45 = 0;
    v42[1] = v27 + 43528;
    v44 = 0LL;
    v46 = 0;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION(v29, v28) == 1 )
    {
      v46 = 1;
      v34 = W32GetUserSessionState(v31, v30, v32, v33);
      v35 = 0LL;
      if ( v21 != v34 + 43624 )
      {
        v35 = v21;
      }
      *(_QWORD *)&v44 = v35;
      if ( !v45 )
      {
        v36 = (tagObjLock **)&v44;
        v37 = 0;
        do
        {
          if ( *v36 )
          {
            tagObjLock::LockExclusive(*v36);
          }
          ++v37;
          ++v36;
        }
        while ( !v37 );
        v45 = 1;
      }
    }
    Prop = RealGetProp(*((_QWORD *)v4 + 18), v22, 1LL);
    if ( v45 && v46 )
    {
      if ( (_QWORD)v44 )
      {
        tagObjLock::UnLockExclusive((tagObjLock *)v44);
      }
      v45 = 0;
    }
    if ( Prop && *(_DWORD *)(Prop + 28) )
    {
      v9 = 0LL;
      if ( (unsigned int)CoreWindowProp::IsComponent(v4, v38, v40, v41) )
      {
        v9 = v4;
        do
        {
          Host = CoreWindowProp::GetHost(v9, v10, v11, v12);
          v9 = Host;
        }
        while ( Host && (unsigned int)CoreWindowProp::IsComponent(Host, v17, v18, v19) );
      }
      v4 = v9;
      if ( v9 )
      {
        do
        {
          v13 = *((_QWORD *)v4 + 13);
          if ( v13 )
          {
            v14 = *((_QWORD *)v4 + 3);
            if ( v14 )
            {
              v15 = *(_QWORD *)(v14 + 8);
              if ( v15 )
              {
                if ( v13 == *(_QWORD *)(v15 + 24) )
                {
                  break;
                }
              }
            }
          }
          v4 = (const struct tagWND *)*((_QWORD *)v4 + 13);
        }
        while ( v13 );
      }
      if ( !v4 )
      {
        return 0;
      }
    }
  }
  if ( (*(_BYTE *)(*((_QWORD *)v4 + 5) + 31LL) & 8) == 0 )
  {
    return 0;
  }
  return v5;
}
