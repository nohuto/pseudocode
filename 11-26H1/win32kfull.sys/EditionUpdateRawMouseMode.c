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

__int64 __fastcall EditionUpdateRawMouseMode(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rax

  result = W32GetUserSessionState(a1, a2, a3, a4);
  if ( a1 == *(_QWORD *)(result + 20056) )
  {
    v9 = *(_QWORD *)(a1 + 128);
    if ( v9 )
    {
      v10 = *(_QWORD *)(v9 + 16);
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 112);
    }
    if ( !v10
      || (v6 = *(_QWORD *)(v10 + 456)) == 0
      || !*(_QWORD *)(v6 + 824)
      || (v9 ? (v12 = *(_QWORD *)(v9 + 16)) : (v12 = *(_QWORD *)(a1 + 112)),
          v11 = 1,
          v10 = *(_QWORD *)(*(_QWORD *)(v12 + 456) + 824LL),
          (*(_DWORD *)(v10 + 100) & 1) == 0) )
    {
      v11 = 0;
    }
    result = W32GetUserSessionState(v10, v6, v7, v8);
    *(_DWORD *)(result + 17324) = v11;
  }
  return result;
}
