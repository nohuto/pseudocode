/*
 * XREFs of FlpFlushPackets @ 0x14014E2E0
 * Callers:
 *     FlpIndicatePacketsToClients @ 0x14006EB04 (FlpIndicatePacketsToClients.c)
 * Callees:
 *     IppReceivePackets @ 0x14005C4E0 (IppReceivePackets.c)
 *     FlpNdisSendNbls @ 0x14006D8C0 (FlpNdisSendNbls.c)
 *     NetioExpandKernelStackAndCallout @ 0x1400CAE10 (NetioExpandKernelStackAndCallout.c)
 *     FlpUpdateSlowPathCounters @ 0x1400D4650 (FlpUpdateSlowPathCounters.c)
 *     FlpValidateNetBufferListChain @ 0x1400D5214 (FlpValidateNetBufferListChain.c)
 *     FlpUpdateFastPathCounters @ 0x1400D5A60 (FlpUpdateFastPathCounters.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1400D5AA0 (IpFlcReceivePreValidatedPackets.c)
 *     FlpPrepareReceiveNblsForFlush @ 0x1401B1A80 (FlpPrepareReceiveNblsForFlush.c)
 *     FlpPrepareSendNblsForFlush @ 0x1401B1B2C (FlpPrepareSendNblsForFlush.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpFlushPackets(int a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rdi
  unsigned __int16 v4; // r13
  int v6; // eax
  __int64 v7; // r8
  __int64 *v8; // rbx
  _QWORD *v9; // rcx
  char v10; // dl
  char v11; // al
  unsigned int v12; // r12d
  char v13; // dl
  __int64 v14; // r10
  char v15; // r9
  void (__fastcall *v16)(__int64, _QWORD *); // rax
  __int64 v17; // rcx
  __int64 (__fastcall *v18)(__int64, __int64, __int64); // r8
  char v19; // al
  __int64 v20; // r11
  char v21; // cl
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  __int64 (__fastcall *v24)(__int64, __int64, __int64); // rax
  unsigned int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  __int64 v27; // r9
  unsigned int v28; // ebx
  KIRQL v29; // al
  __int64 v30; // r9
  __int64 v31; // rdx
  char v32; // al
  __int64 v33; // r8
  __int16 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 result; // rax
  __int64 v40; // [rsp+40h] [rbp-38h]
  __int64 v41; // [rsp+48h] [rbp-30h]
  __int64 Parameter; // [rsp+50h] [rbp-28h] BYREF
  _QWORD *v43; // [rsp+58h] [rbp-20h]
  bool v44; // [rsp+60h] [rbp-18h]
  bool v45; // [rsp+61h] [rbp-17h]
  char v46; // [rsp+62h] [rbp-16h]
  int v47; // [rsp+63h] [rbp-15h]
  char v48; // [rsp+67h] [rbp-11h]
  ULONG v50; // [rsp+C8h] [rbp+50h] BYREF
  _QWORD *v51; // [rsp+D0h] [rbp+58h] BYREF
  _QWORD *v52; // [rsp+D8h] [rbp+60h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v3 = a2 + 360;
  v4 = 0;
  v6 = a1;
  v7 = *(_QWORD *)(v2 + 72);
  v40 = v7;
  v41 = *(_QWORD *)(v7 + 32);
  if ( a2 != -360 )
  {
    while ( 1 )
    {
      v8 = (__int64 *)(v3 + 8);
      v9 = *(_QWORD **)(v3 + 8);
      if ( !v9 )
        goto LABEL_38;
      v10 = *(_BYTE *)(v3 + 32);
      if ( (v10 & 1) == 0 )
      {
        v50 = 0;
        if ( (int)FlpPrepareSendNblsForFlush(v6, a2, v3, v2, (__int64)&v50) < 0 )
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
            v34 = -31011;
          }
          else
          {
            v34 = 2054;
            if ( (v32 & 8) == 0 )
              v34 = 2048;
          }
          v35 = *v8;
          *v8 = 0LL;
          *(_QWORD *)(v3 + 16) = v8;
          FlpNdisSendNbls(v2, v35, v33, v34, v50, 1, (*(_BYTE *)(a2 + 16) & 2) != 0);
        }
        goto LABEL_35;
      }
      v11 = *(_BYTE *)(a2 + 16);
      v12 = 0;
      v52 = 0LL;
      v51 = 0LL;
      v50 = 0;
      if ( (v11 & 1) != 0 && (v10 & 2) == 0 )
        break;
      if ( (v11 & 8) == 0 && (v11 & 0x25) != 4 )
      {
        *v8 = 0LL;
        *(_QWORD *)(v3 + 16) = v8;
        v13 = *(_BYTE *)(a2 + 16) >> 1;
        v51 = v9;
        v12 = FlpValidateNetBufferListChain(*(_QWORD *)(v2 + 72), v13 & 1, 1, &v52, (__int64 *)&v51);
        goto LABEL_10;
      }
      *v8 = 0LL;
      *(_QWORD *)(v3 + 16) = v8;
      v51 = v9;
LABEL_12:
      if ( v52 )
      {
        FlpUpdateFastPathCounters(*(_WORD *)(*(_QWORD *)(v7 + 32) + 92LL), v12);
        v15 = *(_BYTE *)(a2 + 16);
        if ( (v15 & 4) != 0 )
        {
          v16 = *(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(*(_QWORD *)(v14 + 216) + 8LL) + 72LL);
          v17 = *(_QWORD *)(v2 + 144);
          if ( v16 == IpFlcReceivePreValidatedPackets )
            IpFlcReceivePreValidatedPackets(v17, v52);
          else
            v16(v17, v52);
        }
        else
        {
          v47 = 0;
          v44 = (v15 & 2) != 0;
          v43 = v52;
          v48 = 0;
          Parameter = v2;
          v45 = (v15 & 8) != 0;
          v46 = 1;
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
      if ( !v51 )
        goto LABEL_35;
      FlpPrepareReceiveNblsForFlush(v51, v2, 0LL, &v50);
      v19 = *(_BYTE *)(a2 + 16);
      v20 = v40;
      if ( (v19 & 8) == 0 )
        FlpUpdateSlowPathCounters(
          HIDWORD(KeGetPcr()[1].LockArray),
          *(_WORD *)(*(_QWORD *)(v40 + 32) + 92LL),
          v50,
          *(_DWORD *)(a2 + 20),
          (v19 & 2) != 0);
      v21 = *(_BYTE *)(a2 + 16);
      if ( (v21 & 4) == 0 )
      {
        v47 = 0;
        v45 = (v21 & 8) != 0;
        v48 = 0;
        Parameter = v2;
        v44 = (v21 & 2) != 0;
        v43 = v51;
        v46 = 0;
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
        v22 = v51;
        v23 = v2;
        v24 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(v20 + 32) + 416LL);
      }
      else
      {
        v18 = IpFlcReceivePackets;
        v24 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(v41 + 216) + 8LL) + 64LL);
        v23 = *(_QWORD *)(v2 + 144);
        LOBYTE(v18) = (*(_BYTE *)(a2 + 16) & 2) != 0;
        v22 = v51;
        if ( v24 == IpFlcReceivePackets )
        {
          IppReceivePackets(v23, v51, (bool)v18, 0);
          goto LABEL_35;
        }
      }
      v24(v23, (__int64)v22, (__int64)v18);
LABEL_35:
      v37 = *(_QWORD *)(v3 + 24);
      if ( v37 )
      {
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v37 + 56), 1u);
        *(_QWORD *)(v3 + 24) = 0LL;
      }
      v7 = v40;
LABEL_38:
      if ( v4 >= *(_WORD *)(a2 + 24) )
        goto LABEL_40;
      v38 = v4++;
      v3 = *(_QWORD *)(a2 + 32) + 40 * v38;
      v6 = a1;
      v2 = *(_QWORD *)(v3 + 24);
    }
    *v8 = 0LL;
    LOBYTE(v7) = 1;
    *(_QWORD *)(v3 + 16) = v8;
    v52 = v9;
    FlpPrepareReceiveNblsForFlush(v9, v2, v7, &v50);
LABEL_10:
    v7 = v40;
    goto LABEL_12;
  }
LABEL_40:
  result = 0LL;
  *(_WORD *)(a2 + 24) = 0;
  return result;
}
