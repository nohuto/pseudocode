/*
 * XREFs of VidSchControlVSyncAdapter
 * Callers:
 *     VidSchControlVSyncDevice
 *     VidSchCreatePeriodicFrameNotification
 *     VidSchDestroyPeriodicFrameNotification
 *     VidSchTerminateAdapter
 * Callees:
 *     ?DecrementRequestVSyncCount@@YAXPEAKPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?DerementRequestVSyncReasonAdapter@@YAXW4_VIDSCH_VSYNC_REASON_ADAPTER@@PEAU_VIDSCH_GLOBAL@@I@Z
 *     ?IncrementRequestVSyncCount@@YAXPEAKPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?IncrementRequestVSyncReasonAdapter@@YAXW4_VIDSCH_VSYNC_REASON_ADAPTER@@PEAU_VIDSCH_GLOBAL@@I@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchiControlVSync
 */

__int64 __fastcall VidSchControlVSyncAdapter(struct _VIDSCH_GLOBAL *a1, unsigned int a2, char a3, unsigned int a4)
{
  unsigned int v4; // ebp
  __int64 v5; // rbx
  int v9; // r15d
  __int64 v10; // rax
  enum _DXGK_INTERRUPT_TYPE v11; // edx
  unsigned int *v12; // rsi
  struct _VIDSCH_GLOBAL *v13; // rdx
  int v14; // r8d
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  unsigned int v19; // r8d
  unsigned int v20; // r9d
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // [rsp+28h] [rbp-50h]

  v4 = 0;
  v5 = a4;
  v9 = 0;
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10451;
    DxgkLogInternalTriageEvent(
      v21,
      0x40000LL,
      v22,
      (__int64)L"NULL pointer in pVidSchGlobal, returning FALSE",
      10451LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
  v10 = *((unsigned int *)a1 + 12);
  if ( a4 == -3 )
  {
    goto LABEL_3;
  }
  if ( a4 >= (unsigned int)v10 )
  {
    WdLogSingleEntry2(1LL, a4, v10);
    v23 = *((unsigned int *)a1 + 12);
    WdLogGlobalForLineNumber = 10459;
    DxgkLogInternalTriageEvent(
      v16,
      0x40000LL,
      v17,
      (__int64)L"Invalid VidPnSourceId:0x%I64x, NumVidPnSources:0x%I64x. Returning FALSE",
      v5,
      v23,
      0LL,
      0LL);
    return 0LL;
  }
  if ( !*((_BYTE *)a1 + 2500) )
  {
    v5 = 4294967293LL;
  }
LABEL_3:
  ExAcquireResourceExclusiveLite((PERESOURCE)((char *)a1 + 1360), 1u);
  if ( a3 )
  {
    v12 = (unsigned int *)((char *)a1 + 2112);
  }
  else
  {
    DerementRequestVSyncReasonAdapter(a2, (__int64)a1, v5);
    v12 = (unsigned int *)((char *)a1 + 2112);
    DecrementRequestVSyncCount((unsigned int *)a1 + 528, v13, v14);
  }
  if ( !*((_BYTE *)a1 + 2500) )
  {
    if ( *v12 )
    {
      goto LABEL_7;
    }
    v20 = -3;
LABEL_23:
    LOBYTE(v11) = a3;
    v9 = VidSchiControlVSync((__int64)a1, v11, a3 != 0 ? 0x10000 : 0, v20);
    goto LABEL_7;
  }
  if ( (_DWORD)v5 == -3 )
  {
    if ( *((_DWORD *)a1 + 12) )
    {
      do
      {
        if ( !*((_DWORD *)a1 + v4 + 528) )
        {
          LOBYTE(v11) = a3;
          v9 = VidSchiControlVSync((__int64)a1, v11, a3 != 0 ? 0x10000 : 0, v4);
        }
        ++v4;
      }
      while ( v4 < *((_DWORD *)a1 + 12) );
      v12 = (unsigned int *)((char *)a1 + 2112);
    }
    goto LABEL_7;
  }
  if ( !*((_DWORD *)a1 + v5 + 528) )
  {
    v20 = v5;
    goto LABEL_23;
  }
LABEL_7:
  if ( a3 )
  {
    if ( v9 >= 0 )
    {
      IncrementRequestVSyncCount(v12, a1, v5);
      IncrementRequestVSyncReasonAdapter(a2, v18, v19);
    }
  }
  ExReleaseResourceLite((PERESOURCE)((char *)a1 + 1360));
  return (unsigned int)v9;
}
