/*
 * XREFs of KseShimDriverIoCallbacks
 * Callers:
 *     IopInitializeBuiltinDriver
 *     IopLoadDriver
 * Callees:
 *     KsepDebugPrint
 *     KsepGetShimCallbacksForDriver
 *     KsepLogInfo
 *     KsepPoolAllocateNonPaged
 *     KsepPoolFreeNonPaged
 *     KsepPoolFreePaged
 *     KsepStringDuplicateUnicode
 *     memset_0
 *     RtlInitUnicodeString
 */

__int64 __fastcall KseShimDriverIoCallbacks(__int64 *a1, __int64 a2, const void **a3)
{
  void *v5; // rdi
  int ShimCallbacksForDriver; // esi
  __int64 v7; // r15
  int v9; // eax
  unsigned int i; // ecx
  const WCHAR *v11; // rdx
  _QWORD *NonPaged; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 j; // rax
  __int64 (__fastcall *v22)(__int64, IRP *); // rdx
  __int64 v23; // r8
  __int64 v24; // [rsp+20h] [rbp-E0h] BYREF
  char *v25; // [rsp+28h] [rbp-D8h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h]
  __int64 v29; // [rsp+50h] [rbp-B0h]
  __int64 v30; // [rsp+58h] [rbp-A8h]
  _QWORD v31[34]; // [rsp+60h] [rbp-A0h]

  memset_0(&v27, 0, 0x100uLL);
  v5 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  DestinationString = 0LL;
  if ( a3 && a1 )
  {
    ShimCallbacksForDriver = 0;
    v7 = a1[6];
    if ( dword_140E66FF4 == 2 && (KseEngine & 1) == 0 )
    {
      v9 = KsepStringDuplicateUnicode((__int64)&v24, a3);
      v5 = v25;
      ShimCallbacksForDriver = v9;
      if ( v9 >= 0 )
      {
        for ( i = (unsigned __int16)v24 >> 1; i; --i )
        {
          if ( *(_WORD *)&v25[2 * i - 2] == 92 )
          {
            v11 = (const WCHAR *)&v25[2 * i];
            if ( v11 )
            {
              goto LABEL_14;
            }
            break;
          }
        }
        v11 = (const WCHAR *)v25;
LABEL_14:
        RtlInitUnicodeString(&DestinationString, v11);
        ShimCallbacksForDriver = KsepGetShimCallbacksForDriver(a1[3], &v27);
        if ( ShimCallbacksForDriver >= 0 )
        {
          NonPaged = KsepPoolAllocateNonPaged(0x100uLL);
          if ( NonPaged )
          {
            v13 = a1[11];
            if ( v13 )
            {
              v14 = v27;
              if ( v27 )
              {
                *NonPaged = v13;
                a1[11] = v14;
              }
            }
            v15 = a1[12];
            if ( v15 )
            {
              v16 = v28;
              if ( v28 )
              {
                NonPaged[1] = v15;
                a1[12] = v16;
              }
            }
            v17 = a1[13];
            if ( v17 )
            {
              v18 = v29;
              if ( v29 )
              {
                NonPaged[2] = v17;
                a1[13] = v18;
              }
            }
            v19 = *(_QWORD *)(v7 + 8);
            if ( v19 )
            {
              v20 = v30;
              if ( v30 )
              {
                NonPaged[3] = v19;
                *(_QWORD *)(v7 + 8) = v20;
              }
            }
            for ( j = 0LL; j != 28; ++j )
            {
              v22 = (__int64 (__fastcall *)(__int64, IRP *))a1[j + 14];
              if ( v22 )
              {
                if ( v22 != IopInvalidDeviceRequest )
                {
                  v23 = v31[j];
                  if ( v23 )
                  {
                    NonPaged[j + 4] = v22;
                    a1[j + 14] = v23;
                  }
                }
              }
            }
            *(_QWORD *)(v7 + 56) = NonPaged;
            ShimCallbacksForDriver = 0;
            KsepHistoryMessages[((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F] = 524548LL;
            if ( (KsepDebugFlag & 1) != 0 )
            {
              KsepDebugPrint(9LL, "KSE: Hooked callbacks for driver [%ws].\n", v5);
            }
            KsepLogInfo(9, "KSE: Hooked callbacks for driver [%ws].\n", v5);
            goto LABEL_4;
          }
          ShimCallbacksForDriver = -1073741801;
        }
      }
      KsepPoolFreeNonPaged(0LL);
    }
LABEL_4:
    if ( v5 )
    {
      KsepPoolFreePaged(v5);
    }
    return (unsigned int)ShimCallbacksForDriver;
  }
  KsepHistoryMessages[((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F] = 524434LL;
  if ( (KsepDebugFlag & 1) != 0 )
  {
    KsepDebugPrint(0LL, "KSE: Callback shimming - missing driver object or driver name.\n");
  }
  KsepLogInfo(0, "KSE: Callback shimming - missing driver object or driver name.\n");
  return 3221225485LL;
}
