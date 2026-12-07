/*
 * XREFs of FlpFlushPackets
 * Callers:
 *     FlpIndicatePacketsToClients
 * Callees:
 *     _guard_dispatch_icall
 *     FlpNdisSendNbls
 *     FlpPrepareReceiveNblsForFlush
 *     FlpPrepareSendNblsForFlush
 *     FlpUpdateFastPathCounters
 *     FlpUpdateSlowPathCounters
 *     FlpValidateNetBufferListChain
 *     IpFlcReceivePreValidatedPackets
 *     IppReceivePackets
 *     NetioExpandKernelStackAndCallout
 */

__int64 __fastcall FlpFlushPackets(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rdi
  unsigned __int16 v4; // r13
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 *v8; // rbx
  __int64 **v9; // rcx
  char v10; // dl
  char v11; // al
  unsigned int v12; // r12d
  char v13; // dl
  __int64 v14; // r10
  char v15; // r9
  void (__fastcall *v16)(__int64, __int64 **); // rax
  __int64 v17; // rcx
  __int64 (__fastcall *v18)(); // r8
  char v19; // al
  __int64 v20; // r11
  char v21; // cl
  __int64 **v22; // rdx
  __int64 v23; // rcx
  __int64 (__fastcall *v24)(); // rax
  unsigned int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  __int64 v27; // r9
  unsigned int v28; // ebx
  KIRQL v29; // al
  __int64 v30; // r9
  __int64 v31; // rdx
  char v32; // al
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 result; // rax
  int v40; // [rsp+28h] [rbp-50h]
  int v41; // [rsp+30h] [rbp-48h]
  __int64 v42; // [rsp+40h] [rbp-38h]
  __int64 v43; // [rsp+48h] [rbp-30h]
  __int64 Parameter; // [rsp+50h] [rbp-28h] BYREF
  __int64 **v45; // [rsp+58h] [rbp-20h]
  bool v46; // [rsp+60h] [rbp-18h]
  bool v47; // [rsp+61h] [rbp-17h]
  char v48; // [rsp+62h] [rbp-16h]
  int v49; // [rsp+63h] [rbp-15h]
  char v50; // [rsp+67h] [rbp-11h]
  __int64 v52; // [rsp+C8h] [rbp+50h] BYREF
  __int64 **v53; // [rsp+D0h] [rbp+58h] BYREF
  __int64 **v54; // [rsp+D8h] [rbp+60h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v3 = a2 + 360;
  v4 = 0;
  v6 = a1;
  v7 = *(_QWORD *)(v2 + 72);
  v42 = v7;
  v43 = *(_QWORD *)(v7 + 32);
  if ( a2 != -360 )
  {
    while ( 1 )
    {
      v8 = (__int64 *)(v3 + 8);
      v9 = *(__int64 ***)(v3 + 8);
      if ( !v9 )
      {
        goto LABEL_38;
      }
      v10 = *(_BYTE *)(v3 + 32);
      if ( (v10 & 1) == 0 )
      {
        LODWORD(v52) = 0;
        if ( (int)FlpPrepareSendNblsForFlush(v6, a2, v3, v2, &v52) < 0 )
        {
          v36 = *v8;
          *v8 = 0LL;
          *(_QWORD *)(v3 + 16) = v8;
          LOBYTE(v31) = (*(_BYTE *)(a2 + 16) & 2) != 0;
          NetioDereferenceNetBufferListChain(v36, v31);
        }
        else
        {
          v32 = *(_BYTE *)(a2 + 16);
          v33 = *(_QWORD *)(v3 + 16);
          if ( (v32 & 0x10) != 0 )
          {
            v34 = 34525LL;
          }
          else
          {
            v34 = 2054LL;
            if ( (v32 & 8) == 0 )
            {
              v34 = 2048LL;
            }
          }
          v35 = *v8;
          *v8 = 0LL;
          *(_QWORD *)(v3 + 16) = v8;
          LOBYTE(v41) = (*(_BYTE *)(a2 + 16) & 2) != 0;
          LOBYTE(v40) = 1;
          FlpNdisSendNbls(v2, v35, v33, v34, v52, v40, v41);
        }
        goto LABEL_35;
      }
      v11 = *(_BYTE *)(a2 + 16);
      v12 = 0;
      v54 = 0LL;
      v53 = 0LL;
      LODWORD(v52) = 0;
      if ( (v11 & 1) != 0 && (v10 & 2) == 0 )
      {
        break;
      }
      if ( (v11 & 8) == 0 && (v11 & 0x25) != 4 )
      {
        *v8 = 0LL;
        *(_QWORD *)(v3 + 16) = v8;
        v13 = *(_BYTE *)(a2 + 16) >> 1;
        v53 = v9;
        v12 = FlpValidateNetBufferListChain(*(_QWORD *)(v2 + 72), v13 & 1, 1, &v54, (__int64 *)&v53);
        goto LABEL_10;
      }
      *v8 = 0LL;
      *(_QWORD *)(v3 + 16) = v8;
      v53 = v9;
LABEL_12:
      if ( v54 )
      {
        FlpUpdateFastPathCounters(*(_WORD *)(*(_QWORD *)(v7 + 32) + 92LL), v12);
        v15 = *(_BYTE *)(a2 + 16);
        if ( (v15 & 4) != 0 )
        {
          v16 = *(void (__fastcall **)(__int64, __int64 **))(*(_QWORD *)(*(_QWORD *)(v14 + 216) + 8LL) + 72LL);
          v17 = *(_QWORD *)(v2 + 144);
          if ( (char *)v16 == (char *)IpFlcReceivePreValidatedPackets )
          {
            IpFlcReceivePreValidatedPackets(v17, v54);
          }
          else
          {
            v16(v17, v54);
          }
        }
        else
        {
          v49 = 0;
          v46 = (v15 & 2) != 0;
          v45 = v54;
          v50 = 0;
          Parameter = v2;
          v47 = (v15 & 8) != 0;
          v48 = 1;
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          CurrentIrql = KeGetCurrentIrql();
          NetioExpandKernelStackAndCallout(
            *(PRKMUTEX *)(*(_QWORD *)(*(_QWORD *)(v2 + 72) + 32LL) + 648LL),
            FlsReceiveCalloutRoutine,
            &Parameter,
            v27,
            LockArray_high,
            CurrentIrql);
        }
      }
      if ( !v53 )
      {
        goto LABEL_35;
      }
      FlpPrepareReceiveNblsForFlush(v53, v2, 0, &v52);
      v19 = *(_BYTE *)(a2 + 16);
      v20 = v42;
      if ( (v19 & 8) == 0 )
      {
        FlpUpdateSlowPathCounters(
          HIDWORD(KeGetPcr()[1].LockArray),
          *(_WORD *)(*(_QWORD *)(v42 + 32) + 92LL),
          v52,
          *(_DWORD *)(a2 + 20),
          (v19 & 2) != 0);
      }
      v21 = *(_BYTE *)(a2 + 16);
      if ( (v21 & 4) == 0 )
      {
        v49 = 0;
        v47 = (v21 & 8) != 0;
        v50 = 0;
        Parameter = v2;
        v46 = (v21 & 2) != 0;
        v45 = v53;
        v48 = 0;
        v28 = HIDWORD(KeGetPcr()[1].LockArray);
        v29 = KeGetCurrentIrql();
        NetioExpandKernelStackAndCallout(
          *(PRKMUTEX *)(*(_QWORD *)(*(_QWORD *)(v2 + 72) + 32LL) + 648LL),
          FlsReceiveCalloutRoutine,
          &Parameter,
          v30,
          v28,
          v29);
        goto LABEL_35;
      }
      if ( (v21 & 8) != 0 )
      {
        LOBYTE(v18) = (*(_BYTE *)(a2 + 16) & 2) != 0;
        v22 = v53;
        v23 = v2;
        v24 = *(__int64 (__fastcall **)())(*(_QWORD *)(v20 + 32) + 416LL);
      }
      else
      {
        v18 = IpFlcReceivePackets;
        v24 = *(__int64 (__fastcall **)())(*(_QWORD *)(*(_QWORD *)(v43 + 216) + 8LL) + 64LL);
        v23 = *(_QWORD *)(v2 + 144);
        LOBYTE(v18) = (*(_BYTE *)(a2 + 16) & 2) != 0;
        v22 = v53;
        if ( v24 == IpFlcReceivePackets )
        {
          IppReceivePackets(v23, v53, (bool)v18, 0);
          goto LABEL_35;
        }
      }
      ((void (__fastcall *)(__int64, __int64 **, __int64 (__fastcall *)()))v24)(v23, v22, v18);
LABEL_35:
      v37 = *(_QWORD *)(v3 + 24);
      if ( v37 )
      {
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v37 + 56), 1u);
        *(_QWORD *)(v3 + 24) = 0LL;
      }
      v7 = v42;
LABEL_38:
      if ( v4 >= *(_WORD *)(a2 + 24) )
      {
        goto LABEL_40;
      }
      v38 = v4++;
      v3 = *(_QWORD *)(a2 + 32) + 40 * v38;
      v6 = a1;
      v2 = *(_QWORD *)(v3 + 24);
    }
    *v8 = 0LL;
    *(_QWORD *)(v3 + 16) = v8;
    v54 = v9;
    FlpPrepareReceiveNblsForFlush(v9, v2, 1, &v52);
LABEL_10:
    v7 = v42;
    goto LABEL_12;
  }
LABEL_40:
  result = 0LL;
  *(_WORD *)(a2 + 24) = 0;
  return result;
}
