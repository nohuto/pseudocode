/*
 * XREFs of ?_GhostWindow@@YAHPEAUtagWND@@@Z
 * Callers:
 *     ?_GhostOwnerWindowAndOwnees@@YAXPEAUtagWND@@@Z
 * Callees:
 *     ?RemoveGhostProp@@YAPEAUHWND__@@PEAUtagWND@@@Z
 *     ?SendAsyncSGHOSTINFO@@YAHQEAU_GHOSTINFO@@@Z
 *     ?SetGhostProp@@YAHPEAUtagWND@@PEAUHWND__@@@Z
 *     IsNonImmersiveBand
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_BOOL8 __fastcall _GhostWindow(struct tagWND *a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  BOOL v4; // esi
  __int64 v5; // rdi
  __int64 v6; // rax
  _KTHREAD *v7; // rcx
  unsigned int ThreadProcessId; // eax
  _KTHREAD *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 *v14; // rcx
  int v16; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+24h] [rbp-34h]
  unsigned int v18; // [rsp+2Ch] [rbp-2Ch]
  unsigned int ThreadId; // [rsp+30h] [rbp-28h]
  __int128 v20; // [rsp+34h] [rbp-24h]
  __int64 v21; // [rsp+68h] [rbp+10h] BYREF

  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
  {
    LODWORD(v21) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 671);
  }
  v4 = 0;
  if ( (unsigned int)SetGhostProp(a1, (HWND)0xFFFFFFFFFFFFFFFFLL, v2, v3) )
  {
    v5 = *((_QWORD *)a1 + 2);
    v4 = 1;
    if ( !IsNonImmersiveBand((__int64)a1) )
    {
      goto LABEL_7;
    }
    v6 = *(_QWORD *)a1;
    v7 = *(_KTHREAD **)v5;
    v20 = 0LL;
    v17 = v6;
    v16 = 1;
    ThreadProcessId = (unsigned int)PsGetThreadProcessId(v7);
    v9 = *(_KTHREAD **)v5;
    v18 = ThreadProcessId;
    ThreadId = (unsigned int)PsGetThreadId(v9);
    v4 = SendAsyncSGHOSTINFO((struct _GHOSTINFO *const)&v16, v10);
    if ( v4 )
    {
LABEL_7:
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 520), 0, 0) >= 0 )
      {
        v14 = *(__int64 **)(v5 + 456);
        v21 = 4LL;
        PsSetProcessFaultInformation(*v14, (__int64)&v21);
        _InterlockedOr((volatile signed __int32 *)(v5 + 520), 0x80000000);
      }
    }
    else
    {
      RemoveGhostProp(a1, v11, v12, v13);
    }
  }
  return v4;
}
