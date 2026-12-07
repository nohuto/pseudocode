/*
 * XREFs of ?SetConsoleSession@DXGSESSIONMGR@@QEAAXE@Z
 * Callers:
 *     ?DestroySession@DXGSESSIONMGR@@QEAAXXZ
 *     DxgkPreSessionDisconnected
 *     DxgkSessionConnected
 *     DxgkSessionReconnected
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetSessionData@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?RegisterTtmDevice@CTTMDEVICE@@QEAAJPEAVDXGSESSIONDATA@@@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?UnRegisterTtmDevice@CTTMDEVICE@@QEAAXE@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSESSIONMGR::SetConsoleSession(struct DXGSESSIONDATA **this, char a2)
{
  struct DXGSESSIONDATA *SessionData; // r15
  struct DXGSESSIONDATA *v5; // rax
  CTTMDEVICE *v6; // rsi
  CTTMDEVICE *v7; // r13
  CTTMDEVICE *v8; // rcx
  int v9; // eax
  __int64 v10; // rbx
  struct DXGSESSIONDATA *v11; // rcx
  _QWORD *i; // rbx
  CTTMDEVICE *v13; // rsi
  __int64 v14; // [rsp+20h] [rbp-59h]
  __int64 v15; // [rsp+28h] [rbp-51h]
  __int64 v16; // [rsp+30h] [rbp-49h]
  unsigned __int64 *v17[2]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v18[16]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v19[96]; // [rsp+70h] [rbp-9h] BYREF

  SessionData = DXGSESSIONMGR::GetSessionData((DXGSESSIONMGR *)this);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v18, (struct DXGFASTMUTEX *const)this, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v18);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v19,
    (struct _KTHREAD **)SessionData + 2319);
  if ( a2 )
  {
    if ( this[17] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7150;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pConsoleSessionData == NULL",
        7150LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v17, (struct DXGFASTMUTEX *const)(this + 11), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v17);
    this[17] = SessionData;
    *((_DWORD *)this + 36) = *(_DWORD *)SessionData;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
  }
  v5 = this[17];
  if ( v5 && *((_BYTE *)v5 + 18497) )
  {
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v17,
      (struct DXGPUSHLOCKFAST *)(this + 42));
    if ( a2 )
    {
      v6 = this[45];
      while ( v6 != (CTTMDEVICE *)(this + 45) )
      {
        v7 = v6;
        if ( *((_QWORD *)v6 + 4) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 7188;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pTmmDevice->m_pRegisteredSession == NULL",
            7188LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v8 = v6;
        v6 = *(CTTMDEVICE **)v6;
        v9 = CTTMDEVICE::RegisterTtmDevice(v8, this[17]);
        if ( (int)(v9 + 0x80000000) >= 0 && v9 != -1073741130 )
        {
          v10 = v9;
          WdLogSingleEntry4(2LL, *((unsigned int *)v7 + 20), *((_QWORD *)v7 + 8), *(unsigned int *)this[17], v9);
          v16 = *(unsigned int *)this[17];
          v15 = *((_QWORD *)v7 + 8);
          v14 = *((unsigned int *)v7 + 20);
          WdLogGlobalForLineNumber = 7208;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to register TTM device for target 0x%I64x on adapter 0x%I64x to current console session 0x%I64x, (Status = 0x%I64x).",
            v14,
            v15,
            v16,
            v10,
            0LL);
        }
      }
    }
    else
    {
      v11 = this[17];
      if ( v11 )
      {
        for ( i = (_QWORD *)*((_QWORD *)v11 + 2327); i != (_QWORD *)((char *)v11 + 18616); v11 = this[17] )
        {
          v13 = (CTTMDEVICE *)(i - 2);
          if ( (struct DXGSESSIONDATA *)i[2] != v11 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 7223;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pTmmDevice->m_pRegisteredSession == m_pConsoleSessionData",
              7223LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          i = (_QWORD *)*i;
          CTTMDEVICE::UnRegisterTtmDevice(v13, 1);
        }
      }
    }
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v17);
  }
  if ( !a2 )
  {
    if ( this[17] != SessionData )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7241;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pConsoleSessionData == pSessionData",
        7241LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v17, (struct DXGFASTMUTEX *const)(this + 11), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v17);
    this[17] = 0LL;
    *((_DWORD *)this + 36) = -1;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v18);
}
