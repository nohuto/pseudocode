/*
 * XREFs of CarLiveDump
 * Callers:
 *     CarWriteLivedump
 * Callees:
 *     CarEtwWriteLiveDumpEvent
 *     DbgkWerCaptureLiveKernelDump
 *     DifiDbgPrint
 *     ExFreePoolWithTag
 */

__int64 __fastcall CarLiveDump(_BYTE *P)
{
  unsigned int v2; // edi
  bool v3; // zf
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8

  if ( P )
  {
    v3 = P[1352] == 0;
    v4 = *((_QWORD *)P + 168);
    v5 = *((_QWORD *)P + 167);
    v6 = *((_QWORD *)P + 166);
    v7 = *((_QWORD *)P + 165);
    if ( v3 )
    {
      v8 = DbgkWerCaptureLiveKernelDump(L"VerifierExt", 452, v7, v6, v5, v4, 0LL, 0LL, 2);
    }
    else
    {
      v8 = DbgkWerCaptureLiveKernelDump(
             L"VerifierExt",
             452,
             v7,
             v6,
             v5,
             v4,
             (__int64)P,
             (__int64)CarLiveDumpCallBack,
             2);
    }
    v2 = v8;
    if ( v8 >= 0 )
    {
      CarEtwWriteLiveDumpEvent((__int64)P, v9, v10);
      CarPreviousDumpTime = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    else
    {
      DifiDbgPrint("Livedump failed with Status code: 0x%X \n", v8);
    }
    ExFreePoolWithTag(P, 'NraC');
  }
  else
  {
    v2 = -1073741811;
  }
  _InterlockedExchange(&CarLkdInProgress, 0);
  return v2;
}
