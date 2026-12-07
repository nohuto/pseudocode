/*
 * XREFs of ?_CleanupMonitorSourceModeAndFreqRanges@MonitorModes@DxgMonitor@@AEAAXXZ
 * Callers:
 *     ??1MonitorModes@DxgMonitor@@QEAA@XZ
 *     ?OnDescriptorUpdated@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall DxgMonitor::MonitorModes::_CleanupMonitorSourceModeAndFreqRanges(DxgMonitor::MonitorModes *this)
{
  _QWORD **v1; // rdi
  _QWORD *v3; // rdx
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  _QWORD **v6; // rdi
  _QWORD *v7; // rdx
  _QWORD *v8; // rdi
  _QWORD *v9; // rdx
  __int64 v10; // rax
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // rdi
  _QWORD *v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // r8
  _QWORD *v18; // rdx
  _QWORD *v19; // rsi
  _QWORD *v20; // rax

  v1 = (_QWORD **)((char *)this + 152);
  if ( *v1 != v1 )
  {
    WdLogSingleEntry1(3LL, (__int64)this);
    WdLogGlobalForLineNumber = 1900;
    while ( 1 )
    {
      v3 = *v1;
      if ( *v1 == v1 )
      {
        break;
      }
      if ( (_QWORD **)v3[1] != v1 || (v4 = (_QWORD *)*v3, *(_QWORD **)(*v3 + 8LL) != v3) )
      {
LABEL_18:
        __fastfail(3u);
      }
      *v1 = v4;
      v5 = v3 - 12;
      v4[1] = v1;
      if ( !v3 )
      {
        v5 = 0LL;
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v5);
    }
  }
  v6 = (_QWORD **)((char *)this + 192);
  if ( *v6 != v6 )
  {
    WdLogSingleEntry1(3LL, (__int64)this);
    WdLogGlobalForLineNumber = 1910;
    while ( 1 )
    {
      v7 = *v6;
      if ( *v6 == v6 )
      {
        break;
      }
      if ( (_QWORD **)v7[1] != v6 )
      {
        goto LABEL_18;
      }
      v12 = (_QWORD *)*v7;
      if ( *(_QWORD **)(*v7 + 8LL) != v7 )
      {
        goto LABEL_18;
      }
      *v6 = v12;
      v13 = v7 - 6;
      v12[1] = v6;
      if ( !v7 )
      {
        v13 = 0LL;
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
    }
  }
  if ( *((_DWORD *)this + 30) )
  {
    v8 = (_QWORD *)((char *)this + 128);
    if ( (_QWORD *)*v8 == v8 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1924;
    }
    while ( 1 )
    {
      v9 = (_QWORD *)*v8;
      if ( (_QWORD *)*v8 == v8 )
      {
        break;
      }
      if ( (_QWORD *)v9[1] != v8 )
      {
        goto LABEL_18;
      }
      v10 = *v9;
      if ( *(_QWORD **)(*v9 + 8LL) != v9 )
      {
        goto LABEL_18;
      }
      *v8 = v10;
      v11 = v9 - 12;
      *(_QWORD *)(v10 + 8) = v8;
      if ( !v9 )
      {
        v11 = 0LL;
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v11);
    }
    *((_QWORD *)this + 18) = 0LL;
    *((_DWORD *)this + 30) = 0;
    *((_DWORD *)this + 31) = 1024;
  }
  if ( *((DxgMonitor::MonitorModes **)this + 16) != (DxgMonitor::MonitorModes *)((char *)this + 128) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1936;
  }
  if ( *((_DWORD *)this + 42) )
  {
    v14 = (_QWORD *)((char *)this + 176);
    if ( (_QWORD *)*v14 == v14 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1944;
    }
    v15 = (_QWORD *)*v14;
    if ( (_QWORD *)*v14 != v14 )
    {
      v16 = v15 - 6;
      if ( !v15 )
      {
        v16 = 0LL;
      }
      if ( v16 )
      {
        while ( 1 )
        {
          v17 = v16 + 6;
          v18 = (_QWORD *)v16[6];
          if ( v18 == v14 )
          {
            v19 = 0LL;
          }
          else
          {
            v19 = v18 - 6;
            if ( !v18 )
            {
              v19 = 0LL;
            }
          }
          if ( *(_DWORD *)v16 != 4 )
          {
            if ( (_QWORD *)v18[1] != v17 )
            {
              goto LABEL_18;
            }
            v20 = (_QWORD *)v16[7];
            if ( (_QWORD *)*v20 != v17 )
            {
              goto LABEL_18;
            }
            *v20 = v18;
            v18[1] = v20;
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v16);
            --*((_DWORD *)this + 42);
          }
          if ( !v19 )
          {
            return;
          }
          v16 = v19;
        }
      }
    }
  }
}
