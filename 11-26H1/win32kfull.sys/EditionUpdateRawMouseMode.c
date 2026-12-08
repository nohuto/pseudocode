/*
 * XREFs of EditionUpdateRawMouseMode
 * Callers:
 *     ?AdjustLegacyDeviceFlags@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?SetNewForegroundQueue@@YAXPEAUtagQ@@W4SetFgQueueOption@@@Z
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     DestroyThreadHidObjects
 *     LockCaptureWindow
 *     SetWakeBit
 *     TransferWakeBit
 *     UnlockCaptureWindow
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionUpdateRawMouseMode(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rax

  result = W32GetUserSessionState(a1, a2);
  if ( a1 == *(_QWORD *)(result + 20056) )
  {
    v5 = *(_QWORD *)(a1 + 128);
    if ( v5 )
    {
      v6 = *(_QWORD *)(v5 + 16);
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 112);
    }
    if ( !v6
      || (v4 = *(_QWORD *)(v6 + 456)) == 0
      || !*(_QWORD *)(v4 + 824)
      || (v5 ? (v8 = *(_QWORD *)(v5 + 16)) : (v8 = *(_QWORD *)(a1 + 112)),
          v7 = 1,
          v6 = *(_QWORD *)(*(_QWORD *)(v8 + 456) + 824LL),
          (*(_DWORD *)(v6 + 100) & 1) == 0) )
    {
      v7 = 0;
    }
    result = W32GetUserSessionState(v6, v4);
    *(_DWORD *)(result + 17324) = v7;
  }
  return result;
}
