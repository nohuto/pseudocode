/*
 * XREFs of IppLbTransmitStackCallout
 * Callers:
 *     <none>
 * Callees:
 *     IppLbIndicatePackets
 *     IppLbTransmitAdaptiveOrWorkerMode
 */

void __fastcall IppLbTransmitStackCallout(_BYTE **Parameter)
{
  _IO_WORKITEM *v1; // rdx
  unsigned __int8 v2; // bp
  KSPIN_LOCK *v3; // rdi
  int *v4; // rbx
  int v5; // eax
  _QWORD **v6; // rbx
  unsigned int i; // edx
  _QWORD *v8; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  _DWORD *v14; // rcx
  bool v15; // zf
  __int128 v16; // [rsp+20h] [rbp-28h] BYREF
  __int128 v17; // [rsp+30h] [rbp-18h] BYREF

  v1 = (_IO_WORKITEM *)Parameter[1];
  if ( v1 )
  {
    IppLbTransmitAdaptiveOrWorkerMode(*Parameter, v1, *((_BYTE *)Parameter + 16));
    return;
  }
  v2 = *((_BYTE *)Parameter + 16);
  v3 = (KSPIN_LOCK *)*Parameter;
  v16 = 0LL;
  v4 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v5 = *v4;
  if ( *v4 )
  {
    if ( v5 == 1 )
    {
      ++v4[32];
    }
    else if ( v5 == 2 )
    {
      ++v4[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v4 + 2)) )
    {
      *((_QWORD *)v4 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *v4 = 2;
      *((_OWORD *)v4 + 1) = 0LL;
      *((_OWORD *)v4 + 2) = 0LL;
      *((_OWORD *)v4 + 3) = 0LL;
      *((_OWORD *)v4 + 4) = 0LL;
      *((_OWORD *)v4 + 5) = 0LL;
      *((_OWORD *)v4 + 6) = 0LL;
    }
    else
    {
      *v4 = 1;
      *((_OWORD *)v4 + 2) = 0LL;
      *((_OWORD *)v4 + 3) = 0LL;
      *((_OWORD *)v4 + 4) = 0LL;
      *((_OWORD *)v4 + 5) = 0LL;
      *((_OWORD *)v4 + 6) = 0LL;
      *((_OWORD *)v4 + 7) = 0LL;
      v4[32] = 1;
    }
    v4[28] = 1;
  }
  v6 = (_QWORD **)(v3 + 1);
  do
  {
    *(_QWORD *)&v16 = 0LL;
    *((_QWORD *)&v16 + 1) = &v16;
    for ( i = 0; i < 0x20; i += 4 )
    {
      v8 = *v6;
      if ( !*v6 )
      {
        break;
      }
      *v6 = (_QWORD *)*v8;
      *v8 = 0LL;
      if ( (_QWORD *)v3[2] == v8 )
      {
        v3[2] = (KSPIN_LOCK)v6;
      }
      **((_QWORD **)&v16 + 1) = v8;
      *((_QWORD *)&v16 + 1) = v8;
      v9 = *v6;
      if ( !*v6 )
      {
        break;
      }
      *v6 = (_QWORD *)*v9;
      *v9 = 0LL;
      if ( (_QWORD *)v3[2] == v9 )
      {
        v3[2] = (KSPIN_LOCK)v6;
      }
      **((_QWORD **)&v16 + 1) = v9;
      *((_QWORD *)&v16 + 1) = v9;
      v10 = *v6;
      if ( !*v6 )
      {
        break;
      }
      *v6 = (_QWORD *)*v10;
      *v10 = 0LL;
      if ( (_QWORD *)v3[2] == v10 )
      {
        v3[2] = (KSPIN_LOCK)v6;
      }
      **((_QWORD **)&v16 + 1) = v10;
      *((_QWORD *)&v16 + 1) = v10;
      v11 = *v6;
      if ( !*v6 )
      {
        break;
      }
      *v6 = (_QWORD *)*v11;
      *v11 = 0LL;
      if ( (_QWORD *)v3[2] == v11 )
      {
        v3[2] = (KSPIN_LOCK)v6;
      }
      **((_QWORD **)&v16 + 1) = v11;
      *((_QWORD *)&v16 + 1) = v11;
    }
    KeReleaseSpinLockFromDpcLevel(v3);
    v12 = v3[5];
    v17 = v16;
    IppLbIndicatePackets(v12, (__int64 ***)&v17, v13);
    KeAcquireSpinLockAtDpcLevel(v3);
  }
  while ( *v6 && (v2 >= 2u || !KeShouldYieldProcessor()) );
  v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v14 == 1 )
  {
    v15 = v14[32]-- == 1;
    if ( !v15 )
    {
      return;
    }
    goto LABEL_26;
  }
  if ( *v14 == 2 )
  {
    v15 = v14[28]-- == 1;
    if ( v15 )
    {
LABEL_26:
      *v14 = 0;
    }
  }
}
