/*
 * XREFs of VidSchIsVSyncEnabled
 * Callers:
 *     ?VidSchiSubmitDisablePlanesFlip@@YAJPEAU_VIDSCH_DEVICE@@I@Z
 *     VidSchiEnsureVSyncEnabled
 *     VidSchiRedirectedFlipWaitOnSyncObject
 *     VidSchiSendToExecutionQueue
 *     VidSchiSubmitMmIoFlipCommand
 * Callees:
 *     ?VidSchiSetInterruptTargetPresentId@@YAJPEAU_VIDSCH_GLOBAL@@II_K_NI@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchiControlVSync
 *     VidSchiGetVSyncSuspended
 *     VidSchiSetVSyncSuspended
 */

char __fastcall VidSchIsVSyncEnabled(struct _VIDSCH_GLOBAL *a1, unsigned int a2)
{
  __int64 v2; // rsi
  char v4; // bp
  int v5; // edi
  unsigned int v6; // edx
  char VSyncSuspended; // bp
  char v8; // dl
  struct _VIDSCH_GLOBAL *v9; // rcx
  char v10; // di
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  char v18; // cl
  __int64 v19; // rax
  unsigned int v20; // r9d
  __int64 v21; // rcx
  __int64 v22; // r8

  v2 = a2;
  if ( a1 )
  {
    if ( a2 >= *((_DWORD *)a1 + 12) )
    {
      WdLogSingleEntry1(1LL, a2);
      WdLogGlobalForLineNumber = 10140;
      DxgkLogInternalTriageEvent(
        v14,
        0x40000LL,
        v15,
        (__int64)L"Invalid VidPnSourceId (0x%I64x) specified, returning FALSE",
        v2,
        0LL,
        0LL,
        0LL);
      return 0;
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)((char *)a1 + 1360), 1u);
      v4 = 0;
      if ( (unsigned int)v2 >= *((_DWORD *)a1 + 12) )
      {
        WdLogSingleEntry1(1LL, v2);
        WdLogGlobalForLineNumber = 10063;
        DxgkLogInternalTriageEvent(
          v21,
          0x40000LL,
          v22,
          (__int64)L"Invalid VidPnSourceId (0x%I64x) specified, returning FALSE",
          v2,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)((char *)a1 + 1360), 1u);
        v5 = *((_DWORD *)a1 + 624) & (1 << v2);
        ExReleaseResourceLite((PERESOURCE)((char *)a1 + 1360));
        if ( v5 )
        {
          VSyncSuspended = VidSchiGetVSyncSuspended((__int64)a1, v2);
          if ( VSyncSuspended )
          {
            v18 = *((_BYTE *)a1 + 2500);
            v19 = 4 * v2 + 2112;
            if ( !v18 )
            {
              v19 = 2112LL;
            }
            if ( *(_DWORD *)((char *)a1 + v19) )
            {
              v20 = v2;
              if ( !v18 )
              {
                v20 = -3;
              }
              VidSchiControlVSync((__int64)a1, DXGK_INTERRUPT_DMA_COMPLETED, 65539, v20);
            }
            else
            {
              VidSchiSetVSyncSuspended((__int64)a1, v6, 0);
            }
          }
          v8 = *((_BYTE *)a1 + 2500);
          v9 = a1;
          if ( v8 )
          {
            v9 = (struct _VIDSCH_GLOBAL *)((char *)a1 + v2);
          }
          v10 = *((_BYTE *)v9 + 2096);
          if ( v10 && !VSyncSuspended )
          {
            if ( v8 )
            {
              _InterlockedExchange((volatile __int32 *)a1 + v2 + 640, 1);
            }
            else
            {
              _InterlockedExchange((volatile __int32 *)a1 + 640, 1);
            }
          }
          v4 = v10;
          if ( *((_BYTE *)a1 + 67) && v10 )
          {
            v12 = *((_QWORD *)a1 + 2);
            v13 = 0LL;
            if ( (*(_DWORD *)(v12 + 3088) & 0x10) != 0 )
            {
              v13 = (unsigned int)v2;
            }
            if ( (unsigned int)v13 < 0x10 )
            {
              if ( *(_DWORD *)(v12 + 4 * v13 + 3264) )
              {
                VidSchiSetInterruptTargetPresentId(a1, v2, 0, 0LL, 1, 0);
              }
            }
          }
        }
      }
      ExReleaseResourceLite((PERESOURCE)((char *)a1 + 1360));
      return v4;
    }
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10131;
    DxgkLogInternalTriageEvent(
      v16,
      0x40000LL,
      v17,
      (__int64)L"NULL pointer in pVidSchGlobal, returning FALSE",
      10131LL,
      0LL,
      0LL,
      0LL);
    return 0;
  }
}
