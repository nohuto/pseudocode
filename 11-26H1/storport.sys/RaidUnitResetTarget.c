/*
 * XREFs of RaidUnitResetTarget
 * Callers:
 *     RaidUnitHierarchicalReset
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0quu_EtwWriteTransfer
 *     RaidAllocateSrb
 *     RaSendIrpSynchronous
 *     StorBuildSynchronousScsiRequest
 *     StorFreeSynchronousScsiRequest
 */

__int64 __fastcall RaidUnitResetTarget(__int64 a1)
{
  _DWORD *v2; // r15
  int v3; // ebx
  __int64 v4; // r15
  unsigned int *Srb; // rax
  __int64 v6; // r8
  unsigned __int64 v7; // rsi
  NTSTATUS Status; // r15d
  __int64 v9; // rcx
  unsigned int LockArray_high; // eax
  __int64 v11; // rdx
  unsigned int v12; // eax
  unsigned int v13; // eax
  _IRP *v14; // rax
  _IRP *v15; // r13
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r9
  char v20; // di
  __int64 v21; // rcx
  char v23; // [rsp+38h] [rbp-79h] BYREF
  char v24; // [rsp+39h] [rbp-78h] BYREF
  char v25; // [rsp+3Ah] [rbp-77h] BYREF
  int v26; // [rsp+3Ch] [rbp-75h] BYREF
  __int64 v27; // [rsp+40h] [rbp-71h] BYREF
  _IO_STATUS_BLOCK v28; // [rsp+48h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR v29; // [rsp+58h] [rbp-59h] BYREF
  __int64 v30; // [rsp+78h] [rbp-39h]
  __int64 v31; // [rsp+80h] [rbp-31h]
  int *v32; // [rsp+88h] [rbp-29h]
  __int64 v33; // [rsp+90h] [rbp-21h]
  char *v34; // [rsp+98h] [rbp-19h]
  __int64 v35; // [rsp+A0h] [rbp-11h]
  char *v36; // [rsp+A8h] [rbp-9h]
  __int64 v37; // [rsp+B0h] [rbp-1h]
  char *v38; // [rsp+B8h] [rbp+7h]
  __int64 v39; // [rsp+C0h] [rbp+Fh]
  __int64 *v40; // [rsp+C8h] [rbp+17h]
  __int64 v41; // [rsp+D0h] [rbp+1Fh]

  v28 = 0LL;
  v2 = *(_DWORD **)(a1 + 24);
  v3 = *(_DWORD *)(a1 + 104);
  v26 = v3;
  if ( *v2 == 1314275652 )
  {
    v4 = (__int64)v2 + 274;
  }
  else if ( *v2 == 1094997074 )
  {
    v4 = (__int64)v2 + 482;
  }
  else
  {
    v4 = 98LL;
  }
  Srb = (unsigned int *)RaidAllocateSrb(*(void **)(a1 + 8), 19, *(_BYTE *)v4, 0);
  v7 = (unsigned __int64)Srb;
  if ( Srb )
  {
    if ( *(_BYTE *)v4 == 1 )
    {
      v9 = Srb[13];
      Srb[5] = 19;
      *((_BYTE *)Srb + v9 + 8) = *(_BYTE *)(a1 + 104);
      *((_BYTE *)Srb + v9 + 9) = *(_BYTE *)(a1 + 105);
      *((_BYTE *)Srb + v9 + 10) = 0;
      Srb[6] = 524560;
      v6 = *(_QWORD *)(a1 + 24);
      if ( *(_DWORD *)v6 == 1094997074 && (*(_BYTE *)(v6 + 111) & 4) != 0 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(v6 + 6232) + 8LL * LockArray_high));
        v11 = **(_QWORD **)(*(_QWORD *)(v6 + 6232) + 8LL * LockArray_high);
        *(_DWORD *)(v7 + 44) = HIDWORD(v11);
      }
      else
      {
        LODWORD(v11) = -1;
      }
      *(_DWORD *)(v7 + 32) = v11;
      *(_QWORD *)(v7 + 64) = 0LL;
      *(_DWORD *)(v7 + 60) = 0;
      *(_QWORD *)(v7 + 80) = 0LL;
      if ( *(_BYTE *)(a1 + 3368) )
      {
        v12 = *(_DWORD *)(a1 + 3388);
      }
      else
      {
        v12 = *(_DWORD *)(a1 + 1392);
        if ( v12 < 0x1E )
        {
          v12 = 30;
        }
      }
      *(_DWORD *)(v7 + 40) = v12;
    }
    else
    {
      *(_WORD *)Srb = 88;
      *((_BYTE *)Srb + 2) = 19;
      *((_BYTE *)Srb + 5) = *(_BYTE *)(a1 + 104);
      *((_BYTE *)Srb + 6) = *(_BYTE *)(a1 + 105);
      *(_WORD *)((char *)Srb + 7) = -256;
      *(_QWORD *)(Srb + 3) = 524560LL;
      *((_QWORD *)Srb + 3) = 0LL;
      *((_QWORD *)Srb + 6) = 0LL;
      if ( *(_BYTE *)(a1 + 3368) )
      {
        v13 = *(_DWORD *)(a1 + 3388);
      }
      else
      {
        v13 = *(_DWORD *)(a1 + 1392);
        if ( v13 < 0x1E )
        {
          v13 = 30;
        }
      }
      *(_DWORD *)(v7 + 20) = v13;
    }
    v14 = StorBuildSynchronousScsiRequest(*(_QWORD *)(a1 + 8), v7, v6, &v28);
    v15 = v14;
    if ( v14 )
    {
      Status = RaSendIrpSynchronous(*(PDEVICE_OBJECT *)(a1 + 8), v14);
      if ( Status >= 0 )
      {
        Status = v15->IoStatus.Status;
      }
      StorFreeSynchronousScsiRequest(v15);
      v18 = *(_QWORD *)(a1 + 24);
      LOBYTE(v19) = *(_BYTE *)(v7 + 3);
      if ( v18 )
      {
        v16 = 0LL;
        v17 = 0LL;
        ++*(_DWORD *)(v18 + 5216);
        if ( (v19 & 0x3F) == 1 )
        {
          ++*(_DWORD *)(v18 + 5220);
        }
        else
        {
          *(_BYTE *)(v18 + 5224) = v19;
        }
      }
      v20 = BYTE1(v26);
      if ( (unsigned int)dword_140177178 > 5 )
      {
        v21 = *(_QWORD *)(a1 + 24);
        v31 = 16LL;
        v30 = v21 + 5128;
        v26 = *(_DWORD *)(v21 + 56);
        v32 = &v26;
        v34 = &v23;
        v36 = &v24;
        v25 = *(_BYTE *)(v7 + 3);
        v38 = &v25;
        v40 = &v27;
        v33 = 4LL;
        v23 = v3;
        v35 = 1LL;
        v24 = v20;
        v37 = 1LL;
        v39 = 1LL;
        v27 = 0LL;
        v41 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(8LL, (unsigned __int8 *)dword_140164CB9, v17, v19, 8u, &v29);
      }
      if ( (Microsoft_Windows_StorPortEnableBits & 1) != 0 )
      {
        McTemplateK0quu_EtwWriteTransfer(v16, v18, v17, *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL), v3, v20);
      }
    }
    else
    {
      Status = STATUS_NO_MEMORY;
    }
    ExFreePoolWithTag((PVOID)v7, 'rSaR');
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)Status;
}
