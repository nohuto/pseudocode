/*
 * XREFs of DpiLdaPowerDownAllAdaptersInChain
 * Callers:
 *     DpiFdoHandleDevicePower
 * Callees:
 *     DpiFdoSetAdapterPowerState
 *     DpiIsPowerRuntimeDStateTransition
 */

__int64 __fastcall DpiLdaPowerDownAllAdaptersInChain(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rax
  bool v3; // r12
  __int64 v4; // rcx
  unsigned int v5; // r10d
  __int64 v6; // r14
  unsigned int v7; // ebx
  __int64 v8; // rsi
  __int64 v9; // rax
  int v10; // edi
  unsigned int v11; // r10d
  __int64 v12; // rbp
  char v13; // dl
  unsigned int v14; // r8d
  __int64 v15; // r15
  POWER_STATE v16; // edx
  char IsPowerRuntimeDStateTransition; // [rsp+70h] [rbp+8h]
  unsigned int v19; // [rsp+80h] [rbp+18h]

  v2 = *(_DWORD **)(a2 + 184);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 64);
  v5 = v2[8];
  v6 = (int)v2[6];
  v7 = v2[2];
  v19 = v5;
  if ( *(_BYTE *)(v4 + 508) == 1 )
  {
    v8 = v4;
    v3 = *(_DWORD *)(v4 + 236) == 2;
  }
  else
  {
    v9 = *(_QWORD *)(v4 + 2832);
    if ( !v9 )
    {
      v10 = DpiFdoSetAdapterPowerState(
              *(PDEVICE_OBJECT *)(v4 + 24),
              (POWER_STATE)v6,
              (unsigned __int16)v7 >> 12,
              HIWORD(v7) & 0xF,
              v5);
      if ( v10 < 0 )
      {
        WdLogSingleEntry1(3LL, v6);
        WdLogGlobalForLineNumber = 420;
      }
      return (unsigned int)v10;
    }
    v8 = *(_QWORD *)(v9 + 64);
  }
  v10 = 0;
  IsPowerRuntimeDStateTransition = DpiIsPowerRuntimeDStateTransition(v4);
  v12 = 0LL;
  v13 = IsPowerRuntimeDStateTransition;
  v14 = (unsigned __int16)v7 >> 12;
  while ( (unsigned int)v12 < *(_DWORD *)(v8 + 2840) )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 2832) + 8 * v12) + 64LL);
    if ( v13 )
    {
      v16.SystemState = v6;
    }
    else
    {
      v16.SystemState = *(SYSTEM_POWER_STATE *)(v15 + 4LL * ((unsigned __int16)v7 >> 12) + 1336);
    }
    v10 = DpiFdoSetAdapterPowerState(*(PDEVICE_OBJECT *)(v15 + 24), v16, v14, HIWORD(v7) & 0xF, v11);
    if ( v10 < 0 )
    {
      v10 = -1071774666;
      WdLogSingleEntry3(0LL, 275LL, 21LL, -1071774666LL);
      WdLogGlobalForLineNumber = 472;
      return (unsigned int)v10;
    }
    if ( *(_DWORD *)(v15 + 236) != 2 && v3 )
    {
      v10 = -1071774666;
      WdLogSingleEntry3(0LL, 275LL, 21LL, -1071774666LL);
      WdLogGlobalForLineNumber = 488;
      return (unsigned int)v10;
    }
    v14 = (unsigned __int16)v7 >> 12;
    v12 = (unsigned int)(v12 + 1);
    v11 = v19;
    v13 = IsPowerRuntimeDStateTransition;
  }
  return (unsigned int)v10;
}
