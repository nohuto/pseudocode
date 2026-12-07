/*
 * XREFs of KsepGetShimCallbacksForDriver
 * Callers:
 *     KseShimDriverIoCallbacks
 * Callees:
 *     KsepDebugPrint
 *     KsepIsModuleShimmed
 *     KsepLogError
 *     KsepLogInfo
 *     memset_0
 *     RtlAssert
 */

__int64 __fastcall KsepGetShimCallbacksForDriver(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  __int64 v6; // rax
  __int64 v7; // r12
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r13
  __int64 v11; // rax
  _DWORD *v12; // rdx
  __int64 v13; // r15
  unsigned int v14; // r14d
  __int64 v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int16 v19; // ax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-48h]
  __int64 v23; // [rsp+78h] [rbp+10h] BYREF
  int v24; // [rsp+80h] [rbp+18h]
  unsigned int v25; // [rsp+88h] [rbp+20h]

  v23 = 0LL;
  if ( !a2 )
  {
    v6 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    dword_140F15524[2 * v6] = -1073740768;
    KsepHistoryErrors[2 * v6] = 459517;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("IoCallbacks != NULL", "minkernel\\ntos\\kshim\\kseloader.c", 0x2FDu, 0LL);
    }
  }
  memset_0(a2, 0, 0x100uLL);
  if ( !(unsigned int)KsepIsModuleShimmed((__int64)&KseEngine, a1, &v23) )
  {
    return (unsigned int)-1073741275;
  }
  v7 = 0LL;
  v24 = 0;
  v8 = *(_QWORD *)(v23 + 32);
  v22 = v8;
  v25 = *(_DWORD *)(v23 + 24);
  if ( v25 )
  {
    while ( 1 )
    {
      v9 = *(_QWORD *)(v8 + 80 * v7 + 72);
      if ( (*(_DWORD *)(v9 + 28) & 4) == 0 )
      {
        v10 = *(_QWORD *)(v9 + 16);
        if ( !v10 )
        {
          v11 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
          dword_140F15524[2 * v11] = -1073740768;
          KsepHistoryErrors[2 * v11] = 459570;
          if ( (KsepDebugFlag & 4) != 0 )
          {
            RtlAssert("CurrentShim != NULL", "minkernel\\ntos\\kshim\\kseloader.c", 0x332u, 0LL);
          }
        }
        v12 = *(_DWORD **)(v10 + 48);
        if ( *v12 != 4 )
        {
          break;
        }
      }
LABEL_47:
      v8 = v22;
      v7 = (unsigned int)(v7 + 1);
      v24 = v7;
      if ( (unsigned int)v7 >= v25 )
      {
        goto LABEL_48;
      }
    }
    v13 = 0LL;
    LODWORD(v23) = 0;
    while ( v12[6 * v13] != 3 || **(_DWORD **)&v12[6 * v13 + 4] == 2 )
    {
LABEL_45:
      v13 = (unsigned int)(v13 + 1);
      LODWORD(v23) = v13;
      if ( v12[6 * v13] == 4 )
      {
        LODWORD(v7) = v24;
        goto LABEL_47;
      }
    }
    v14 = 0;
    while ( 1 )
    {
      v15 = *(_QWORD *)&v12[6 * v13 + 4];
      v16 = 32LL * v14;
      switch ( *(_DWORD *)(v16 + v15 + 8) )
      {
        case 1:
          if ( *a2 )
          {
            v18 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
            dword_140F15524[2 * v18] = -1073741823;
            HIWORD(KsepHistoryErrors[2 * v18]) = 7;
            v19 = 846;
            goto LABEL_39;
          }
          *a2 = *(_QWORD *)(v16 + v15 + 16);
          break;
        case 2:
          if ( a2[1] )
          {
            v18 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
            dword_140F15524[2 * v18] = -1073741823;
            HIWORD(KsepHistoryErrors[2 * v18]) = 7;
            v19 = 861;
            goto LABEL_39;
          }
          a2[1] = *(_QWORD *)(v16 + v15 + 16);
          break;
        case 3:
          if ( a2[2] )
          {
            v18 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
            dword_140F15524[2 * v18] = -1073741823;
            HIWORD(KsepHistoryErrors[2 * v18]) = 7;
            v19 = 876;
            goto LABEL_39;
          }
          a2[2] = *(_QWORD *)(v16 + v15 + 16);
          break;
        case 4:
          if ( a2[3] )
          {
            v18 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
            dword_140F15524[2 * v18] = -1073741823;
            HIWORD(KsepHistoryErrors[2 * v18]) = 7;
            v19 = 891;
            goto LABEL_39;
          }
          a2[3] = *(_QWORD *)(v16 + v15 + 16);
          break;
        default:
          v17 = (unsigned int)(*(_DWORD *)(v16 + v15 + 8) - 100);
          if ( (unsigned int)v17 > 0x1B )
          {
            v20 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
            dword_140F15524[2 * v20] = -1073741811;
            HIWORD(KsepHistoryErrors[2 * v20]) = 7;
            LOWORD(KsepHistoryErrors[2 * (unsigned int)v20]) = 922;
            if ( (KsepDebugFlag & 2) != 0 )
            {
              KsepDebugPrint(9LL, "KSE: Invalid callback code encountered: %u\n", *(_DWORD *)(v16 + v15 + 8));
            }
            KsepLogError(9, "KSE: Invalid callback code encountered: %u\n", *(_DWORD *)(v16 + v15 + 8));
            break;
          }
          if ( a2[v17 + 4] )
          {
            v18 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
            dword_140F15524[2 * v18] = -1073741823;
            HIWORD(KsepHistoryErrors[2 * v18]) = 7;
            v19 = 909;
LABEL_39:
            LOWORD(KsepHistoryErrors[2 * v18]) = v19;
            if ( (KsepDebugFlag & 2) != 0 )
            {
              KsepDebugPrint(9LL, "KSE: Two shims are hooking same callback! \n");
            }
            KsepLogError(9, "KSE: Two shims are hooking same callback! \n");
            break;
          }
          a2[(unsigned int)v17 + 4] = *(_QWORD *)(v16 + v15 + 16);
          break;
      }
      v12 = *(_DWORD **)(v10 + 48);
      if ( *(_DWORD *)(32LL * ++v14 + *(_QWORD *)&v12[6 * v13 + 4]) == 2 )
      {
        LODWORD(v13) = v23;
        goto LABEL_45;
      }
    }
  }
LABEL_48:
  v4 = 0;
  v21 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F;
  HIDWORD(KsepHistoryMessages[v21]) = 0;
  WORD1(KsepHistoryMessages[v21]) = 7;
  LOWORD(KsepHistoryMessages[(unsigned int)v21]) = 942;
  if ( (KsepDebugFlag & 1) != 0 )
  {
    KsepDebugPrint(9LL, "KSE: GetShimCallbacks succeeded\n");
  }
  KsepLogInfo(9, "KSE: GetShimCallbacks succeeded\n");
  return v4;
}
