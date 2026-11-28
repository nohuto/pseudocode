/*
 * XREFs of IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1400606E0
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1400D5AA0 (IpFlcReceivePreValidatedPackets.c)
 * Callees:
 *     IppCompleteIpsReceiveContext @ 0x14005F500 (IppCompleteIpsReceiveContext.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppIndicatePrevalidatedPacketsToIpsServiceChain(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r13
  __int64 v4; // rsi
  __int64 v5; // r14
  _QWORD *v6; // r12
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  __int64 LockArray_high; // rdi
  __int64 v10; // r8
  __int64 v11; // rcx
  _QWORD *v12; // rdi
  _QWORD *v13; // r13
  ULONG v14; // edx
  struct _NET_BUFFER *v15; // rcx
  ULONG v16; // r8d
  __int64 v17; // rax
  unsigned int **v18; // rsi
  _OWORD *v19; // r9
  _QWORD *v20; // rdx
  unsigned __int16 v21; // ax
  unsigned int *v22; // r14
  unsigned int *v23; // rbx
  unsigned __int16 v24; // r8
  __int64 v25; // rdi
  _QWORD *v26; // rbx
  __int64 v27; // rdi
  __int64 v28; // rcx
  char *v29; // rax
  struct _NET_BUFFER *v30; // rcx
  ULONG v31; // edx
  ULONG CurrentMdlOffset; // eax
  char *v33; // rcx
  _QWORD *v34; // rdx
  char v35; // [rsp+50h] [rbp-B0h]
  KIRQL CurrentIrql; // [rsp+51h] [rbp-AFh]
  _QWORD *v37; // [rsp+58h] [rbp-A8h]
  __int128 v38; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+70h] [rbp-90h]
  __int64 v40; // [rsp+78h] [rbp-88h]
  __int64 v41; // [rsp+80h] [rbp-80h]
  _OWORD v42[61]; // [rsp+90h] [rbp-70h] BYREF

  v40 = a1;
  v3 = a1;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    v35 = 0;
    CurrentIrql = KfRaiseIrql(2u);
  }
  else
  {
    v35 = 1;
  }
  v7 = *(_QWORD **)(v3 + 8);
  v8 = (_QWORD *)*a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v37 = v7;
  v10 = *(_QWORD *)(*(_QWORD *)(v3 + 104) + 8 * LockArray_high);
  v11 = *v7;
  v41 = v10;
  v12 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 40) + 20264LL) + (LockArray_high << 8));
  if ( v8 )
  {
    v13 = v7;
    do
    {
      v8[14] = 0LL;
      v14 = *(unsigned __int8 *)v13[6];
      if ( (_BYTE)v14 )
      {
        v15 = (struct _NET_BUFFER *)v8[1];
        v16 = v14 + v15->CurrentMdlOffset;
        if ( v16 >= *(_DWORD *)(v15->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v15, v14, 0, 0LL);
        }
        else
        {
          v15->DataOffset += v14;
          v15->DataLength -= v14;
          v15->CurrentMdlOffset = v16;
        }
      }
      v17 = v8[1];
      v6 = v8;
      v8 = (_QWORD *)*v8;
      ++v5;
      v4 += *(unsigned int *)(v17 + 24);
    }
    while ( v8 );
    v3 = v40;
    v10 = v41;
  }
  *(_QWORD *)(v10 + 48) += v5;
  *(_QWORD *)(v10 + 56) += v4;
  *v12 += v5;
  v12[1] += v4;
  LOBYTE(v39) = 0;
  v38 = 0LL;
  memset(v42, 0, 0x3C4uLL);
  v18 = *(unsigned int ***)(v3 + 8);
  v19 = &v42[3];
  v20 = (_QWORD *)*a2;
  v21 = -1;
  v22 = v18[12];
  v23 = *(unsigned int **)v22;
  *((_QWORD *)&v42[0] + 1) = v3;
  *(_QWORD *)&v42[6] = 0x800000000LL;
  v24 = 0;
  LODWORD(v42[0]) = 1918062665;
  *(_QWORD *)&v42[1] = 0LL;
  *((_QWORD *)&v42[1] + 1) = &v42[3];
  *(_QWORD *)&v42[2] = 0x1000000000FFFFLL;
  BYTE8(v42[2]) = 0;
  HIDWORD(v42[2]) = 0;
  *(_QWORD *)&v42[3] = 0LL;
  *((_QWORD *)&v42[3] + 1) = v20;
  v42[4] = (unsigned __int64)v6;
  for ( v42[5] = 0LL; v23 != v22; v23 = *(unsigned int **)v23 )
  {
    v25 = *((_QWORD *)v23 + 2);
    while ( 1 )
    {
      LOWORD(v42[2]) = ++v21;
      if ( v21 > v24 )
        break;
      v33 = (char *)v19 + 56 * v21;
      v34 = v33 + 8;
      if ( *((_QWORD *)v33 + 1) && (v33[52] & 4) == 0 && !*((_DWORD *)v33 + 12) )
      {
        v38 = *(_OWORD *)v33;
        v39 = *((_QWORD *)v33 + 2);
        *v34 = 0LL;
        *((_QWORD *)v33 + 2) = v34;
        if ( *((_QWORD *)&v38 + 1) )
          (*(void (__fastcall **)(_QWORD, _OWORD *, _QWORD, _QWORD, _DWORD, _QWORD, __int128 *, _DWORD))(*(_QWORD *)(v25 + 80) + 16LL))(
            *(_QWORD *)(v25 + 88),
            v42,
            **v18,
            (*v18)[5],
            *((_DWORD *)v18 + 2),
            *((_QWORD *)v23 + 3),
            &v38,
            0);
        v24 = WORD1(v42[2]);
        v21 = v42[2];
        v19 = (_OWORD *)*((_QWORD *)&v42[1] + 1);
      }
    }
    v24 = WORD2(v42[2]);
    v21 = -1;
    LOWORD(v42[2]) = -1;
    WORD1(v42[2]) = WORD2(v42[2]);
    if ( *(_BYTE *)(v25 + 62) )
      BYTE8(v42[2]) |= 2u;
  }
  IppCompleteIpsReceiveContext((__int64)v42, a2);
  if ( !v35 )
    KeLowerIrql(CurrentIrql);
  v26 = (_QWORD *)*a2;
  if ( *a2 )
  {
    do
    {
      v27 = v26[1];
      v28 = *(_QWORD *)(v27 + 8);
      if ( (*(_BYTE *)(v28 + 10) & 5) != 0 )
        v29 = *(char **)(v28 + 24);
      else
        v29 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, 0x40000000u);
      v26[14] = &v29[*(unsigned int *)(v27 + 16)];
      v30 = (struct _NET_BUFFER *)v26[1];
      v31 = *(unsigned __int8 *)v37[6];
      CurrentMdlOffset = v30->CurrentMdlOffset;
      if ( CurrentMdlOffset < v31 )
      {
        NdisRetreatNetBufferDataStart(v30, v31, 0, NetioAllocateMdl);
      }
      else
      {
        v30->DataOffset -= v31;
        v30->DataLength += v31;
        v30->CurrentMdlOffset = CurrentMdlOffset - v31;
      }
      v26 = (_QWORD *)*v26;
    }
    while ( v26 );
  }
}
