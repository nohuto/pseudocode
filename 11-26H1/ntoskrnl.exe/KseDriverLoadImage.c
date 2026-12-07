/*
 * XREFs of KseDriverLoadImage
 * Callers:
 *     IopInitializeBuiltinDriver
 *     MmLoadSystemImageEx
 * Callees:
 *     KsepApplyShimsToDriver
 *     KsepDebugPrint
 *     KsepEvntLogShimsApplied
 *     KsepGetShimsForDriver
 *     KsepLogInfo
 *     KsepPoolFreePaged
 *     KsepStringDuplicateUnicode
 */

__int64 __fastcall KseDriverLoadImage(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // esi
  int v5; // ebx
  int ShimsForDriver; // eax
  __int64 v8; // rdx
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+40h] [rbp-10h] BYREF
  void *v11; // [rsp+48h] [rbp-8h]
  unsigned int v12; // [rsp+70h] [rbp+20h] BYREF
  __int64 v13; // [rsp+78h] [rbp+28h] BYREF

  v2 = 0;
  v12 = 0;
  v13 = 0LL;
  v9 = 0uLL;
  v10 = 0LL;
  v11 = 0LL;
  *a2 = 0;
  if ( !a1 || dword_140E66FF4 != 2 || (KseEngine & 1) != 0 )
  {
    goto LABEL_3;
  }
  v5 = KsepStringDuplicateUnicode((__int64)&v9, (const void **)(a1 + 88));
  if ( v5 >= 0 )
  {
    v5 = KsepStringDuplicateUnicode((__int64)&v10, (const void **)(a1 + 72));
    if ( v5 >= 0 )
    {
      ShimsForDriver = KsepGetShimsForDriver(
                         (__int64)&v9,
                         (__int64)&v10,
                         *(_QWORD *)(a1 + 48),
                         *(_DWORD *)(a1 + 64),
                         &v13,
                         &v12);
      v2 = v12;
      v5 = ShimsForDriver;
      if ( ShimsForDriver >= 0 )
      {
        v5 = KsepApplyShimsToDriver(a1, (__int64)&v9, v13, v12);
        if ( v5 >= 0 )
        {
          v8 = v13;
          *a2 = 1;
          KsepEvntLogShimsApplied((unsigned __int16 *)&v9, v8, v2);
        }
      }
    }
  }
  if ( !v5 )
  {
    dword_140E66FF8 |= 0x800u;
    qword_140E67048 = *(_QWORD *)(a1 + 48);
    goto LABEL_15;
  }
  if ( v5 >= 0 )
  {
LABEL_15:
    KsepHistoryMessages[((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F] = 458946LL;
    if ( (KsepDebugFlag & 1) != 0 )
    {
      KsepDebugPrint(4LL, "KSE: Applied %d shim(s) to [%ws].\n", v2, *((_QWORD *)&v9 + 1));
    }
    KsepLogInfo(4, "KSE: Applied %d shim(s) to [%ws].\n", v2, *((_QWORD *)&v9 + 1));
    goto LABEL_4;
  }
  if ( v5 != -1073740948 )
  {
LABEL_3:
    v5 = 0;
    goto LABEL_4;
  }
  KsepHistoryMessages[((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F] = 458937LL;
  if ( (KsepDebugFlag & 1) != 0 )
  {
    KsepDebugPrint(4LL, "KSE: driver blocked from loading [%ws].\n", *((_QWORD *)&v9 + 1));
  }
  KsepLogInfo(4, "KSE: driver blocked from loading [%ws].\n", *((_QWORD *)&v9 + 1));
LABEL_4:
  if ( *((_QWORD *)&v9 + 1) )
  {
    KsepPoolFreePaged(*((void **)&v9 + 1));
    v9 = 0LL;
  }
  if ( v11 )
  {
    KsepPoolFreePaged(v11);
  }
  return (unsigned int)v5;
}
