/*
 * XREFs of ?Stop@ADAPTER_DISPLAY@@QEAAXE@Z
 * Callers:
 *     ?Stop@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@EE@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?CleanCachedIddDisplayConfigRequest@DXGSESSIONMGR@@QEAAJK@Z
 *     ?DecrementDesktopVidPnCount@DXGSESSIONDATA@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?Stop@DXGPROTECTEDSESSION@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::Stop(ADAPTER_DISPLAY *this, char a2)
{
  _DWORD *i; // rax
  DXGPROTECTEDSESSION *j; // rbx
  __int64 v5; // rdx
  __int64 v6; // rdi
  struct DXGGLOBAL *Global; // rax
  int v8; // eax
  __int64 v9; // rbx
  unsigned int k; // ebx
  __int64 v11; // rcx
  __int64 v12; // rax
  DXGSESSIONDATA **v13; // rcx

  if ( !a2 )
  {
    ADAPTER_DISPLAY::ReleaseAllVidPnSourceOwners(
      (PERESOURCE **)this,
      *(struct ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 3240LL));
    DXGFASTMUTEX::Acquire((ADAPTER_DISPLAY *)((char *)this + 32));
    for ( i = (_DWORD *)*((_QWORD *)this + 10); i != (_DWORD *)((char *)this + 80) && i; i = *(_DWORD **)i )
    {
      i[14] = 0;
    }
    DXGFASTMUTEX::Release((ADAPTER_DISPLAY *)((char *)this + 32));
    DXGFASTMUTEX::Acquire((ADAPTER_DISPLAY *)((char *)this + 680));
    for ( j = (DXGPROTECTEDSESSION *)*((_QWORD *)this + 91);
          j != (ADAPTER_DISPLAY *)((char *)this + 728) && j;
          j = *(DXGPROTECTEDSESSION **)j )
    {
      DXGPROTECTEDSESSION::Stop(j);
    }
    DXGFASTMUTEX::Release((ADAPTER_DISPLAY *)((char *)this + 680));
  }
  v5 = *((_QWORD *)this + 2);
  if ( (*(_DWORD *)(v5 + 444) & 0x100) != 0 )
  {
    if ( *(_QWORD *)(v5 + 4940) )
    {
      v6 = *(unsigned int *)(v5 + 4948);
      Global = DXGGLOBAL::GetGlobal();
      v8 = DXGSESSIONMGR::CleanCachedIddDisplayConfigRequest(*((DXGSESSIONMGR **)Global + 123), v6);
      if ( v8 < 0 )
      {
        v9 = v8;
        WdLogSingleEntry2(2LL, (unsigned int)v6, v8);
        WdLogGlobalForLineNumber = 6426;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to purge the cached IDD display config request for session 0x%I64x, (Status = 0x%I64x).",
          v6,
          v9,
          0LL,
          0LL,
          0LL);
      }
    }
  }
  for ( k = 0; k < *((_DWORD *)this + 24); ++k )
  {
    v11 = 4024LL * k;
    v12 = *((_QWORD *)this + 16);
    if ( *(_BYTE *)(v12 + v11 + 762) )
    {
      v13 = *(DXGSESSIONDATA ***)(v12 + v11 + 48);
      if ( v13 )
      {
        DXGSESSIONDATA::DecrementDesktopVidPnCount(*v13);
      }
    }
  }
  KeCancelTimer((PKTIMER)((char *)this + 752));
  KeFlushQueuedDpcs();
}
