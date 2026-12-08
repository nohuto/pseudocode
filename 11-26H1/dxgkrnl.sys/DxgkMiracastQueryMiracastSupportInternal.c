/*
 * XREFs of DxgkMiracastQueryMiracastSupportInternal
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     DpiFdoHandleStopDevice
 *     DpiFdoStartAdapter
 *     DpiMiracastFindDisplayAdapterFdo
 *     DxgkMiracastStartMiracastSession
 *     DxgkNetDispQueryMiracastDisplayDeviceSupport
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?IsMiniportListMutexOwnedByCurrentThread@@YAEXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     DpiEnableD3Requests
 *     DpiMiracastFindDisplayAdapterFdoIhv
 *     DpiMiracastFindRenderAdapterForSession
 *     DpiMiracastGetForcedMode
 *     DpiMiracastQueryMiracastSupportForFDO
 */

__int64 __fastcall DxgkMiracastQueryMiracastSupportInternal(struct _D3DKMT_QUERYADAPTERINFO *a1)
{
  char v2; // bl
  int ForcedMode; // eax
  int v4; // esi
  bool v5; // r12
  __int64 v6; // rdi
  __int64 RenderAdapterForSession; // rax
  __int64 v8; // rbp
  int MiracastSupportForFDO; // edi
  char v11; // r14
  char v12; // bp
  PVOID v13; // rsi
  char v14; // r15
  PVOID Tag; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0;
  if ( !IsMiniportListMutexOwnedByCurrentThread() )
  {
    AcquireMiniportListMutex();
    v2 = 1;
  }
  ForcedMode = DpiMiracastGetForcedMode();
  v4 = ForcedMode;
  if ( ForcedMode != 3 )
  {
    v5 = 0;
    v6 = 0LL;
    if ( ForcedMode != 1 )
    {
      RenderAdapterForSession = DpiMiracastFindRenderAdapterForSession();
      v8 = RenderAdapterForSession;
      if ( RenderAdapterForSession )
      {
        LODWORD(Tag) = 0;
        MiracastSupportForFDO = DpiMiracastQueryMiracastSupportForFDO(RenderAdapterForSession, (__int64)&Tag);
        if ( MiracastSupportForFDO < 0 )
        {
          if ( v2 )
          {
            ReleaseMiniportListMutex();
          }
          return (unsigned int)MiracastSupportForFDO;
        }
        v11 = BYTE1(Tag);
        v6 = *(_QWORD *)(v8 + 2696);
        v5 = (_BYTE)Tag != 0;
        if ( (_BYTE)Tag )
        {
          if ( BYTE1(Tag) )
          {
            goto LABEL_15;
          }
        }
        if ( v4 == 2 )
        {
          goto LABEL_15;
        }
      }
    }
    Tag = 0LL;
    if ( (int)DpiMiracastFindDisplayAdapterFdoIhv((__int64 *)&Tag) >= 0 )
    {
      v13 = Tag;
      if ( Tag )
      {
        LODWORD(Tag) = 0;
        v12 = 0;
        if ( (int)DpiMiracastQueryMiracastSupportForFDO((__int64)v13, (__int64)&Tag) < 0 )
        {
          v14 = 0;
          v11 = 0;
        }
        else
        {
          v11 = BYTE3(Tag);
          v14 = BYTE2(Tag);
          if ( BYTE2(Tag) )
          {
            v6 = *((_QWORD *)v13 + 337);
            v12 = 1;
          }
        }
        if ( *((_BYTE *)v13 + 484) )
        {
          DpiEnableD3Requests(*((_QWORD *)v13 + 3));
        }
        ExReleaseResourceLite(*((PERESOURCE *)v13 + 21));
        KeLeaveCriticalRegion();
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)v13 + 2, v13, 0x20u);
        if ( v14 )
        {
          goto LABEL_17;
        }
      }
    }
    if ( v5 )
    {
      v11 = 0;
LABEL_15:
      v12 = 0;
LABEL_17:
      DWORD1(xmmword_14016B418) = dword_14016B374;
      LOBYTE(xmmword_14016B418) = v11;
      BYTE8(xmmword_14016B418) = v12;
      *(_QWORD *)((char *)&xmmword_14016B418 + 12) = v6;
      if ( a1 )
      {
        *(_OWORD *)&a1->hAdapter = xmmword_14016B418;
        a1->PrivateDriverDataSize = dword_14016B428;
      }
      if ( v2 )
      {
        ReleaseMiniportListMutex();
      }
      return 0LL;
    }
    xmmword_14016B418 = 0LL;
    dword_14016B428 = 0;
  }
  if ( v2 )
  {
    ReleaseMiniportListMutex();
  }
  return 3221225659LL;
}
