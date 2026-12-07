/*
 * XREFs of xxxMessageEvent
 * Callers:
 *     xxxDDETrackPostHook
 *     xxxDDETrackSendHook
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleNoSecure
 *     PopAndFreeW32ThreadLock
 *     xxxCsEvent
 */

_DWORD *__fastcall xxxMessageEvent(__int64 *a1, int a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  _DWORD *result; // rax
  _DWORD *v11; // rbx
  __int64 v12; // rax
  __int64 ThreadId; // rax
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  struct tagTHREADINFO *v16; // rax
  __int64 v17; // rdx
  _QWORD v18[7]; // [rsp+20h] [rbp-38h] BYREF

  result = (_DWORD *)Win32AllocPoolWithQuotaZInit(120LL, 946107221LL);
  v11 = result;
  if ( result )
  {
    *result = a5;
    result[1] = 7340033;
    result[2] = 112;
    if ( a1 )
    {
      v12 = *a1;
    }
    else
    {
      v12 = 0LL;
    }
    *((_QWORD *)v11 + 2) = v12;
    v11[6] = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    ThreadId = HMValidateHandleNoSecure(a3, 1);
    if ( ThreadId )
    {
      ThreadId = (__int64)PsGetThreadId(**(PETHREAD **)(ThreadId + 16));
    }
    *((_QWORD *)v11 + 4) = ThreadId;
    v11[10] = a2;
    *((_QWORD *)v11 + 6) = a3;
    *((_QWORD *)v11 + 7) = a4;
    if ( a6 )
    {
      v14 = *(_OWORD *)(a6 + 16);
      *((_OWORD *)v11 + 4) = *(_OWORD *)a6;
      v15 = *(_OWORD *)(a6 + 32);
      *((_OWORD *)v11 + 5) = v14;
      *(_QWORD *)&v14 = *(_QWORD *)(a6 + 48);
      *((_OWORD *)v11 + 6) = v15;
      *((_QWORD *)v11 + 14) = v14;
    }
    PtiCurrent();
    v16 = PtiCurrent();
    v18[0] = *((_QWORD *)v16 + 47);
    *((_QWORD *)v16 + 47) = v18;
    v18[2] = Win32FreePool;
    v18[1] = v11;
    xxxCsEvent(v11, 0x70u);
    return (_DWORD *)PopAndFreeW32ThreadLock((__int64)v18, v17);
  }
  return result;
}
