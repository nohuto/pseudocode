/*
 * XREFs of ?Enable@DXGVMBUSCHANNEL@@QEAAJ_N@Z
 * Callers:
 *     ?EnableVmBusChannel@@YAJPEAVDXGVMBUSCHANNEL@@_N@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Disable@DXGVMBUSCHANNEL@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGVMBUSCHANNEL::Enable(DXGVMBUSCHANNEL *this, char a2)
{
  __int64 v4; // rsi
  _KEVENT *v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  char v8; // bl
  _KEVENT *v9; // rcx
  void *v10; // rcx
  NTSTATUS v11; // eax
  __int64 v13; // [rsp+30h] [rbp-58h]
  __int64 v14; // [rsp+30h] [rbp-58h]
  __int64 v15; // [rsp+38h] [rbp-50h]
  __int64 v16; // [rsp+38h] [rbp-50h]
  __int64 v17; // [rsp+40h] [rbp-48h]
  __int64 v18; // [rsp+40h] [rbp-48h]
  _BYTE v19[56]; // [rsp+50h] [rbp-38h] BYREF
  LARGE_INTEGER Timeout; // [rsp+90h] [rbp+8h] BYREF

  LODWORD(v4) = 0;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v19, (DXGVMBUSCHANNEL *)((char *)this + 120), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v19);
  if ( *((_QWORD *)this + 2) )
  {
    if ( !*((_BYTE *)this + 26) && (!*((_BYTE *)this + 24) || *((_BYTE *)this + 25)) )
    {
      v5 = (_KEVENT *)*((_QWORD *)this + 4);
      if ( v5 )
      {
        KeClearEvent(v5);
      }
      v6 = *((_QWORD *)this + 2);
      *((_BYTE *)this + 24) = 1;
      *((_BYTE *)this + 26) = 1;
      v7 = ((__int64 (__fastcall *)(__int64))qword_14016A540)(v6);
      v4 = v7;
      if ( v7 < 0 )
      {
        WdLogSingleEntry5(
          2LL,
          v7,
          (__int64)this,
          *((unsigned __int8 *)this + 24),
          *((unsigned __int8 *)this + 25),
          *((unsigned __int8 *)this + 26));
        v17 = *((unsigned __int8 *)this + 26);
        v15 = *((unsigned __int8 *)this + 25);
        v13 = *((unsigned __int8 *)this + 24);
        WdLogGlobalForLineNumber = 186;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"VmbChannelEnable failed. Returning 0x%I64x",
          v4,
          (__int64)this,
          v13,
          v15,
          v17);
        *((_BYTE *)this + 24) = 0;
        *((_BYTE *)this + 26) = 0;
      }
      else if ( *((_BYTE *)this + 27) )
      {
        ((void (__fastcall *)(_QWORD))qword_14016A5F0)(*((_QWORD *)this + 2));
      }
    }
    v8 = a2 & *((_BYTE *)this + 24);
  }
  else
  {
    v8 = 0;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v19);
  if ( v8 )
  {
    v9 = (_KEVENT *)*((_QWORD *)this + 4);
    if ( v9 )
    {
      if ( !KeReadStateEvent(v9) )
      {
        WdLogSingleEntry1(3LL, (__int64)this);
        WdLogGlobalForLineNumber = 204;
        Timeout.QuadPart = (-(__int64)((_BYTE)KdDebuggerEnabled != 0) & 0xFFFFFFFF56207380uLL) - 150000000;
        v10 = (void *)*((_QWORD *)this + 4);
        *((_QWORD *)this + 5) = KeGetCurrentThread();
        v11 = KeWaitForSingleObject(v10, Executive, 0, 0, &Timeout);
        v4 = v11;
        *((_QWORD *)this + 5) = 0LL;
        if ( v11 )
        {
          WdLogSingleEntry5(
            1LL,
            v11,
            (__int64)this,
            *((unsigned __int8 *)this + 24),
            *((unsigned __int8 *)this + 25),
            *((unsigned __int8 *)this + 26));
          v18 = *((unsigned __int8 *)this + 26);
          v16 = *((unsigned __int8 *)this + 25);
          v14 = *((unsigned __int8 *)this + 24);
          WdLogGlobalForLineNumber = 225;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"Failed on waiting for VM bus channel to start: 0x%I64x",
            v4,
            (__int64)this,
            v14,
            v16,
            v18);
          LODWORD(v4) = -1073741823;
LABEL_19:
          DXGVMBUSCHANNEL::Disable(this);
          return (unsigned int)v4;
        }
      }
    }
  }
  if ( (int)v4 < 0 )
  {
    goto LABEL_19;
  }
  return (unsigned int)v4;
}
