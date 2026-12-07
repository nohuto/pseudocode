/*
 * XREFs of ?StartEmulation@REMOTE_VSYNC@@AEAAJXZ
 * Callers:
 *     ?EnsureEmulationRunning@REMOTE_VSYNC@@AEAAJXZ
 * Callees:
 *     ??0BLTQUEUE@@QEAA@PEAVDXGDODPRESENT@@IPEAU_KEVENT@@E@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GBLTQUEUE@@QEAAPEAXI@Z
 *     ?DxgCreateEvent@@YAJPEAPEAU_KEVENT@@W4_EVENT_TYPE@@E@Z
 *     ?EnableVSync@BLTQUEUE@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Startup@BLTQUEUE@@QEAAJXZ
 *     ?UpdateDisplayModeInfo@BLTQUEUE@@QEAAXU_D3DDDI_RATIONAL@@I@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall REMOTE_VSYNC::StartEmulation(REMOTE_VSYNC *this, enum _EVENT_TYPE a2)
{
  struct _KEVENT **v2; // rsi
  NTSTATUS Event; // ebx
  unsigned int v6; // ebx
  BLTQUEUE *v7; // rax
  char *v8; // rax
  int v9; // eax
  __int64 v10; // rsi
  int v11; // ecx
  BLTQUEUE *v12; // rcx

  v2 = (struct _KEVENT **)((char *)this + 16);
  if ( *((_QWORD *)this + 2) || (Event = DxgCreateEvent((PVOID *)this + 2, a2), Event >= 0) )
  {
    v6 = 64;
    v7 = (BLTQUEUE *)operator new(0xBE0uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
    if ( v7 )
    {
      v8 = (char *)BLTQUEUE::BLTQUEUE(v7, 0LL, -1, *v2, 0);
    }
    else
    {
      v8 = 0LL;
    }
    *((_QWORD *)this + 1) = v8;
    if ( v8 )
    {
      v9 = BLTQUEUE::Startup(v8);
      v10 = v9;
      if ( v9 < 0 )
      {
        WdLogSingleEntry1(2LL, v9);
        WdLogGlobalForLineNumber = 90;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to start remote VSync emulation, status 0x%I64x",
          v10,
          0LL,
          0LL,
          0LL,
          0LL);
        v12 = (BLTQUEUE *)*((_QWORD *)this + 1);
        if ( v12 )
        {
          BLTQUEUE::`scalar deleting destructor'(v12, 1);
          *((_QWORD *)this + 1) = 0LL;
        }
      }
      else
      {
        BLTQUEUE::EnableVSync(*((struct _KTHREAD ***)this + 1));
        if ( !*((_BYTE *)this + 1) )
        {
          v11 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 76304);
          if ( !v11 || (v6 = 0x3E8u / (v11 + 1)) == 0 )
          {
            v6 = 32;
          }
        }
        BLTQUEUE::UpdateDisplayModeInfo(*((BLTQUEUE **)this + 1), (struct _D3DDDI_RATIONAL)(v6 | 0x100000000LL), 768);
      }
      return (unsigned int)v10;
    }
    else
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 57;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to create remote VSync emulation class",
        57LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
  }
  else
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 48;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to create remote VSync event",
      48LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)Event;
  }
}
