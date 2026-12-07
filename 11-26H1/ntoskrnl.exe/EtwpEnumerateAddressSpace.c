/*
 * XREFs of EtwpEnumerateAddressSpace
 * Callers:
 *     EtwpProcessEnumCallback
 *     EtwTraceProcess
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpLogKernelEvent
 *     EtwpTraceImageUnload
 *     EtwTraceKernelEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlReleaseFileNameInformation
 *     KeAreAllApcsDisabled
 *     memset_0
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     ObfDereferenceObject
 *     ObQueryNameStringMode
 *     RtlImageNtHeader
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

void __fastcall EtwpEnumerateAddressSpace(PRKPROCESS PROCESS, __int64 a2, _DWORD *a3)
{
  _KPROCESS *v4; // r9
  int v5; // edi
  int v6; // ecx
  unsigned __int16 *Pool2; // r14
  int v8; // ecx
  PVOID *v9; // r12
  int v10; // eax
  __m128i *v11; // r8
  unsigned __int16 v12; // r13
  __m128i *i; // rsi
  __int64 v14; // rcx
  int v15; // edx
  unsigned __int64 v16; // r12
  int v17; // eax
  PIMAGE_NT_HEADERS v18; // rax
  __int64 ULong64FromUser; // r9
  __int64 v20; // rax
  __int64 v21; // r12
  unsigned int v22; // edx
  __int64 v23; // rcx
  volatile signed __int64 *v24; // r10
  __m128i v25; // xmm2
  __m128i v26; // xmm3
  unsigned int v27; // eax
  int v28; // ecx
  int v29; // r8d
  unsigned __int64 v30; // rcx
  int v31; // ecx
  int v32; // ecx
  char v33; // [rsp+38h] [rbp-1E0h]
  int v34; // [rsp+54h] [rbp-1C4h] BYREF
  __int16 v35; // [rsp+58h] [rbp-1C0h]
  __int16 v36; // [rsp+5Ch] [rbp-1BCh]
  __int16 v37; // [rsp+60h] [rbp-1B8h]
  int v38; // [rsp+64h] [rbp-1B4h]
  int v39; // [rsp+68h] [rbp-1B0h]
  int v40; // [rsp+6Ch] [rbp-1ACh]
  int v41; // [rsp+70h] [rbp-1A8h]
  int v42; // [rsp+74h] [rbp-1A4h]
  int v43; // [rsp+78h] [rbp-1A0h]
  PVOID *v44; // [rsp+80h] [rbp-198h]
  int v45; // [rsp+88h] [rbp-190h]
  int v46; // [rsp+8Ch] [rbp-18Ch]
  int v47; // [rsp+90h] [rbp-188h]
  int v48; // [rsp+94h] [rbp-184h]
  int v49; // [rsp+98h] [rbp-180h]
  int ULongFromUser; // [rsp+9Ch] [rbp-17Ch]
  int v51; // [rsp+A0h] [rbp-178h]
  int v52; // [rsp+A4h] [rbp-174h]
  int v53; // [rsp+A8h] [rbp-170h]
  PRKPROCESS v54; // [rsp+B0h] [rbp-168h]
  _DWORD *v55; // [rsp+B8h] [rbp-160h]
  int v56; // [rsp+C0h] [rbp-158h]
  PIMAGE_NT_HEADERS v57; // [rsp+C8h] [rbp-150h]
  __int64 v58; // [rsp+D0h] [rbp-148h]
  __int64 v59; // [rsp+D8h] [rbp-140h] BYREF
  __int64 v60; // [rsp+E0h] [rbp-138h]
  __int64 v61; // [rsp+E8h] [rbp-130h]
  __int64 v62; // [rsp+F0h] [rbp-128h]
  __int64 v63; // [rsp+F8h] [rbp-120h]
  unsigned __int16 *v64; // [rsp+100h] [rbp-118h]
  _DWORD *v65; // [rsp+108h] [rbp-110h]
  int *v66; // [rsp+110h] [rbp-108h]
  __int64 v67; // [rsp+118h] [rbp-100h]
  unsigned __int64 *v68; // [rsp+120h] [rbp-F8h]
  __m128i *v69; // [rsp+128h] [rbp-F0h]
  PRKPROCESS v70; // [rsp+130h] [rbp-E8h]
  __int64 v71; // [rsp+138h] [rbp-E0h]
  PVOID P; // [rsp+140h] [rbp-D8h]
  __int64 v73; // [rsp+148h] [rbp-D0h]
  _QWORD v74[2]; // [rsp+150h] [rbp-C8h] BYREF
  int Flink; // [rsp+160h] [rbp-B8h]
  int v76; // [rsp+164h] [rbp-B4h]
  int v77; // [rsp+168h] [rbp-B0h]
  char v78; // [rsp+16Ch] [rbp-ACh]
  char v79; // [rsp+16Dh] [rbp-ABh]
  __int16 v80; // [rsp+16Eh] [rbp-AAh]
  unsigned __int64 v81; // [rsp+170h] [rbp-A8h]
  __int128 v82; // [rsp+178h] [rbp-A0h]
  __int128 v83; // [rsp+190h] [rbp-88h] BYREF
  __m128i *v84; // [rsp+1A0h] [rbp-78h] BYREF
  unsigned int v85; // [rsp+1A8h] [rbp-70h]
  int v86; // [rsp+1ACh] [rbp-6Ch]
  __int128 v87; // [rsp+1B0h] [rbp-68h] BYREF
  __int128 v88; // [rsp+1C0h] [rbp-58h]
  __m128i v89; // [rsp+1D0h] [rbp-48h]

  v4 = PROCESS;
  v54 = PROCESS;
  v70 = PROCESS;
  v71 = a2;
  v34 = 0;
  v83 = 0LL;
  v59 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v57 = 0LL;
  v45 = 0;
  v46 = 0;
  v58 = 0LL;
  v5 = 4;
  if ( a3 && (*a3 & 4) != 0 )
  {
    v6 = 1;
    v5 = 5;
  }
  else
  {
    v6 = 0;
  }
  if ( !a3 || (a3[1] & 0x8000) == 0 )
  {
    v5 = v6;
  }
  v39 = v5;
  if ( a2 && a3 && (*a3 & 0x8000) != 0 )
  {
    v5 |= 2u;
    v39 = v5;
  }
  if ( !v5 )
  {
    Pool2 = 0LL;
    goto LABEL_43;
  }
  if ( a2 )
  {
    v55 = *(_DWORD **)(a2 + 32);
    v65 = v55;
    Pool2 = *(unsigned __int16 **)(a2 + 16);
    v64 = Pool2;
    if ( *(_BYTE *)(a2 + 64) )
    {
      v8 = 5123;
      LODWORD(v9) = 1063;
      v10 = 640;
    }
    else
    {
      v8 = 5124;
      LODWORD(v9) = 1064;
      v10 = 641;
    }
    v35 = v8;
    v40 = v8;
    v42 = v10;
    v37 = v10;
  }
  else
  {
    Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2000uLL, 'freP');
    v64 = Pool2;
    LODWORD(v9) = 1062;
    v42 = 611;
    v37 = 611;
    v55 = 0LL;
    v65 = 0LL;
    v40 = 0;
    v35 = 0;
    v4 = v54;
  }
  v38 = (int)v9;
  v36 = (__int16)v9;
  if ( !Pool2 )
  {
    v5 &= ~1u;
    if ( !v5 )
    {
      goto LABEL_43;
    }
    v39 = v5;
  }
  v34 = 0;
  v11 = (__m128i *)MmEnumerateAddressSpaceAndReferenceImages(v4, v5);
  P = v11;
  if ( v11 )
  {
    v60 = 0LL;
    v51 = 0;
    v61 = 0LL;
    v52 = 0;
    v67 = 0LL;
    v12 = 0;
    v43 = 0;
    for ( i = v11; ; i += 3 )
    {
      v69 = i;
      if ( !i->m128i_i64[0] )
      {
        ExFreePoolWithTag(P, 0);
        goto LABEL_43;
      }
      v14 = i->m128i_i64[0] & 3;
      i->m128i_i64[0] &= 0xFFFFFFFFFFFFFFFCuLL;
      v15 = 0;
      v47 = 0;
      v56 = 0;
      if ( !v14 )
      {
        break;
      }
      if ( v14 != 2 )
      {
        v12 = (unsigned __int16)v9;
        v29 = 0x8000;
        v43 = 0x8000;
        v15 = 3;
        v27 = 44;
        v34 = 44;
        v28 = 1;
        goto LABEL_39;
      }
      v12 = v42;
      v29 = 536903680;
      v43 = 536903680;
      if ( a2 )
      {
        v27 = 32;
        v34 = 32;
      }
      else
      {
        v34 = 24;
        i[1].m128i_i32[1] = 0x8000;
        v27 = v34;
      }
LABEL_51:
      if ( a2 )
      {
        v31 = 6297602;
        if ( v15 )
        {
          v31 = v15 | 0x601800;
        }
        *(_QWORD *)&v83 = i;
        *((_QWORD *)&v83 + 1) = v27;
        EtwpLogKernelEvent((unsigned int)&v83, *((_QWORD *)v55 + 170), *v55, 1, v12, v31);
      }
      else
      {
        v32 = 6297858;
        if ( v15 )
        {
          v32 = v15 | 0x601900;
        }
        v84 = i;
        v85 = v27;
        v86 = 0;
        EtwTraceKernelEvent((unsigned int)&v84, 1, v29, v12, v32);
      }
LABEL_40:
      ;
    }
    if ( (v5 & 2) != 0 )
    {
      v41 = 1;
      v30 = i->m128i_u64[1];
      v60 = (v30 >> 1) & 0x1F;
      v51 = (v30 >> 1) & 0x1F;
      v67 = i[2].m128i_i64[0];
      i->m128i_i64[1] = v30 & 0xFFFFFFFFFFFFFFC0uLL;
      LODWORD(v30) = v30 & 1;
      v61 = (unsigned int)v30;
      v52 = v30;
    }
    else
    {
      v41 = 0;
    }
    v44 = (PVOID *)&i->m128i_i64[1];
    v16 = i->m128i_u64[1];
    v62 = v16;
    i->m128i_i64[1] = v16 & 0xFFFFFFFFFFFFE03FuLL;
    v59 = 0LL;
    if ( KeAreAllApcsDisabled() )
    {
      NT_ASSERT("KeAreAllApcsDisabled() == 0");
    }
    if ( !FltMgrCallbacks
      || (v17 = guard_dispatch_icall_no_overrides(i->m128i_i64[0], 1024LL, Pool2, &v59), v49 = v17, v17 < 0) )
    {
      v17 = ObQueryNameStringMode((volatile signed __int64 *)i->m128i_i64[0], (__int64)Pool2, 0x2000u, &v34, 0);
      v49 = v17;
    }
    v53 = v17;
    v48 = 0;
    v46 = 0;
    v66 = &i[2].m128i_i32[2];
    ULongFromUser = i[2].m128i_i32[2];
    v45 = ULongFromUser;
    v68 = (unsigned __int64 *)&i[1];
    v63 = i[1].m128i_i64[0];
    v58 = v63;
    v18 = RtlImageNtHeader(*v44);
    v57 = v18;
    if ( v18 )
    {
      ULongFromUser = RtlReadULongFromUser(&v18->OptionalHeader.CheckSum);
      v48 = ULongFromUser;
      v45 = ULongFromUser;
      v48 = RtlReadULongFromUser(&v57->FileHeader.TimeDateStamp);
      LODWORD(v63) = v48;
      v46 = v48;
      ULong64FromUser = RtlReadULong64FromUser((__int64)&v57->OptionalHeader.ImageBase);
      v73 = ULong64FromUser;
      v58 = ULong64FromUser;
    }
    else
    {
      ULong64FromUser = v63;
    }
    if ( v49 >= 0 )
    {
      v20 = (v16 >> 6) & 0xF;
      v62 = v20;
      v21 = (v16 >> 10) & 7;
      if ( !a2 )
      {
        v33 = v21;
        v9 = v44;
        EtwpTraceImageUnload(
          Pool2,
          (__int64)v54,
          (__int64)*v44,
          i[1].m128i_i64[1],
          ULongFromUser,
          v48,
          v20,
          v33,
          ULong64FromUser,
          0);
        goto LABEL_34;
      }
      memset_0(v74, 0, 0x40uLL);
      if ( Pool2 )
      {
        v22 = *Pool2;
        if ( (_WORD)v22 )
        {
          v23 = *((_QWORD *)Pool2 + 1);
          if ( v23 )
          {
            Flink = (int)v54[1].Header.WaitListHead.Flink;
            v74[0] = *v44;
            v74[1] = i[1].m128i_i64[1];
            v76 = *v66;
            v77 = 0;
            v78 = v62;
            v79 = v21;
            v81 = *v68;
            v80 = 0;
            v82 = 0LL;
            *(_QWORD *)&v87 = v74;
            *((_QWORD *)&v87 + 1) = 56LL;
            *(_QWORD *)&v88 = v23;
            *((_QWORD *)&v88 + 1) = v22;
            v89.m128i_i64[0] = (__int64)&EtwpNull;
            v89.m128i_i64[1] = 2LL;
            EtwpLogKernelEvent((unsigned int)&v87, *((_QWORD *)v55 + 170), *v55, 3, v40, 5249027);
          }
        }
      }
    }
    v9 = v44;
LABEL_34:
    if ( v59 )
    {
      FsRtlReleaseFileNameInformation(v59);
    }
    v24 = (volatile signed __int64 *)i->m128i_i64[0];
    if ( v41 )
    {
      v25 = *i;
      v26 = i[1];
      v89 = i[2];
      *i = 0LL;
      i[1] = 0LL;
      i[2] = 0LL;
      *v66 = (int)v54[1].Header.WaitListHead.Flink;
      *v9 = *(PVOID *)(v25.m128i_i64[0] + 24);
      i->m128i_i64[0] = _mm_srli_si128(v25, 8).m128i_u64[0];
      i[1].m128i_i64[1] = _mm_srli_si128(v26, 8).m128i_u64[0];
      i[2].m128i_i64[0] = v67;
      *v68 = (((unsigned __int64)(unsigned int)v61 << 53) ^ (((unsigned __int64)(unsigned int)v60 << 48) ^ (*v68 ^ ((unsigned __int64)(unsigned int)v60 << 48)) & 0xFFE0FFFFFFFFFFFFuLL ^ ((unsigned __int64)(unsigned int)v61 << 53)) & 0xFFDFFFFFFFFFFFFFuLL) & 0xFF3FFFFFFFFFFFFFuLL | 0x40000000000000LL;
      LOWORD(v9) = v38;
      v12 = v38;
      v43 = 0x8000;
      v47 = 3;
      v34 = 44;
    }
    else
    {
      LOWORD(v9) = v38;
    }
    ObfDereferenceObject((PVOID)v24);
    v27 = v34;
    v28 = v41;
    v15 = v47;
    v29 = v43;
LABEL_39:
    if ( !v28 )
    {
      goto LABEL_40;
    }
    goto LABEL_51;
  }
LABEL_43:
  if ( !a2 && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
}
