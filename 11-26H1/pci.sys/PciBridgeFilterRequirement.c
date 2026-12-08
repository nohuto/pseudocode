/*
 * XREFs of PciBridgeFilterRequirement
 * Callers:
 *     PciBridgeFilterRequirementsList
 * Callees:
 *     NullResourceRequirement
 *     PciIsFixedRequirement
 *     WPP_RECORDER_SF_iii
 */

void __fastcall PciBridgeFilterRequirement(__int64 a1, __int64 a2, __int64 a3, _IO_RESOURCE_DESCRIPTOR *a4)
{
  char v4; // al
  ULONGLONG *Pool2; // rdi
  __int64 v10; // rdx
  char *v11; // rsi
  __int64 v12; // r8
  __int64 v13; // r9
  ULONGLONG *v14; // rcx
  char v15; // al
  __int128 v16; // xmm0
  __int64 v17; // rax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm0
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v21; // rcx
  ULONGLONG v22; // r15
  ULONGLONG v23; // rax
  ULONGLONG v24; // rcx
  char v25; // dl
  ULONGLONG v26; // r8
  _LARGE_INTEGER MaximumAddress; // r8
  __int64 v28; // r9
  unsigned int *v29; // r15
  ULONGLONG v30; // r8
  unsigned int v31; // eax
  ULONGLONG v32; // rax
  ULONGLONG v33; // rdx
  ULONGLONG v34; // rax
  ULONGLONG v35; // rcx
  int MinimumAddress; // [rsp+20h] [rbp-50h]
  ULONGLONG Alignment; // [rsp+40h] [rbp-30h] BYREF
  ULONGLONG TargetLength; // [rsp+48h] [rbp-28h] BYREF
  __int64 v39; // [rsp+50h] [rbp-20h]
  __int64 v40; // [rsp+58h] [rbp-18h]
  ULONGLONG Start[2]; // [rsp+60h] [rbp-10h] BYREF
  ULONGLONG Length; // [rsp+B0h] [rbp+40h] BYREF

  v4 = *(_BYTE *)(a3 + 1);
  Alignment = 0LL;
  Start[0] = 0LL;
  if ( v4 == 1 )
  {
    if ( *(char *)(a3 + 4) >= 0 )
    {
      return;
    }
  }
  else
  {
    if ( v4 == 3 )
    {
      if ( (*(_BYTE *)(a3 + 4) & 0x44) == 0x40 )
      {
        goto LABEL_9;
      }
    }
    else if ( v4 != 7 )
    {
      return;
    }
    if ( (*(_BYTE *)(a3 + 4) & 0x44) != 0x44 )
    {
      return;
    }
  }
LABEL_9:
  if ( !PciIsFixedRequirement((_IO_RESOURCE_DESCRIPTOR *)a3) )
  {
    v40 = 256LL;
    Pool2 = (ULONGLONG *)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'BicP');
    if ( Pool2 )
    {
      v11 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'BicP');
      if ( !v11 )
      {
        v14 = Pool2;
LABEL_78:
        ExFreePoolWithTag(v14, 'BicP');
        return;
      }
      v15 = *(_BYTE *)(a3 + 1);
      LOBYTE(Length) = 0;
      if ( v15 == 1 )
      {
        if ( *(char *)(a3 + 4) < 0 )
        {
          v16 = *(_OWORD *)(a1 + 240);
          v17 = 696LL;
          v39 = 248LL;
          *(_OWORD *)Pool2 = v16;
          *((_OWORD *)Pool2 + 1) = *(_OWORD *)(a1 + 256);
          *(_OWORD *)v11 = *(_OWORD *)(a1 + 400);
          v18 = *(_OWORD *)(a1 + 416);
          goto LABEL_20;
        }
      }
      else if ( v15 == 3 && (*(_BYTE *)(a3 + 4) & 0x44) == 0x40 )
      {
        v19 = *(_OWORD *)(a1 + 176);
        v17 = 656LL;
        v40 = 192LL;
        v39 = 184LL;
        *(_OWORD *)Pool2 = v19;
        *((_OWORD *)Pool2 + 1) = *(_OWORD *)(a1 + 192);
        *(_OWORD *)v11 = *(_OWORD *)(a1 + 336);
        v18 = *(_OWORD *)(a1 + 352);
        goto LABEL_20;
      }
      v20 = *(_OWORD *)(a1 + 208);
      LOBYTE(Length) = 1;
      v17 = 676LL;
      v40 = 224LL;
      *(_OWORD *)Pool2 = v20;
      v39 = 216LL;
      *((_OWORD *)Pool2 + 1) = *(_OWORD *)(a1 + 224);
      *(_OWORD *)v11 = *(_OWORD *)(a1 + 368);
      v18 = *(_OWORD *)(a1 + 384);
LABEL_20:
      *((_OWORD *)v11 + 1) = v18;
      v21 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v17 + a1);
      if ( *(_BYTE *)Pool2 == 1 )
      {
        NullResourceRequirement((_IO_RESOURCE_DESCRIPTOR *)a2);
        NullResourceRequirement((_IO_RESOURCE_DESCRIPTOR *)a3);
        NullResourceRequirement(a4);
LABEL_77:
        ExFreePoolWithTag(Pool2, 'BicP');
        v14 = (ULONGLONG *)v11;
        goto LABEL_78;
      }
      v22 = 0LL;
      if ( v21
        && v21->Type
        && !*(_BYTE *)(a2 + 1)
        && (*(_DWORD *)(a1 + 920) & 0x1000000) != 0
        && RtlCmDecodeMemIoResource(v21, Start) )
      {
        v22 = Start[0] & ~(Start[0] - 1);
      }
      v23 = *(_QWORD *)(a3 + 24);
      if ( Pool2[1] > v23 )
      {
        Pool2[1] = v23;
        Pool2[2] = 0x40000000LL;
      }
      if ( Pool2[3] > 0xFFFFFFFF )
      {
        Pool2[3] = 0xFFFFFFFFLL;
      }
      v24 = Pool2[2];
      if ( v22 && v22 > v24 )
      {
        v24 = v22;
      }
      Alignment = v24;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_iii(*(PVOID *)(*(_QWORD *)a1 + 1248LL), v10, v12, v13, MinimumAddress);
        }
        v24 = Alignment;
      }
      v25 = Length;
      if ( (_BYTE)Length )
      {
        if ( RtlIoEncodeMemIoResource(
               (PIO_RESOURCE_DESCRIPTOR)a3,
               *(_BYTE *)(a3 + 1),
               Pool2[1],
               v24,
               *(_QWORD *)(a3 + 16),
               *(_QWORD *)(a3 + 24)) < 0 )
        {
          TargetLength = Pool2[1];
          if ( RtlFindClosestEncodableLength(TargetLength, &TargetLength) >= 0 )
          {
            v26 = TargetLength;
          }
          else
          {
            v26 = 0xFFFFFFFF00000000uLL;
            TargetLength = 0xFFFFFFFF00000000uLL;
          }
          RtlIoEncodeMemIoResource(
            (PIO_RESOURCE_DESCRIPTOR)a3,
            *(_BYTE *)(a3 + 1),
            v26,
            Alignment,
            *(_QWORD *)(a3 + 16),
            *(_QWORD *)(a3 + 24));
          Pool2[1] = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)a3, &Alignment, 0LL, 0LL);
        }
        v25 = Length;
      }
      else
      {
        *(_DWORD *)(a3 + 8) = *((_DWORD *)Pool2 + 2);
        *(_DWORD *)(a3 + 12) = v24;
      }
      if ( *(_QWORD *)(v39 + a1) == *((_QWORD *)v11 + 1) && *(_QWORD *)(v40 + a1) == *((_QWORD *)v11 + 2) )
      {
        NullResourceRequirement(a4);
      }
      else
      {
        *(_OWORD *)&a4->Option = *(_OWORD *)a3;
        *(_OWORD *)&a4->u.BusNumber.MaxBusNumber = *(_OWORD *)(a3 + 16);
        MaximumAddress = a4->u.Port.MaximumAddress;
        if ( *((_QWORD *)v11 + 1) <= MaximumAddress.QuadPart )
        {
          MaximumAddress = *(_LARGE_INTEGER *)(v11 + 8);
        }
        else
        {
          *((_LARGE_INTEGER *)v11 + 1) = MaximumAddress;
          *((_QWORD *)v11 + 2) = 0x40000000LL;
        }
        v28 = 0xFFFFFFFFLL;
        if ( *((_QWORD *)v11 + 3) > 0xFFFFFFFFuLL )
        {
          *((_QWORD *)v11 + 3) = 0xFFFFFFFFLL;
        }
        v29 = (unsigned int *)(v11 + 16);
        if ( !v25 )
        {
          a4->u.Port.Length = *((_DWORD *)v11 + 2);
          a4->u.Port.Alignment = *v29;
          goto LABEL_63;
        }
        if ( RtlIoEncodeMemIoResource(
               a4,
               a4->Type,
               MaximumAddress.QuadPart,
               *(_QWORD *)v29,
               a4->u.Port.MinimumAddress.QuadPart,
               a4->u.Interrupt.TargetedProcessors) < 0 )
        {
          Length = *((_QWORD *)v11 + 1);
          if ( RtlFindClosestEncodableLength(Length, &Length) >= 0 )
          {
            v30 = Length;
          }
          else
          {
            v30 = 0xFFFFFFFF00000000uLL;
            Length = 0xFFFFFFFF00000000uLL;
          }
          RtlIoEncodeMemIoResource(
            a4,
            a4->Type,
            v30,
            *(_QWORD *)v29,
            a4->u.Port.MinimumAddress.QuadPart,
            a4->u.Interrupt.TargetedProcessors);
          *((_QWORD *)v11 + 1) = RtlIoDecodeMemIoResource(a4, (PULONGLONG)v11 + 2, 0LL, 0LL);
        }
      }
      v28 = 0xFFFFFFFFLL;
LABEL_63:
      if ( *(_BYTE *)(a2 + 1) )
      {
        v31 = *(_DWORD *)(a2 + 8);
        if ( v31 != *(_DWORD *)(a3 + 8) || v31 % *(_DWORD *)(a3 + 12) )
        {
          NullResourceRequirement((_IO_RESOURCE_DESCRIPTOR *)a2);
        }
      }
      if ( Pool2[3] && (*(_QWORD *)(a3 + 24) & 0xFFFFFFFF00000000uLL) != 0 )
      {
        *(_QWORD *)(a3 + 24) = v28;
        *(_QWORD *)(a3 + 16) = 0LL;
        v32 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)a3, 0LL, 0LL, 0LL);
        v33 = Pool2[3];
        if ( v33 < v32 )
        {
          *(_QWORD *)(a3 + 24) = v32 + *(_QWORD *)(a3 + 24) - v33;
        }
        NullResourceRequirement((_IO_RESOURCE_DESCRIPTOR *)a2);
      }
      if ( *((_QWORD *)v11 + 3) && a4->Type && (a4->u.Port.MaximumAddress.QuadPart & 0xFFFFFFFF00000000uLL) != 0 )
      {
        a4->u.Port.MinimumAddress.QuadPart = 0LL;
        a4->u.Port.MaximumAddress.QuadPart = 0xFFFFFFFFLL;
        v34 = RtlIoDecodeMemIoResource(a4, 0LL, 0LL, 0LL);
        v35 = *((_QWORD *)v11 + 3);
        if ( v35 < v34 )
        {
          a4->u.Port.MaximumAddress.QuadPart += v34 - v35;
        }
      }
      goto LABEL_77;
    }
  }
}
