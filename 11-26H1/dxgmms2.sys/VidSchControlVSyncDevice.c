/*
 * XREFs of VidSchControlVSyncDevice
 * Callers:
 *     VidSchiCreateDeviceInternal
 *     VidSchiSetFlipDevice
 *     VidSchTerminateDevice
 * Callees:
 *     ?DecrementRequestVSyncCount@@YAXPEAKPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?DerementRequestVSyncReasonDevice@@YAXW4_VIDSCH_VSYNC_REASON_DEVICE@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_GLOBAL@@I@Z
 *     ?IncrementRequestVSyncCount@@YAXPEAKPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?IncrementRequestVSyncReasonDevice@@YAXW4_VIDSCH_VSYNC_REASON_DEVICE@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_GLOBAL@@I@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchControlVSyncAdapter
 */

__int64 __fastcall VidSchControlVSyncDevice(__int64 a1, unsigned int a2, char a3, unsigned int a4)
{
  __int64 v4; // rsi
  int v8; // r15d
  struct _VIDSCH_GLOBAL **v9; // r14
  __int64 v10; // rbp
  unsigned int *v11; // rdi
  unsigned int v12; // r9d
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int v18; // r14d
  __int64 v19; // [rsp+28h] [rbp-50h]

  v4 = a4;
  v8 = 0;
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10542;
    DxgkLogInternalTriageEvent(
      v16,
      0x40000LL,
      v17,
      (__int64)L"NULL pointer in pVidSchGlobal, returning FALSE",
      10542LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
  v9 = (struct _VIDSCH_GLOBAL **)(a1 + 40);
  v10 = *(_QWORD *)(a1 + 40);
  if ( a4 == -3 )
  {
    goto LABEL_3;
  }
  if ( a4 >= *(_DWORD *)(*(_QWORD *)(a1 + 40) + 48LL) )
  {
    WdLogSingleEntry2(1LL, a4, *((unsigned int *)*v9 + 12));
    v19 = *(unsigned int *)(v10 + 48);
    WdLogGlobalForLineNumber = 10551;
    DxgkLogInternalTriageEvent(
      v14,
      0x40000LL,
      v15,
      (__int64)L"Invalid VidPnSourceId:0x%I64x, NumVidPnSources:0x%I64x. Returning FALSE",
      v4,
      v19,
      0LL,
      0LL);
    return 0LL;
  }
  if ( !*(_BYTE *)(v10 + 2500) )
  {
    LODWORD(v4) = -3;
    v9 = (struct _VIDSCH_GLOBAL **)(a1 + 40);
  }
LABEL_3:
  ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 1232), 1u);
  if ( a3 )
  {
    v11 = (unsigned int *)(a1 + 1336);
  }
  else
  {
    if ( a2 < 4 )
    {
      DerementRequestVSyncReasonDevice(a2, a1, v10, v4);
    }
    v11 = (unsigned int *)(a1 + 1336);
    DecrementRequestVSyncCount((unsigned int *)(a1 + 1336), *v9, v4);
  }
  if ( !*(_BYTE *)(v10 + 2500) )
  {
    if ( *v11 )
    {
      goto LABEL_9;
    }
    v12 = -3;
    goto LABEL_8;
  }
  if ( (_DWORD)v4 == -3 )
  {
    v18 = 0;
    if ( *(_DWORD *)(v10 + 48) )
    {
      do
      {
        if ( !*(_DWORD *)(a1 + 4LL * v18 + 1336) )
        {
          v8 = VidSchControlVSyncAdapter((struct _VIDSCH_GLOBAL *)v10, 0, a3, v18);
        }
        ++v18;
      }
      while ( v18 < *(_DWORD *)(v10 + 48) );
      v11 = (unsigned int *)(a1 + 1336);
    }
    goto LABEL_9;
  }
  if ( !*(_DWORD *)(a1 + 4LL * (unsigned int)v4 + 1336) )
  {
    v12 = v4;
LABEL_8:
    v8 = VidSchControlVSyncAdapter((struct _VIDSCH_GLOBAL *)v10, 0, a3, v12);
  }
LABEL_9:
  if ( a3 && v8 >= 0 )
  {
    IncrementRequestVSyncCount(v11, *(struct _VIDSCH_GLOBAL **)(a1 + 40), v4);
    if ( a2 != 4 )
    {
      IncrementRequestVSyncReasonDevice(a2, a1, v10, v4);
    }
  }
  ExReleaseResourceLite((PERESOURCE)(a1 + 1232));
  return (unsigned int)v8;
}
