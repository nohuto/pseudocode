/*
 * XREFs of IopLiveDumpCallRemovePagesCallbacks
 * Callers:
 *     IopLiveDumpEstimateMemoryPages
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     IoFreeDumpRange
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 *     IopLiveDumpTraceNoArgs
 *     IopLiveDumpTraceRemovePagesCallbackFailure
 *     KeValidateBugCheckCallbackRecord
 *     MmIsAddressValidEx
 *     RtlStringCbLengthA
 */

char __fastcall IopLiveDumpCallRemovePagesCallbacks(_DWORD *a1)
{
  _DWORD *v1; // r13
  unsigned int v2; // edi
  const CHAR *v3; // rsi
  bool IsTracingEnabled; // r12
  __int64 v5; // r14
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  bool v9; // al
  int v10; // r9d
  unsigned int v11; // eax
  int v12; // r9d
  char *v13; // rdx
  int v14; // eax
  bool v16; // [rsp+30h] [rbp-F8h]
  size_t pcbLength; // [rsp+38h] [rbp-F0h] BYREF
  const CHAR *v18; // [rsp+40h] [rbp-E8h]
  _DWORD *v19; // [rsp+48h] [rbp-E0h]
  __int128 v20; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v21; // [rsp+60h] [rbp-C8h]
  __int64 v22; // [rsp+70h] [rbp-B8h]
  _QWORD v23[3]; // [rsp+78h] [rbp-B0h] BYREF
  _DWORD *v24; // [rsp+90h] [rbp-98h]
  __int128 v25; // [rsp+98h] [rbp-90h] BYREF
  __int128 v26; // [rsp+A8h] [rbp-80h] BYREF
  __int128 v27; // [rsp+B8h] [rbp-70h]
  __int128 v28; // [rsp+C8h] [rbp-60h]
  const CHAR *v29; // [rsp+D8h] [rbp-50h] BYREF
  unsigned int v30; // [rsp+E0h] [rbp-48h]
  int v31; // [rsp+E4h] [rbp-44h]

  v1 = a1;
  v19 = a1;
  v23[2] = a1;
  v24 = a1;
  v20 = 0LL;
  v21 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v2 = 1;
  pcbLength = 1LL;
  v3 = &File;
  v18 = &File;
  IsTracingEnabled = IopLiveDumpIsTracingEnabled();
  if ( IsTracingEnabled )
  {
    IopLiveDumpTraceNoArgs((__int64)LIVEDUMP_EVENT_SIZING_WORKFLOW_REMOVEPAGES_CALLBACKS_START);
  }
  v5 = KeBugCheckAddRemovePagesCallbackListHead;
  v6 = &KeBugCheckAddRemovePagesCallbackListHead;
  v23[0] = &KeBugCheckAddRemovePagesCallbackListHead;
  while ( 1 )
  {
    v23[1] = v5;
    if ( (__int64 *)v5 == &KeBugCheckAddRemovePagesCallbackListHead )
    {
      break;
    }
    LOBYTE(v6) = KeValidateBugCheckCallbackRecord(v5, 6, v23);
    if ( (_BYTE)v6 )
    {
      v7 = v5;
      v22 = v5;
      if ( IsTracingEnabled )
      {
        v8 = *(_QWORD *)(v5 + 24);
        if ( v8 && MmIsAddressValidEx(v8) && RtlStringCbLengthA(*(STRSAFE_PCNZCH *)(v5 + 24), 0x101uLL, &pcbLength) >= 0 )
        {
          v3 = *(const CHAR **)(v5 + 24);
          v2 = ++pcbLength;
        }
        else
        {
          pcbLength = 1LL;
          v2 = 1;
          v3 = &File;
        }
        v18 = v3;
        v29 = v3;
        v30 = v2;
        v31 = 0;
        IopLiveDumpTrace((__int64)LIVEDUMP_EVENT_SIZING_WORKFLOW_REMOVEPAGES_CALLBACK_START, 1LL, (__int64)&v29);
        v7 = v5;
      }
      *(_QWORD *)&v20 = 0LL;
      HIDWORD(v20) = *v1;
      do
      {
        v21 = 0uLL;
        DWORD2(v20) = 0;
        guard_dispatch_icall_no_overrides(6LL, v7, &v20);
        v9 = 0;
        if ( *((_QWORD *)&v21 + 1) )
        {
          v10 = DWORD2(v20);
          if ( (DWORD2(v20) & 0x80000303) != 0 )
          {
            v11 = DWORD2(v20) & 0x80000000;
            if ( SDWORD2(v20) < 0 )
            {
              v10 = DWORD2(v20) & 0x7FFFFFFF;
              DWORD2(v20) &= ~0x80000000;
            }
            v16 = v11 != 0;
            if ( ((v10 - 1) & v10) != 0 )
            {
              v14 = -1073741811;
            }
            else
            {
              v12 = v10 & 1;
              v13 = (char *)v21;
              if ( !v12 )
              {
                v13 = (char *)((unsigned __int64)v21 >> 12);
              }
              v25 = *((_OWORD *)v24 + 36);
              *(_QWORD *)&v27 = &v25;
              v14 = IoFreeDumpRange((__int64)&v26, v13, *((unsigned __int64 *)&v21 + 1), 2 * (v12 ^ 1u));
            }
            if ( v14 < 0 )
            {
              v16 = 0;
              IopLiveDumpTraceRemovePagesCallbackFailure((__int64)v3, v2, v14);
            }
            v9 = v16;
          }
        }
        v7 = v22;
      }
      while ( v9 );
      if ( IsTracingEnabled )
      {
        v29 = v3;
        v30 = v2;
        v31 = 0;
        IopLiveDumpTrace((__int64)LIVEDUMP_EVENT_SIZING_WORKFLOW_REMOVEPAGES_CALLBACK_END, 1LL, (__int64)&v29);
      }
      v1 = v19;
    }
    else if ( !v23[0] )
    {
      break;
    }
    v5 = *(_QWORD *)v5;
    v6 = &KeBugCheckAddRemovePagesCallbackListHead;
  }
  if ( IsTracingEnabled )
  {
    LOBYTE(v6) = IopLiveDumpTraceNoArgs((__int64)LIVEDUMP_EVENT_SIZING_WORKFLOW_REMOVEPAGES_CALLBACKS_END);
  }
  return (char)v6;
}
