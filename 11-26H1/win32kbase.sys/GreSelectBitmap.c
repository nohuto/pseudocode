/*
 * XREFs of GreSelectBitmap
 * Callers:
 *     CleanupGDI
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?RestoreAttributesHelper@DCOBJ@@AEAAXXZ
 *     ?vLock@DCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreSelectBitmap(HDC a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int128 *v10; // rdx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  _QWORD **v18; // rcx
  __int64 result; // rax
  _BYTE v20[16]; // [rsp+20h] [rbp-29h] BYREF
  __int64 v21; // [rsp+30h] [rbp-19h] BYREF
  int v22; // [rsp+38h] [rbp-11h]
  __int64 v23; // [rsp+40h] [rbp-9h]
  __int64 v24; // [rsp+48h] [rbp-1h]
  __int64 v25; // [rsp+50h] [rbp+7h] BYREF
  _QWORD **v26; // [rsp+58h] [rbp+Fh]
  __int128 v27; // [rsp+70h] [rbp+27h] BYREF
  __int128 v28; // [rsp+80h] [rbp+37h]
  char v29; // [rsp+90h] [rbp+47h]

  v23 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v24 = 0LL;
  v21 = 0LL;
  v22 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((__int64)&v25);
  DCOBJ::vLock((DCOBJ *)&v21, a1);
  v27 = 0LL;
  v28 = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v5, v4);
  if ( CurrentThreadWin32Thread )
  {
    v7 = *CurrentThreadWin32Thread;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v7 + 8;
  v9 = -v7;
  v10 = (__int128 *)(v8 & -(__int64)(v9 != 0));
  *(_QWORD *)&v28 = &v21;
  *((_QWORD *)&v28 + 1) = UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic;
  if ( v10 )
  {
    v11 = (_QWORD *)v10 + 11;
    v12 = *((_QWORD *)v10 + 11);
    if ( *(__int128 **)(v12 + 8) != (__int128 *)((char *)v10 + 88) )
    {
      goto LABEL_5;
    }
    *(_QWORD *)&v27 = *((_QWORD *)v10 + 11);
    v10 = &v27;
    *((_QWORD *)&v27 + 1) = v11;
    *(_QWORD *)(v12 + 8) = &v27;
    v9 = (__int64)&v27;
    *v11 = &v27;
  }
  else
  {
    *((_QWORD *)&v27 + 1) = &v27;
    *(_QWORD *)&v27 = &v27;
  }
  v29 = 1;
  if ( !v21 )
  {
    goto LABEL_23;
  }
  if ( *(_WORD *)(v21 + 12) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, v10);
  }
  if ( *(_WORD *)(v21 + 12) != 1 )
  {
    DCOBJ::vUnlock((DCOBJ *)&v21);
  }
  if ( v21 )
  {
    v13 = *(_QWORD *)GrepSelectBitmap((__int64)v20, &v21, a2, 4);
    v14 = *((_QWORD *)&v27 + 1);
    v21 &= -(__int64)(v29 != 0);
    v15 = v27;
    if ( *(__int128 **)(v27 + 8) != &v27 || **((__int128 ***)&v27 + 1) != &v27 )
    {
      goto LABEL_5;
    }
    **((_QWORD **)&v27 + 1) = v27;
    *(_QWORD *)(v15 + 8) = v14;
    v16 = v21;
    *((_QWORD *)&v27 + 1) = &v27;
    *(_QWORD *)&v27 = &v27;
    if ( v21 )
    {
      if ( v22 && (*(_DWORD *)(v21 + 44) & 2) != 0 )
      {
        DCOBJ::RestoreAttributesHelper((DCOBJ *)&v21);
        *(_DWORD *)(v21 + 44) &= ~2u;
        v16 = v21;
        v22 = 0;
      }
      _InterlockedDecrement16((volatile signed __int16 *)(v16 + 12));
      v21 = 0LL;
    }
    v17 = v25;
    v18 = v26;
    if ( *(__int64 **)(v25 + 8) != &v25 || *v26 != &v25 )
    {
LABEL_5:
      __fastfail(3u);
    }
    *v26 = (_QWORD *)v25;
    result = v13;
    *(_QWORD *)(v17 + 8) = v18;
  }
  else
  {
LABEL_23:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v21);
    return 0LL;
  }
  return result;
}
