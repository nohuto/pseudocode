/*
 * XREFs of ?UnblockCpuWaiter@@YA_NPEAUVIDSCH_CPU_WAITER@@PEAU_VIDSCH_SYNC_OBJECT@@PEA_K@Z
 * Callers:
 *     VidSchiCompleteSignalSyncObject
 *     VidSchiUnwaitMonitoredFences
 *     VidSchiUnwaitNativeFenceWaiters
 * Callees:
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@_K$00$0ELGHHIEE@@@QEAAPEA_KI@Z
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@PEBX$00$0ELGHHIEE@@@QEAAPEAPEBXI@Z
 *     __security_check_cookie
 *     McTemplateK0pqXR1PR1qPR1_EtwWriteTransfer
 *     VmBusSendSignalGuestEvent
 */

__int64 __fastcall UnblockCpuWaiter(char *P, struct _VIDSCH_SYNC_OBJECT *a2, unsigned __int64 *a3)
{
  unsigned __int8 v3; // bl
  __int64 v4; // rsi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r9
  unsigned __int64 *v11; // rax
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r9
  char v14; // al
  _QWORD *v16; // rcx
  PVOID *v17; // rax
  __int64 v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // r8
  char *v24; // rcx
  unsigned int v25; // esi
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // r10
  __int64 v31; // rcx
  __int64 v32; // [rsp+20h] [rbp-49h]
  PVOID v33; // [rsp+50h] [rbp-19h] BYREF
  char v34; // [rsp+58h] [rbp-11h] BYREF
  int v35; // [rsp+60h] [rbp-9h]
  PVOID Pa; // [rsp+68h] [rbp-1h] BYREF
  char v37; // [rsp+70h] [rbp+7h] BYREF
  int v38; // [rsp+78h] [rbp+Fh]
  PVOID v39; // [rsp+80h] [rbp+17h] BYREF
  char v40; // [rsp+88h] [rbp+1Fh] BYREF
  int v41; // [rsp+90h] [rbp+27h]

  v3 = 0;
  v4 = 0LL;
  if ( !*((_DWORD *)P + 50) )
  {
    return v3;
  }
  do
  {
    v8 = *((_QWORD *)P + 4);
    v9 = *(_QWORD *)(v8 + 40 * v4);
    v10 = v8 + 40 * v4;
    if ( v9 )
    {
      if ( *(_DWORD *)(v9 + 48) == 6 )
      {
        v12 = *(_QWORD *)(*(unsigned int *)(v9 + 80) + *(_QWORD *)(*(_QWORD *)(v9 + 64) + 192LL));
      }
      else
      {
        v11 = *(unsigned __int64 **)(v9 + 72);
        if ( *(_BYTE *)(v9 + 30) )
        {
          v12 = *v11;
        }
        else
        {
          v12 = *(unsigned int *)v11;
        }
      }
      if ( a2 && (struct _VIDSCH_SYNC_OBJECT *)v9 == a2 )
      {
        *a3 = *(_QWORD *)(v10 + 8);
      }
      v13 = *(_QWORD *)(v10 + 8);
      if ( !*(_BYTE *)(v9 + 29) )
      {
        if ( *(_DWORD *)(v9 + 48) == 6 || *(_BYTE *)(v9 + 30) )
        {
          if ( v12 < v13 )
          {
            goto LABEL_11;
          }
        }
        else if ( (int)v12 - (int)v13 < 0 )
        {
LABEL_11:
          v14 = P[208];
          v3 = 0;
          if ( (v14 & 1) == 0 )
          {
            return v3;
          }
          goto LABEL_17;
        }
      }
      WdLogSingleEntry4(4LL, v9, v12, v13, *(unsigned __int8 *)(v9 + 29));
      WdLogGlobalForLineNumber = 27271;
    }
    v14 = P[208];
    v3 = 1;
    if ( (v14 & 1) != 0 )
    {
      goto LABEL_19;
    }
LABEL_17:
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (unsigned int)v4 < *((_DWORD *)P + 50) );
  if ( !v3 )
  {
    return v3;
  }
LABEL_19:
  if ( (v14 & 4) != 0 )
  {
    VmBusSendSignalGuestEvent();
  }
  else
  {
    KeSetEvent(*((PRKEVENT *)P + 2), 0, 0);
  }
  if ( (byte_14008C2C1 & 1) != 0 )
  {
    v25 = *((_DWORD *)P + 50);
    Pa = 0LL;
    v38 = 0;
    v33 = 0LL;
    v35 = 0;
    v39 = 0LL;
    v41 = 0;
    if ( NonPagedPoolZeroedArray<void const *,1,1265072196>::AllocateElements(&Pa, v25)
      && NonPagedPoolZeroedArray<void const *,1,1265072196>::AllocateElements(&v33, v25)
      && NonPagedPoolZeroedArray<unsigned __int64,1,1265072196>::AllocateElements(&v39, v25) )
    {
      if ( v25 )
      {
        v26 = 0LL;
        v28 = v25;
        v27 = 0LL;
        do
        {
          v29 = *(_QWORD *)(v27 + *((_QWORD *)P + 4));
          *(_QWORD *)((char *)Pa + v26) = v29;
          if ( v29 )
          {
            v30 = *(_QWORD *)(v29 + 16);
          }
          else
          {
            v30 = 0LL;
          }
          *(_QWORD *)((char *)v33 + v26) = v30;
          v31 = *(_QWORD *)(v27 + *((_QWORD *)P + 4) + 8);
          v27 += 40LL;
          *(_QWORD *)((char *)v39 + v26) = v31;
          v26 += 8LL;
          --v28;
        }
        while ( v28 );
      }
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        LODWORD(v32) = v25;
        McTemplateK0pqXR1PR1qPR1_EtwWriteTransfer(
          P[208] & 1,
          v26,
          v27,
          *((_QWORD *)P + 2),
          v32,
          v39,
          Pa,
          P[208] & 1,
          v33);
      }
    }
    if ( v39 != &v40 && v39 )
    {
      ExFreePoolWithTag(v39, 0);
    }
    v39 = 0LL;
    v41 = 0;
    if ( v33 != &v34 && v33 )
    {
      ExFreePoolWithTag(v33, 0);
    }
    v33 = 0LL;
    v35 = 0;
    if ( Pa != &v37 && Pa )
    {
      ExFreePoolWithTag(Pa, 0);
    }
  }
  if ( (P[208] & 2) != 0 )
  {
    ObfDereferenceObject(*((PVOID *)P + 2));
  }
  v16 = *(_QWORD **)P;
  if ( *(char **)(*(_QWORD *)P + 8LL) != P || (v17 = (PVOID *)*((_QWORD *)P + 1), *v17 != P) )
  {
LABEL_36:
    __fastfail(3u);
  }
  *v17 = v16;
  v18 = 0LL;
  v16[1] = v17;
  v19 = *((_DWORD *)P + 50);
  if ( v19 )
  {
    do
    {
      v20 = *((_QWORD *)P + 4);
      if ( (unsigned int)v18 < v19 )
      {
        v20 += 40 * v18;
      }
      v21 = *(_QWORD *)(v20 + 16);
      v22 = v20 + 16;
      if ( v21 )
      {
        if ( *(_QWORD *)(v21 + 8) != v22 )
        {
          goto LABEL_36;
        }
        v23 = *(_QWORD **)(v20 + 24);
        if ( *v23 != v22 )
        {
          goto LABEL_36;
        }
        *v23 = v21;
        *(_QWORD *)(v21 + 8) = v23;
      }
      v19 = *((_DWORD *)P + 50);
      v18 = (unsigned int)(v18 + 1);
    }
    while ( (unsigned int)v18 < v19 );
  }
  v24 = (char *)*((_QWORD *)P + 4);
  if ( v24 != P + 40 && v24 )
  {
    ExFreePoolWithTag(v24, 0);
  }
  *((_QWORD *)P + 4) = 0LL;
  *((_DWORD *)P + 50) = 0;
  ExFreePoolWithTag(P, 0);
  return v3;
}
