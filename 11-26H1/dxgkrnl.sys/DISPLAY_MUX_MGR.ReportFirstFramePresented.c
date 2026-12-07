/*
 * XREFs of ?ReportFirstFramePresented@DISPLAY_MUX_MGR@@QEAAXU_LUID@@I@Z
 * Callers:
 *     DxgkDisplayMuxReportFirstFramePresented
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 */

void __fastcall DISPLAY_MUX_MGR::ReportFirstFramePresented(DISPLAY_MUX_MGR *this, struct _LUID a2, int a3)
{
  ULONG LowPart; // ebx
  _KEVENT *v6; // rcx
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF
  LONG HighPart; // [rsp+4Ch] [rbp+14h]

  HighPart = a2.HighPart;
  LowPart = a2.LowPart;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v7, (DISPLAY_MUX_MGR *)((char *)this + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v7);
  if ( *((_BYTE *)this + 84) )
  {
    if ( a3 == *((_DWORD *)this + 26) && LowPart == *((_DWORD *)this + 24) && HighPart == *((_DWORD *)this + 25) )
    {
      v6 = (_KEVENT *)*((_QWORD *)this + 11);
      if ( v6 )
      {
        KeSetEvent(v6, 0, 0);
      }
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v7);
}
