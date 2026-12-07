/*
 * XREFs of ArbQueryConflict
 * Callers:
 *     IopMemQueryConflict
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ArbpBuildAlternative
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetDeviceProperty
 *     memmove
 *     memset_0
 *     RtlCopyRangeList
 *     RtlDeleteOwnersRanges
 *     RtlFreeRangeList
 */

__int64 __fastcall ArbQueryConflict(__int64 a1, __int64 a2)
{
  PVOID Pool2; // rsi
  __int64 v5; // r14
  __int64 v6; // r12
  __int64 *v7; // rdx
  __int64 v8; // rcx
  int v9; // edi
  NTSTATUS DeviceProperty; // eax
  int v11; // ecx
  NTSTATUS v12; // eax
  int v13; // edx
  __int64 v14; // r14
  __int64 v15; // r13
  void *v16; // r12
  PVOID v17; // rax
  __int64 v18; // rdi
  _QWORD *i; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h]
  __int64 v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  _BYTE *v28; // [rsp+70h] [rbp-90h]
  __int64 *v29; // [rsp+78h] [rbp-88h]
  __int64 v30; // [rsp+80h] [rbp-80h]
  __int64 *v31; // [rsp+88h] [rbp-78h]
  __int16 v32; // [rsp+90h] [rbp-70h]
  _BYTE P[14]; // [rsp+92h] [rbp-6Eh] BYREF
  _BYTE v34[32]; // [rsp+A0h] [rbp-60h] BYREF
  PDEVICE_OBJECT v35; // [rsp+C0h] [rbp-40h]
  int v36; // [rsp+C8h] [rbp-38h]
  int PropertyBuffer; // [rsp+D8h] [rbp-28h] BYREF
  _DWORD v38[8]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v39; // [rsp+100h] [rbp+0h] BYREF
  __int64 v40; // [rsp+108h] [rbp+8h]

  memset_0(v34, 0, 0x60uLL);
  memset_0(&v39, 0, 0x40uLL);
  Pool2 = 0LL;
  i = 0LL;
  ResultLength = 0;
  memset_0(&v24, 0, 0x50uLL);
  v5 = *(_QWORD *)(a1 + 336);
  v6 = *(_QWORD *)(a1 + 328);
  v7 = *(__int64 **)(a1 + 40);
  v8 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 336) = ArbpQueryConflictCallback;
  *(_QWORD *)(a1 + 328) = &i;
  v22 = v5;
  v23 = v6;
  v9 = RtlCopyRangeList(v8, v7);
  if ( v9 >= 0 )
  {
    v9 = ArbpBuildAlternative(a1, *(_QWORD *)(a2 + 8), &v39);
    if ( v9 >= 0 )
    {
      v24 = v39;
      v25 = v40;
      v27 = v40;
      v29 = &v39;
      v31 = &v39;
      v26 = v39;
      memset(P, 0, sizeof(P));
      v28 = v34;
      v30 = 1LL;
      v32 = 4;
      memset_0(v34, 0, 0x60uLL);
      v35 = *(PDEVICE_OBJECT *)a2;
      v36 = 4;
      DeviceProperty = IoGetDeviceProperty(v35, DevicePropertyLegacyBusType, 4u, &PropertyBuffer, &ResultLength);
      v11 = PropertyBuffer;
      if ( DeviceProperty < 0 )
      {
        v11 = 1;
      }
      PropertyBuffer = v11;
      v12 = IoGetDeviceProperty(*(PDEVICE_OBJECT *)a2, DevicePropertyBusNumber, 4u, v38, &ResultLength);
      v13 = v38[0];
      if ( v12 < 0 )
      {
        v13 = 0;
      }
      v38[0] = v13;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xF0uLL, 'CbrA');
      if ( Pool2 )
      {
        v9 = guard_dispatch_icall_no_overrides(a1, &v24);
        if ( v9 >= 0 )
        {
          v14 = 0LL;
          LODWORD(v15) = 10;
          RtlDeleteOwnersRanges(*(__int64 ***)(a1 + 48), *((_QWORD *)v28 + 4));
          for ( i = 0LL; ; i = 0LL )
          {
            v26 = v24;
            v27 = v25;
            if ( (unsigned __int8)guard_dispatch_icall_no_overrides(a1, &v24) )
            {
              break;
            }
            if ( (_DWORD)v14 == (_DWORD)v15 )
            {
              v15 = (unsigned int)(v15 + 5);
              v16 = Pool2;
              v17 = ExAllocatePool2(POOL_FLAG_PAGED, 24 * v15, 'CbrA');
              Pool2 = v17;
              if ( !v17 )
              {
                v9 = -1073741670;
                Pool2 = v16;
LABEL_20:
                v6 = v23;
                goto LABEL_21;
              }
              v18 = (unsigned int)v14;
              memmove(v17, v16, 24 * v14);
              ExFreePoolWithTag(v16, 0);
            }
            else
            {
              v18 = (unsigned int)v14;
            }
            v14 = (unsigned int)(v14 + 1);
            if ( !i )
            {
              *((_QWORD *)Pool2 + 3 * v18) = 0LL;
              *((_QWORD *)Pool2 + 3 * v18 + 1) = 0LL;
              *((_QWORD *)Pool2 + 3 * v18 + 2) = -1LL;
              break;
            }
            *((_QWORD *)Pool2 + 3 * v18) = i[3];
            *((_QWORD *)Pool2 + 3 * v18 + 1) = *i;
            *((_QWORD *)Pool2 + 3 * v18 + 2) = i[1];
            v9 = RtlDeleteOwnersRanges(*(__int64 ***)(a1 + 48), i[3]);
            if ( v9 < 0 )
            {
              goto LABEL_20;
            }
          }
          RtlFreeRangeList(*(_QWORD **)(a1 + 48));
          v9 = 0;
          v6 = v23;
          *(_QWORD *)(a1 + 336) = v22;
          *(_QWORD *)(a1 + 328) = v6;
          **(_QWORD **)(a2 + 24) = Pool2;
          **(_DWORD **)(a2 + 16) = v14;
LABEL_21:
          v5 = v22;
        }
      }
      else
      {
        v9 = -1073741670;
      }
    }
  }
  if ( (v32 & 0x10) != 0 )
  {
    ExFreePoolWithTag(*(PVOID *)&P[6], 0);
    v32 &= ~0x10u;
  }
  if ( v9 < 0 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    RtlFreeRangeList(*(_QWORD **)(a1 + 48));
    *(_QWORD *)(a1 + 336) = v5;
    *(_QWORD *)(a1 + 328) = v6;
    **(_QWORD **)(a2 + 24) = 0LL;
  }
  return (unsigned int)v9;
}
