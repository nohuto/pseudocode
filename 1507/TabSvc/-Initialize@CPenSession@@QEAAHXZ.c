/*
 * XREFs of ?Initialize@CPenSession@@QEAAHXZ @ 0x180006640
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180005B90 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 * Callees:
 *     ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z @ 0x180004B90 (-GetLogonSessionSid@@YAJPEAXPEAPEAG@Z.c)
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x1800064F0 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x180006D90 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 *     ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z @ 0x180006EE0 (-GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z.c)
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x180006F20 (-SetGroup@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x180007040 (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x1800071B0 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x1800074A0 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000B02C (--_V@YAXPEAX@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000B038 (--3@YAXPEAX@Z.c)
 *     WPP_SF_sd @ 0x180019168 (WPP_SF_sd.c)
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall CPenSession::Initialize(CPenSession *this)
{
  unsigned int v2; // r14d
  const unsigned __int16 *v3; // rdx
  signed int LogonSessionSid; // esi
  const unsigned __int16 *v5; // rdx
  unsigned int v6; // r8d
  const unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rdi
  unsigned int v9; // r8d
  const unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rbx
  unsigned int v12; // r8d
  void *EventInSession; // rax
  const unsigned __int16 *v14; // rdx
  unsigned int v15; // r8d
  const unsigned __int16 *v16; // rax
  unsigned int v17; // r8d
  const unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // rbx
  unsigned int v20; // r8d
  void *v21; // rax
  const unsigned __int16 *v22; // rdx
  unsigned int v23; // r8d
  const unsigned __int16 *v24; // rax
  unsigned __int16 *v25; // rbx
  unsigned int v26; // r8d
  void *v27; // rax
  const unsigned __int16 *v28; // rdx
  unsigned int v29; // r8d
  const unsigned __int16 *v30; // rax
  unsigned int v31; // r8d
  const unsigned __int16 *v32; // rax
  unsigned int v33; // r8d
  void *v34; // rax
  const unsigned __int16 *v35; // rdx
  unsigned int v36; // r8d
  const unsigned __int16 *v37; // rax
  unsigned int v38; // r8d
  const unsigned __int16 *v39; // rax
  unsigned int v40; // r8d
  void *v41; // rax
  const unsigned __int16 *v42; // rdx
  unsigned int v43; // r8d
  const unsigned __int16 *v44; // rax
  unsigned int v45; // r8d
  const unsigned __int16 *v46; // rax
  unsigned int v47; // r8d
  void *v48; // rax
  char v50; // al
  signed int LastError; // eax
  signed int v52; // eax
  signed int v53; // eax
  signed int v54; // eax
  signed int v55; // eax
  signed int v56; // eax
  int v57; // [rsp+20h] [rbp-40h]
  void *Block; // [rsp+40h] [rbp-20h] BYREF
  __int64 v59; // [rsp+48h] [rbp-18h]
  __int16 v60; // [rsp+50h] [rbp-10h]
  HLOCAL v61; // [rsp+A0h] [rbp+40h] BYREF
  HLOCAL hMem; // [rsp+A8h] [rbp+48h] BYREF
  HANDLE phToken; // [rsp+B0h] [rbp+50h] BYREF
  const unsigned __int16 *v64; // [rsp+B8h] [rbp+58h]

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10,
      (unsigned int)&WPP_d25c4c682de5e5e20edf38f738edeea5_Traceguids,
      (unsigned int)"PENSERVICE_CPenSession::Initialize",
      *((_DWORD *)this + 1));
  v2 = 0;
  phToken = 0LL;
  if ( WTSQueryUserToken(*((_DWORD *)this + 1), &phToken) )
  {
    v61 = 0LL;
    LogonSessionSid = GetLogonSessionSid(phToken, (LPWSTR *)&v61);
    if ( LogonSessionSid >= 0 )
    {
      if ( *((_QWORD *)this + 2) )
        goto LABEL_16;
      Block = 0LL;
      v59 = 0LL;
      v60 = 0;
      LogonSessionSid = StringSd::SetOwner((StringSd *)&Block, v3);
      if ( LogonSessionSid < 0 )
        goto LABEL_95;
      LogonSessionSid = StringSd::SetGroup((StringSd *)&Block, v5);
      if ( LogonSessionSid < 0 )
        goto LABEL_95;
      v7 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003, v6);
      v8 = (unsigned __int16 *)v7;
      v64 = v7;
      if ( v7 )
      {
        LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v7);
        if ( LogonSessionSid < 0 )
          goto LABEL_93;
        v10 = StringAce::Allow((StringAce *)v61, (const unsigned __int16 *)2, v9);
        v11 = (unsigned __int16 *)v10;
        if ( !v10 )
        {
          LogonSessionSid = -2147024882;
          operator delete[](0LL);
          goto LABEL_93;
        }
        LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v10);
        if ( LogonSessionSid < 0 )
        {
          operator delete[](v11);
          goto LABEL_93;
        }
        hMem = 0LL;
        LogonSessionSid = StringSd::GetSecurityDescriptor((StringSd *)&Block, &hMem);
        if ( LogonSessionSid < 0 )
          goto LABEL_92;
        EventInSession = CreateEventInSession(
                           *((_DWORD *)this + 1),
                           L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request",
                           v12,
                           0,
                           v57,
                           hMem);
        *((_QWORD *)this + 2) = EventInSession;
        if ( !EventInSession )
        {
          LastError = GetLastError();
          LogonSessionSid = LastError;
          if ( LastError > 0 )
            LogonSessionSid = (unsigned __int16)LastError | 0x80070000;
          if ( LogonSessionSid < 0 )
          {
LABEL_92:
            LocalFree(hMem);
            operator delete[](v11);
            goto LABEL_93;
          }
        }
        LocalFree(hMem);
        operator delete[](v11);
        operator delete[](v8);
        operator delete(Block);
LABEL_16:
        if ( !*((_QWORD *)this + 3) )
        {
          Block = 0LL;
          v59 = 0LL;
          v60 = 0;
          LogonSessionSid = StringSd::SetOwner((StringSd *)&Block, v3);
          if ( LogonSessionSid < 0 )
            goto LABEL_95;
          LogonSessionSid = StringSd::SetGroup((StringSd *)&Block, v14);
          if ( LogonSessionSid < 0 )
            goto LABEL_95;
          v16 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003, v15);
          v8 = (unsigned __int16 *)v16;
          v64 = v16;
          if ( !v16 )
            goto LABEL_136;
          LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v16);
          if ( LogonSessionSid < 0 )
            goto LABEL_93;
          v18 = StringAce::Allow((StringAce *)v61, (const unsigned __int16 *)0x100000, v17);
          v19 = (unsigned __int16 *)v18;
          if ( !v18 )
            goto LABEL_138;
          LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v18);
          if ( LogonSessionSid < 0 )
            goto LABEL_94;
          hMem = 0LL;
          LogonSessionSid = StringSd::GetSecurityDescriptor((StringSd *)&Block, &hMem);
          if ( LogonSessionSid < 0 )
            goto LABEL_143;
          v21 = CreateEventInSession(
                  *((_DWORD *)this + 1),
                  L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-show",
                  v20,
                  0,
                  v57,
                  hMem);
          *((_QWORD *)this + 3) = v21;
          if ( !v21 )
          {
            v52 = GetLastError();
            LogonSessionSid = v52;
            if ( v52 > 0 )
              LogonSessionSid = (unsigned __int16)v52 | 0x80070000;
            if ( LogonSessionSid < 0 )
              goto LABEL_143;
          }
          LocalFree(hMem);
          operator delete[](v19);
          operator delete[](v8);
          operator delete(Block);
        }
        if ( !*((_QWORD *)this + 5) )
        {
          Block = 0LL;
          v59 = 0LL;
          v60 = 0;
          LogonSessionSid = StringSd::SetOwner((StringSd *)&Block, v3);
          if ( LogonSessionSid < 0 )
            goto LABEL_95;
          LogonSessionSid = StringSd::SetGroup((StringSd *)&Block, v22);
          if ( LogonSessionSid < 0 )
            goto LABEL_95;
          v24 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003, v23);
          v25 = (unsigned __int16 *)v24;
          v64 = v24;
          if ( !v24 )
            goto LABEL_136;
          LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v24);
          if ( LogonSessionSid < 0 )
          {
            operator delete[](v25);
            goto LABEL_95;
          }
          hMem = 0LL;
          LogonSessionSid = StringSd::GetSecurityDescriptor((StringSd *)&Block, &hMem);
          if ( LogonSessionSid < 0 )
            goto LABEL_113;
          v27 = CreateEventInSession(
                  *((_DWORD *)this + 1),
                  L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-uds",
                  v26,
                  0,
                  v57,
                  hMem);
          *((_QWORD *)this + 5) = v27;
          if ( !v27 )
          {
            v53 = GetLastError();
            LogonSessionSid = v53;
            if ( v53 > 0 )
              LogonSessionSid = (unsigned __int16)v53 | 0x80070000;
            if ( LogonSessionSid < 0 )
            {
LABEL_113:
              LocalFree(hMem);
              operator delete[](v25);
              goto LABEL_95;
            }
          }
          LocalFree(hMem);
          operator delete[](v25);
          operator delete(Block);
        }
        if ( !*((_QWORD *)this + 7) )
        {
          Block = 0LL;
          v59 = 0LL;
          v60 = 0;
          LogonSessionSid = StringSd::SetOwner((StringSd *)&Block, v3);
          if ( LogonSessionSid < 0 )
            goto LABEL_95;
          LogonSessionSid = StringSd::SetGroup((StringSd *)&Block, v28);
          if ( LogonSessionSid < 0 )
            goto LABEL_95;
          v30 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003, v29);
          v8 = (unsigned __int16 *)v30;
          v64 = v30;
          if ( !v30 )
            goto LABEL_136;
          LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v30);
          if ( LogonSessionSid < 0 )
            goto LABEL_93;
          v32 = StringAce::Allow((StringAce *)v61, (const unsigned __int16 *)2, v31);
          v19 = (unsigned __int16 *)v32;
          if ( !v32 )
            goto LABEL_138;
          LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v32);
          if ( LogonSessionSid < 0 )
            goto LABEL_94;
          hMem = 0LL;
          LogonSessionSid = StringSd::GetSecurityDescriptor((StringSd *)&Block, &hMem);
          if ( LogonSessionSid < 0 )
            goto LABEL_143;
          v34 = CreateEventInSession(
                  *((_DWORD *)this + 1),
                  L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-crashed",
                  v33,
                  0,
                  v57,
                  hMem);
          *((_QWORD *)this + 7) = v34;
          if ( !v34 )
          {
            v54 = GetLastError();
            LogonSessionSid = v54;
            if ( v54 > 0 )
              LogonSessionSid = (unsigned __int16)v54 | 0x80070000;
            if ( LogonSessionSid < 0 )
              goto LABEL_143;
          }
          LocalFree(hMem);
          operator delete[](v19);
          operator delete[](v8);
          operator delete(Block);
        }
        if ( !*((_QWORD *)this + 8) )
        {
          Block = 0LL;
          v59 = 0LL;
          v60 = 0;
          LogonSessionSid = StringSd::SetOwner((StringSd *)&Block, v3);
          if ( LogonSessionSid < 0 )
            goto LABEL_95;
          LogonSessionSid = StringSd::SetGroup((StringSd *)&Block, v35);
          if ( LogonSessionSid < 0 )
            goto LABEL_95;
          v37 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003, v36);
          v8 = (unsigned __int16 *)v37;
          v64 = v37;
          if ( !v37 )
            goto LABEL_136;
          LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v37);
          if ( LogonSessionSid < 0 )
            goto LABEL_93;
          v39 = StringAce::Allow((StringAce *)v61, (const unsigned __int16 *)2, v38);
          v19 = (unsigned __int16 *)v39;
          if ( !v39 )
            goto LABEL_138;
          LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v39);
          if ( LogonSessionSid < 0 )
            goto LABEL_94;
          hMem = 0LL;
          LogonSessionSid = StringSd::GetSecurityDescriptor((StringSd *)&Block, &hMem);
          if ( LogonSessionSid < 0 )
            goto LABEL_143;
          v41 = CreateEventInSession(
                  *((_DWORD *)this + 1),
                  L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-digitizer",
                  v40,
                  0,
                  v57,
                  hMem);
          *((_QWORD *)this + 8) = v41;
          if ( !v41 )
          {
            v55 = GetLastError();
            LogonSessionSid = v55;
            if ( v55 > 0 )
              LogonSessionSid = (unsigned __int16)v55 | 0x80070000;
            if ( LogonSessionSid < 0 )
              goto LABEL_143;
          }
          LocalFree(hMem);
          operator delete[](v19);
          operator delete[](v8);
          operator delete(Block);
        }
        if ( *((_QWORD *)this + 9) )
          goto LABEL_64;
        Block = 0LL;
        v59 = 0LL;
        v60 = 0;
        LogonSessionSid = StringSd::SetOwner((StringSd *)&Block, v3);
        if ( LogonSessionSid < 0 )
          goto LABEL_95;
        LogonSessionSid = StringSd::SetGroup((StringSd *)&Block, v42);
        if ( LogonSessionSid < 0 )
          goto LABEL_95;
        v44 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003, v43);
        v8 = (unsigned __int16 *)v44;
        v64 = v44;
        if ( v44 )
        {
          LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v44);
          if ( LogonSessionSid >= 0 )
          {
            v46 = StringAce::Allow((StringAce *)v61, (const unsigned __int16 *)2, v45);
            v19 = (unsigned __int16 *)v46;
            if ( v46 )
            {
              LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v46);
              if ( LogonSessionSid < 0 )
              {
LABEL_94:
                operator delete[](v19);
                operator delete[](v8);
                goto LABEL_95;
              }
              hMem = 0LL;
              LogonSessionSid = StringSd::GetSecurityDescriptor((StringSd *)&Block, &hMem);
              if ( LogonSessionSid < 0 )
                goto LABEL_143;
              v48 = CreateEventInSession(
                      *((_DWORD *)this + 1),
                      L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-NoDigitizer",
                      v47,
                      0,
                      v57,
                      hMem);
              *((_QWORD *)this + 9) = v48;
              if ( !v48 )
              {
                v56 = GetLastError();
                LogonSessionSid = v56;
                if ( v56 > 0 )
                  LogonSessionSid = (unsigned __int16)v56 | 0x80070000;
                if ( LogonSessionSid < 0 )
                {
LABEL_143:
                  LocalFree(hMem);
                  goto LABEL_94;
                }
              }
              LocalFree(hMem);
              operator delete[](v19);
              operator delete[](v8);
              operator delete(Block);
LABEL_64:
              if ( CPenSession::SystemInitialize(this) )
                LogonSessionSid = 0;
              else
                LogonSessionSid = -2147467259;
              goto LABEL_66;
            }
LABEL_138:
            LogonSessionSid = -2147024882;
            operator delete[](0LL);
            operator delete[](v8);
            goto LABEL_95;
          }
LABEL_93:
          operator delete[](v8);
LABEL_95:
          operator delete(Block);
          goto LABEL_66;
        }
LABEL_136:
        LogonSessionSid = -2147024882;
        operator delete[](0LL);
        goto LABEL_95;
      }
      LogonSessionSid = -2147024882;
      operator delete[](0LL);
      operator delete(Block);
    }
LABEL_66:
    if ( phToken )
      CloseHandle(phToken);
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        12,
        (unsigned int)&WPP_d25c4c682de5e5e20edf38f738edeea5_Traceguids,
        (unsigned int)"PENSERVICE_CPenSession::Initialize",
        LogonSessionSid);
    }
    if ( LogonSessionSid >= 0 )
      v2 = 1;
    LocalFree(v61);
    return v2;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    v50 = GetLastError();
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (unsigned int)&WPP_d25c4c682de5e5e20edf38f738edeea5_Traceguids,
      (unsigned int)"PENSERVICE_CPenSession::Initialize",
      v50);
  }
  return 0LL;
}
