/*
 * XREFs of IppLbTransmitStackCallout @ 0x14006DCD0
 * Callers:
 *     <none>
 * Callees:
 *     IppLbIndicatePackets @ 0x14006DF60 (IppLbIndicatePackets.c)
 *     IppLbTransmitAdaptiveOrWorkerMode @ 0x140137564 (IppLbTransmitAdaptiveOrWorkerMode.c)
 */

void __fastcall IppLbTransmitStackCallout(PVOID *Parameter)
{
  unsigned __int8 v1; // bp
  KSPIN_LOCK *v2; // rdi
  int *v3; // rbx
  int v4; // eax
  _QWORD **v5; // rbx
  unsigned int i; // edx
  _QWORD *v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rcx
  KSPIN_LOCK v11; // rcx
  _DWORD *v12; // rcx
  bool v13; // zf
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  __int128 v15; // [rsp+30h] [rbp-18h] BYREF

  if ( Parameter[1] )
  {
    IppLbTransmitAdaptiveOrWorkerMode(*Parameter);
    return;
  }
  v1 = *((_BYTE *)Parameter + 16);
  v2 = (KSPIN_LOCK *)*Parameter;
  v14 = 0LL;
  v3 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v4 = *v3;
  if ( *v3 )
  {
    if ( v4 == 1 )
    {
      ++v3[32];
    }
    else if ( v4 == 2 )
    {
      ++v3[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v3 + 2)) )
    {
      *((_QWORD *)v3 + 1) = MEMORY[0xFFFFF78000000008];
      *v3 = 2;
      *((_OWORD *)v3 + 1) = 0LL;
      *((_OWORD *)v3 + 2) = 0LL;
      *((_OWORD *)v3 + 3) = 0LL;
      *((_OWORD *)v3 + 4) = 0LL;
      *((_OWORD *)v3 + 5) = 0LL;
      *((_OWORD *)v3 + 6) = 0LL;
    }
    else
    {
      *v3 = 1;
      *((_OWORD *)v3 + 2) = 0LL;
      *((_OWORD *)v3 + 3) = 0LL;
      *((_OWORD *)v3 + 4) = 0LL;
      *((_OWORD *)v3 + 5) = 0LL;
      *((_OWORD *)v3 + 6) = 0LL;
      *((_OWORD *)v3 + 7) = 0LL;
      v3[32] = 1;
    }
    v3[28] = 1;
  }
  v5 = (_QWORD **)(v2 + 1);
  do
  {
    *(_QWORD *)&v14 = 0LL;
    *((_QWORD *)&v14 + 1) = &v14;
    for ( i = 0; i < 0x20; i += 4 )
    {
      v7 = *v5;
      if ( !*v5 )
        break;
      *v5 = (_QWORD *)*v7;
      *v7 = 0LL;
      if ( (_QWORD *)v2[2] == v7 )
        v2[2] = (KSPIN_LOCK)v5;
      **((_QWORD **)&v14 + 1) = v7;
      *((_QWORD *)&v14 + 1) = v7;
      v8 = *v5;
      if ( !*v5 )
        break;
      *v5 = (_QWORD *)*v8;
      *v8 = 0LL;
      if ( (_QWORD *)v2[2] == v8 )
        v2[2] = (KSPIN_LOCK)v5;
      **((_QWORD **)&v14 + 1) = v8;
      *((_QWORD *)&v14 + 1) = v8;
      v9 = *v5;
      if ( !*v5 )
        break;
      *v5 = (_QWORD *)*v9;
      *v9 = 0LL;
      if ( (_QWORD *)v2[2] == v9 )
        v2[2] = (KSPIN_LOCK)v5;
      **((_QWORD **)&v14 + 1) = v9;
      *((_QWORD *)&v14 + 1) = v9;
      v10 = *v5;
      if ( !*v5 )
        break;
      *v5 = (_QWORD *)*v10;
      *v10 = 0LL;
      if ( (_QWORD *)v2[2] == v10 )
        v2[2] = (KSPIN_LOCK)v5;
      **((_QWORD **)&v14 + 1) = v10;
      *((_QWORD *)&v14 + 1) = v10;
    }
    KeReleaseSpinLockFromDpcLevel(v2);
    v11 = v2[5];
    v15 = v14;
    IppLbIndicatePackets(v11, &v15);
    KeAcquireSpinLockAtDpcLevel(v2);
  }
  while ( *v5 && (v1 >= 2u || !KeShouldYieldProcessor()) );
  v12 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v12 == 1 )
  {
    v13 = v12[32]-- == 1;
    if ( !v13 )
      return;
    goto LABEL_26;
  }
  if ( *v12 == 2 )
  {
    v13 = v12[28]-- == 1;
    if ( v13 )
LABEL_26:
      *v12 = 0;
  }
}
