/*
 * XREFs of RaidUnitResetUnit
 * Callers:
 *     RaidUnitHierarchicalReset
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0quuu_EtwWriteTransfer
 *     RaidAllocateSrb
 *     RaSendIrpSynchronous
 *     StorBuildSynchronousScsiRequest
 *     StorFreeSynchronousScsiRequest
 */

__int64 __fastcall RaidUnitResetUnit(__int64 a1)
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
  char v21; // r12
  __int64 v22; // rcx
  char v24; // [rsp+48h] [rbp-C0h] BYREF
  char v25; // [rsp+49h] [rbp-BFh] BYREF
  char v26; // [rsp+4Ah] [rbp-BEh] BYREF
  char v27; // [rsp+4Bh] [rbp-BDh] BYREF
  int v28; // [rsp+4Ch] [rbp-BCh] BYREF
  _QWORD v29[3]; // [rsp+50h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+88h] [rbp-80h]
  __int64 v32; // [rsp+90h] [rbp-78h]
  __int64 v33; // [rsp+98h] [rbp-70h]
  __int64 v34; // [rsp+A0h] [rbp-68h]
  int *v35; // [rsp+A8h] [rbp-60h]
  __int64 v36; // [rsp+B0h] [rbp-58h]
  char *v37; // [rsp+B8h] [rbp-50h]
  __int64 v38; // [rsp+C0h] [rbp-48h]
  char *v39; // [rsp+C8h] [rbp-40h]
  __int64 v40; // [rsp+D0h] [rbp-38h]
  char *v41; // [rsp+D8h] [rbp-30h]
  __int64 v42; // [rsp+E0h] [rbp-28h]
  char *v43; // [rsp+E8h] [rbp-20h]
  __int64 v44; // [rsp+F0h] [rbp-18h]
  _QWORD *v45; // [rsp+F8h] [rbp-10h]
  __int64 v46; // [rsp+100h] [rbp-8h]

  *(_OWORD *)&v29[1] = 0LL;
  v2 = *(_DWORD **)(a1 + 24);
  v3 = *(_DWORD *)(a1 + 104);
  v28 = v3;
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
  Srb = (unsigned int *)RaidAllocateSrb(*(void **)(a1 + 8), 32, *(_BYTE *)v4, 0);
  v7 = (unsigned __int64)Srb;
  if ( Srb )
  {
    if ( *(_BYTE *)v4 == 1 )
    {
      v9 = Srb[13];
      Srb[5] = 32;
      *((_BYTE *)Srb + v9 + 8) = *(_BYTE *)(a1 + 104);
      *((_BYTE *)Srb + v9 + 9) = *(_BYTE *)(a1 + 105);
      *((_BYTE *)Srb + v9 + 10) = *(_BYTE *)(a1 + 106);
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
      *((_BYTE *)Srb + 2) = 32;
      *((_BYTE *)Srb + 5) = *(_BYTE *)(a1 + 104);
      *((_BYTE *)Srb + 6) = *(_BYTE *)(a1 + 105);
      *((_BYTE *)Srb + 7) = *(_BYTE *)(a1 + 106);
      *(_QWORD *)(Srb + 3) = 524560LL;
      *((_BYTE *)Srb + 8) = -1;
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
    v14 = StorBuildSynchronousScsiRequest(*(_QWORD *)(a1 + 8), v7, v6, (_IO_STATUS_BLOCK *)&v29[1]);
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
        ++*(_DWORD *)(v18 + 5156);
        if ( (v19 & 0x3F) == 1 )
        {
          ++*(_DWORD *)(v18 + 5160);
        }
        else
        {
          *(_BYTE *)(v18 + 5164) = v19;
        }
      }
      v20 = BYTE2(v28);
      v21 = BYTE1(v28);
      if ( (unsigned int)dword_140177178 > 5 )
      {
        v22 = *(_QWORD *)(a1 + 24);
        v32 = 16LL;
        v34 = 16LL;
        v31 = v22 + 5128;
        v33 = a1 + 2104;
        v28 = *(_DWORD *)(v22 + 56);
        v35 = &v28;
        v37 = &v24;
        v39 = &v25;
        v41 = &v26;
        v27 = *(_BYTE *)(v7 + 3);
        v43 = &v27;
        v45 = v29;
        v36 = 4LL;
        v24 = v3;
        v38 = 1LL;
        v25 = v21;
        v40 = 1LL;
        v26 = v20;
        v42 = 1LL;
        v44 = 1LL;
        v29[0] = 0LL;
        v46 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(v22, (unsigned __int8 *)dword_140164BDA, v17, v19, 0xAu, &v30);
      }
      if ( (Microsoft_Windows_StorPortEnableBits & 1) != 0 )
      {
        McTemplateK0quuu_EtwWriteTransfer(v16, v18, v17, *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL), v3, v21, v20);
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
