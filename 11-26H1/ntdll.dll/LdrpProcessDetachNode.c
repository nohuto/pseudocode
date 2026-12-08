/*
 * XREFs of LdrpProcessDetachNode
 * Callers:
 *     LdrpUnloadNode
 * Callees:
 *     LdrpCallInitRoutine
 *     LdrpCallTlsInitializers
 *     LdrpLogInternal
 *     LdrpRecordUnloadEvent
 *     RtlActivateActivationContextUnsafeFast
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlReportException
 */

void __fastcall LdrpProcessDetachNode(_QWORD **a1)
{
  _QWORD **i; // rbx
  _QWORD *v3; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rdx
  __int64 (__fastcall *v6)(__int64, _QWORD, __int64); // r14
  _QWORD v7[2]; // [rsp+50h] [rbp-68h] BYREF
  __int128 v8; // [rsp+60h] [rbp-58h]
  __int128 v9; // [rsp+70h] [rbp-48h]
  __int128 v10; // [rsp+80h] [rbp-38h]
  __int64 v11; // [rsp+90h] [rbp-28h]

  for ( i = (_QWORD **)*a1; i != a1; i = (_QWORD **)*i )
  {
    *((_WORD *)i - 26) = 0;
    LdrpRecordUnloadEvent((__int64)(i - 20));
    v3 = i - 16;
    v4 = (__int64)*(i - 16);
    if ( v4 )
    {
      if ( *(_QWORD **)(v4 + 8) != v3 || (v5 = *(i - 15), (_QWORD *)*v5 != v3) )
      {
        __fastfail(3u);
      }
      *v5 = v4;
      *(_QWORD *)(v4 + 8) = v5;
      *v3 = 1LL;
    }
    v6 = (__int64 (__fastcall *)(__int64, _QWORD, __int64))*(i - 13);
    if ( v6 && (*(_DWORD *)(i - 7) & 0x80000) != 0 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrsnap.c",
        2781LL,
        "LdrpProcessDetachNode",
        2,
        "Uninitializing DLL \"%wZ\" (Init routine: %p)\n",
        i - 11,
        *(i - 13));
      v7[0] = 72LL;
      v7[1] = 1LL;
      v8 = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      RtlActivateActivationContextUnsafeFast((PTP_CALLBACK_INSTANCE)v7, (__int64)*(i - 3));
      if ( *((_WORD *)i - 25) )
      {
        LdrpCallTlsInitializers(0, (__int64)(i - 20));
      }
      LdrpCallInitRoutine(v6, (__int64)*(i - 14), 0, 0LL);
      RtlDeactivateActivationContextUnsafeFast((__int64)v7);
    }
  }
}
