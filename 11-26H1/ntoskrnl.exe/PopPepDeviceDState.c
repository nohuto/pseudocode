/*
 * XREFs of PopPepDeviceDState
 * Callers:
 *     PopFxHandleReportDevicePoweredOn
 *     PopHandleDevicePowerIrpCompletion
 *     PopIrpWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopFxUpdateComponentAccountingEnhanced
 *     PopFxUpdateComponentPerfStateNominalChange
 *     PopFxUpdateDeviceAccountingEnhanced
 *     PopPepUpdateConstraints
 *     PopPepUpdateIdleStateRefCount
 *     PopPlNotifyDeviceDState
 */

void __fastcall PopPepDeviceDState(__int64 a1, int a2, char a3, int a4)
{
  unsigned int v4; // edi
  __int64 v5; // rbp
  int v6; // ebx
  int v9; // edx
  int v10; // r12d
  __int64 v11; // rcx
  int v12; // r13d
  __int64 v13; // rcx
  int v14; // edx
  unsigned int v15; // r12d
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rbx
  unsigned int i; // ebx
  __int64 v20; // rdx
  __int64 v21; // [rsp+30h] [rbp-48h] BYREF
  int v22; // [rsp+38h] [rbp-40h]
  char v23; // [rsp+3Ch] [rbp-3Ch]
  __int16 v24; // [rsp+3Dh] [rbp-3Bh]
  char v25; // [rsp+3Fh] [rbp-39h]
  int v26; // [rsp+90h] [rbp+18h]

  v4 = 0;
  v5 = a2;
  v6 = a4;
  if ( a3 )
  {
    if ( a2 == 1 && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 132), 0xFFFFFFFF) == 1 )
    {
      PopPepUpdateConstraints(a1, 4, 1);
    }
  }
  else
  {
    if ( a2 > 1 )
    {
      _InterlockedExchange((volatile __int32 *)(a1 + 132), 2);
      PopPepUpdateConstraints(a1, 4, 0);
      if ( (unsigned int)(v6 - 1) <= 1 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 132));
      }
    }
    v9 = *(_DWORD *)(a1 + 168);
    if ( v9 != (_DWORD)v5 )
    {
      PopPlNotifyDeviceDState(*(_QWORD *)(a1 + 32), v9, v5, 0);
    }
  }
  if ( !*(_BYTE *)(a1 + 124) && !*(_BYTE *)(a1 + 188) )
  {
    if ( !a3 )
    {
      return;
    }
    goto LABEL_27;
  }
  v10 = 0;
  if ( (_DWORD)v5 != 4 )
  {
    v10 = *(_DWORD *)(a1 + 4 * v5 + 140);
  }
  v11 = *(int *)(a1 + 168);
  v26 = v10;
  v12 = 0;
  if ( (_DWORD)v11 != 4 )
  {
    v12 = *(_DWORD *)(a1 + 4 * v11 + 140);
  }
  if ( !a3 && (_DWORD)v11 != (_DWORD)v5 )
  {
    if ( (_DWORD)v5 == 1 )
    {
      v15 = 0;
      if ( *(_DWORD *)(a1 + 180) )
      {
        do
        {
          v16 = 208LL * v15;
          v17 = *(unsigned int *)(a1 + v16 + 368);
          PopPepUpdateIdleStateRefCount(0, *(_DWORD *)(*(_QWORD *)(a1 + v16 + 392) + 24 * v17 + 16), 1, a1, v15);
          PopFxUpdateComponentAccountingEnhanced(*(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + v16 + 200), v17, 0);
          ++v15;
        }
        while ( v15 < *(_DWORD *)(a1 + 180) );
        v6 = a4;
        v4 = 0;
      }
      v10 = v26;
    }
    PopPepUpdateIdleStateRefCount(v12, v10, 1, a1, 0xFFFFFFFF);
    PopFxUpdateDeviceAccountingEnhanced(*(_QWORD *)(a1 + 32), v5, 0);
  }
  if ( *(_BYTE *)(a1 + 124) )
  {
    v13 = *(_QWORD *)(a1 + 32);
    v25 = 0;
    v22 = v5;
    v23 = a3;
    v24 = v6 == 1;
    v21 = *(_QWORD *)(v13 + 72);
    guard_dispatch_icall_no_overrides(5LL, &v21);
  }
  if ( a3 )
  {
    if ( *(_DWORD *)(a1 + 168) != (_DWORD)v5 )
    {
      if ( PopFxPerfQueryOnDevicePowerChanges && (*(_BYTE *)(a1 + 177) || *(_BYTE *)(a1 + 176) && (_DWORD)v5 == 1) )
      {
        for ( i = 0; i < *(_DWORD *)(a1 + 180); ++i )
        {
          v20 = 208LL * i;
          if ( *(_BYTE *)(a1 + v20 + 376) )
          {
            PopFxUpdateComponentPerfStateNominalChange(*(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + v20 + 200), 1u, v5);
          }
        }
      }
      if ( *(_DWORD *)(a1 + 168) == 1 && *(_DWORD *)(a1 + 180) )
      {
        do
        {
          v18 = 208LL * v4;
          PopPepUpdateIdleStateRefCount(
            *(_DWORD *)(*(_QWORD *)(a1 + v18 + 392) + 24LL * *(unsigned int *)(a1 + v18 + 368) + 16),
            0,
            0,
            a1,
            v4);
          PopFxUpdateComponentAccountingEnhanced(
            *(_QWORD *)(a1 + 32),
            *(_DWORD *)(a1 + v18 + 200),
            *(_DWORD *)(a1 + v18 + 380) - 1,
            1);
          ++v4;
        }
        while ( v4 < *(_DWORD *)(a1 + 180) );
      }
      PopPepUpdateIdleStateRefCount(v12, v10, 0, a1, 0xFFFFFFFF);
      PopFxUpdateDeviceAccountingEnhanced(*(_QWORD *)(a1 + 32), v5, 1);
    }
LABEL_27:
    v14 = *(_DWORD *)(a1 + 168);
    if ( v14 != (_DWORD)v5 )
    {
      PopPlNotifyDeviceDState(*(_QWORD *)(a1 + 32), v14, v5, a3);
      *(_DWORD *)(a1 + 168) = v5;
    }
  }
}
