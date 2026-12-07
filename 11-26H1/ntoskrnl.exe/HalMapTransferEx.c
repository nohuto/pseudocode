/*
 * XREFs of HalMapTransferEx
 * Callers:
 *     HalpAllocateAdapterCallbackV3
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaCheckMdlAccessibility
 *     HalpDmaControllerProgramChannel
 *     HalpDmaControllerQueryMaxFragments
 *     HalpDmaFlushBuffer
 *     HalpDmaFlushDriverMdl
 *     IoFreeMdl
 *     IoMapTransferInternal
 */

__int64 __fastcall HalMapTransferEx(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int64 a4,
        unsigned int a5,
        unsigned int *a6,
        char a7,
        _DWORD *a8,
        unsigned int a9,
        __int64 a10,
        __int64 a11)
{
  _QWORD *v11; // r13
  bool v12; // zf
  __int64 v14; // rsi
  unsigned int *v16; // rax
  __int64 v18; // rax
  unsigned __int64 v19; // rax
  __int64 v20; // r15
  unsigned int v21; // eax
  unsigned int v22; // r14d
  unsigned __int64 v23; // r12
  unsigned int *v24; // r12
  unsigned int v25; // r12d
  unsigned int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned int v29; // edx
  __int64 v30; // rcx
  unsigned int *v31; // rax
  char v32; // bl
  unsigned int MaxFragments; // eax
  __int64 v34; // r8
  int v35; // ebx
  __int64 v36; // rcx
  __int64 v37; // rax
  unsigned int v38; // eax
  __int64 v39; // rdx
  _DWORD *v40; // rax
  unsigned int v41; // eax
  __int64 v42; // r10
  PMDL v43; // rsi
  unsigned int v44; // edx
  unsigned int v45; // r8d
  __int64 v46; // rcx
  __int64 *v47; // r11
  unsigned int v48; // r9d
  unsigned __int64 v49; // r8
  __int64 v50; // rax
  __int64 v51; // rcx
  struct _MDL *Next; // rbx
  int v53; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v54; // [rsp+44h] [rbp-75h]
  unsigned int v55; // [rsp+48h] [rbp-71h]
  __int64 v56; // [rsp+50h] [rbp-69h]
  __int64 v57; // [rsp+58h] [rbp-61h]
  __int64 *v58; // [rsp+60h] [rbp-59h]
  unsigned __int64 v59; // [rsp+68h] [rbp-51h]
  __int64 v60; // [rsp+70h] [rbp-49h]
  PMDL Mdl; // [rsp+78h] [rbp-41h] BYREF
  __int128 v62; // [rsp+80h] [rbp-39h] BYREF
  unsigned __int64 v63; // [rsp+90h] [rbp-29h]
  __int64 v64; // [rsp+98h] [rbp-21h]
  __int64 v65; // [rsp+A0h] [rbp-19h]
  __int128 v66; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v67; // [rsp+B8h] [rbp-1h]
  char v68; // [rsp+100h] [rbp+47h] BYREF
  _QWORD *v69; // [rsp+110h] [rbp+57h]

  v69 = a3;
  v11 = a3;
  v67 = 0LL;
  LODWORD(v63) = 0;
  v12 = *(_DWORD *)(a1 + 520) == 3;
  v14 = a2;
  v68 = 0;
  Mdl = 0LL;
  v66 = 0LL;
  v62 = 0LL;
  if ( v12 && !a3 )
  {
    return 3221225485LL;
  }
  v16 = a6;
  *(_BYTE *)(a1 + 524) = 1;
  if ( *v16 )
  {
    if ( KeGetCurrentIrql() != 15 )
    {
      v18 = *(_QWORD *)(a1 + 360);
      if ( v18 )
      {
        if ( (*(_DWORD *)(v18 + 12) & 1) != 0 )
        {
          return 3221225760LL;
        }
      }
    }
    if ( !a2 )
    {
      return 3221225485LL;
    }
    while ( 1 )
    {
      v19 = *(unsigned int *)(v14 + 40);
      if ( a4 < v19 )
      {
        break;
      }
      v14 = *(_QWORD *)v14;
      a4 -= v19;
      if ( !v14 )
      {
        return 3221225485LL;
      }
    }
    v20 = (__int64)a8;
    if ( a8 )
    {
      v21 = a9;
      if ( a9 < 0x28 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      if ( *(_BYTE *)(a1 + 441) )
      {
        return 3221225485LL;
      }
      v21 = *(_DWORD *)(a1 + 632);
      v20 = a1 + 640;
    }
    v22 = 0;
    v64 = *(_QWORD *)(a1 + 512);
    *(_QWORD *)(v20 + 8) = 0LL;
    v58 = 0LL;
    v54 = 0;
    v23 = ((unsigned __int64)v21 - 16) / 0x18;
    v59 = v23;
    if ( !*(_BYTE *)(a1 + 441) )
    {
      MaxFragments = HalpDmaControllerQueryMaxFragments(*(_QWORD *)(a1 + 368), a1, v23);
      if ( MaxFragments < (unsigned int)v23 )
      {
        v23 = MaxFragments;
      }
      v59 = v23;
    }
    v24 = a6;
    HalpDmaCheckMdlAccessibility(a1, (__int64 *)v14, a4, *a6, &v68, &Mdl);
    v12 = *(_DWORD *)(a1 + 520) == 3;
    v57 = 0LL;
    if ( v12 )
    {
      v41 = *(_DWORD *)(a1 + 252);
      if ( *v24 > v41 )
      {
        *v24 = v41;
      }
      v58 = (__int64 *)v11[3];
      v57 = *v58;
      v11[5] = 0LL;
      v11[4] = 0LL;
    }
    v25 = *v24;
    if ( v11 )
    {
      LODWORD(v62) = 1;
      v60 = 0LL;
      LODWORD(v11) = 0;
      while ( 1 )
      {
        if ( !v25 )
        {
          goto LABEL_33;
        }
        v26 = v25;
        v27 = a4 + *(_QWORD *)(v14 + 32) + *(unsigned int *)(v14 + 44);
        if ( *(_DWORD *)(v14 + 40) - (int)a4 <= v25 )
        {
          v26 = *(_DWORD *)(v14 + 40) - a4;
        }
        v25 -= v26;
        while ( 1 )
        {
          v55 = v26;
          v56 = v27;
          if ( !v26 )
          {
            break;
          }
          if ( v22 >= (unsigned int)v59
            || (v53 = v26,
                v28 = IoMapTransferInternal(a1, v14, v69, v27, (unsigned int *)&v53, a7, v68),
                (v29 = v53) == 0) )
          {
            v25 = 0;
            break;
          }
          v65 = (unsigned int)v53;
          *((_QWORD *)&v62 + 1) = v28 & 0xFFFFFFFFFFFFF000uLL;
          v12 = *(_DWORD *)(a1 + 520) == 3;
          v63 = ((v28 & 0xFFF) + (unsigned int)v53 + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          if ( !v12 )
          {
            v30 = 3LL * v22;
            *(_QWORD *)(v20 + 8 * v30 + 32) = v14;
            *(_DWORD *)(v20 + 8 * v30 + 24) = v29;
            *(_QWORD *)(v20 + 8 * v30 + 16) = v28;
            goto LABEL_27;
          }
          v34 = v57;
          v35 = v28 & 0xFFF;
          if ( (v57 & 0xFFF) != 0 )
          {
            v34 = v57 + 4096 - (((_WORD)v57 + 4096) & 0xFFF);
            v57 = v34;
          }
          else if ( (v28 & 0xFFF) == 0 && v60 )
          {
            --v22;
            *(_DWORD *)(v60 + 8) += v53;
            goto LABEL_45;
          }
          v36 = 3LL * v22;
          v37 = v56 & 0xFFF;
          *(_QWORD *)(v20 + 8 * v36 + 32) = v14;
          *(_DWORD *)(v20 + 8 * v36 + 24) = v29;
          *(_QWORD *)(v20 + 8 * v36 + 16) = v34 + v37;
          v60 = v20 + 8 * (v36 + 2);
LABEL_45:
          v38 = guard_dispatch_icall_no_overrides((__int64)v58, v69[5], 3LL, &v62, &v66);
          v39 = (unsigned int)(v35 + v53);
          v54 = v38;
          v69[5] += v63;
          v57 += v39;
LABEL_27:
          if ( *(_DWORD *)(a1 + 520) == 1 )
          {
            v54 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v64 + 40), 3LL, &v62);
          }
          LODWORD(v11) = v53 + (_DWORD)v11;
          v27 = v65 + v56;
          v26 = v55 - v53;
          ++v22;
        }
        v14 = *(_QWORD *)v14;
        a4 = 0LL;
        if ( !v14 )
        {
          goto LABEL_32;
        }
      }
    }
    v42 = 0LL;
    v56 = 0LL;
    while ( v25 )
    {
      v44 = v25;
      v45 = *(_DWORD *)(v14 + 44);
      if ( *(_DWORD *)(v14 + 40) - (int)a4 <= v25 )
      {
        v44 = *(_DWORD *)(v14 + 40) - a4;
      }
      v55 = v44;
      v46 = ((_WORD)v45 + (_WORD)a4) & 0xFFF;
      v53 = ((_WORD)v45 + (_WORD)a4) & 0xFFF;
      v25 -= v44;
      v12 = *(_BYTE *)(a1 + 445) == 0;
      v47 = (__int64 *)(v14 + 8 * (((unsigned __int64)(v45 + (unsigned int)a4) >> 12) + 6));
      v58 = v47;
      if ( v12 )
      {
        HalpDmaFlushBuffer(v46, v14, a4 + v45 + *(_QWORD *)(v14 + 32), v44, a7, v68);
        v44 = v55;
        LODWORD(v46) = v53;
        v42 = v56;
        v47 = v58;
      }
      while ( v44 )
      {
        v48 = v44;
        v49 = (unsigned int)v46 | (unsigned __int64)(*v47 << 12);
        if ( 4096 - (int)v46 <= v44 )
        {
          v48 = 4096 - v46;
        }
        if ( v49 == v42 + 1 && ((v49 ^ v42) & 0x100000000LL) == 0 && v22 )
        {
          *(_DWORD *)(v20 + 24LL * (v22 - 1) + 24) += v48;
        }
        else
        {
          if ( v22 >= (unsigned int)v59 )
          {
            v25 = 0;
            break;
          }
          v50 = v22++;
          v51 = 3 * v50;
          *(_QWORD *)(v20 + 8 * v51 + 16) = v49;
          *(_DWORD *)(v20 + 8 * v51 + 24) = v48;
        }
        LODWORD(v46) = 0;
        v44 -= v48;
        v42 = v49 + v48 - 1LL;
        LODWORD(v11) = v48 + (_DWORD)v11;
        v56 = v42;
        ++v47;
      }
      v14 = *(_QWORD *)v14;
      a4 = 0LL;
      if ( !v14 )
      {
LABEL_32:
        if ( v25 && v22 )
        {
          *(_DWORD *)(v20 + 24LL * (v22 - 1) + 24) += v25;
          LODWORD(v11) = v25 + (_DWORD)v11;
        }
        break;
      }
    }
LABEL_33:
    v31 = a6;
    *(_DWORD *)v20 = v22;
    *v31 = (unsigned int)v11;
    if ( v69 )
    {
      *((_DWORD *)v69 + 4) = (_DWORD)v11;
    }
    v32 = a7;
    if ( v68 )
    {
      v43 = Mdl;
      HalpDmaFlushDriverMdl(Mdl, a7 == 0);
      if ( v43 )
      {
        do
        {
          Next = v43->Next;
          IoFreeMdl(v43);
          v43 = Next;
        }
        while ( Next );
        v32 = a7;
      }
    }
    if ( *(_BYTE *)(a1 + 441) )
    {
      return v54;
    }
    else
    {
      return HalpDmaControllerProgramChannel(*(_QWORD *)(a1 + 368), a1, a10, a11, v20, *(_QWORD *)(a1 + 456) + a5, v32);
    }
  }
  else
  {
    v40 = a8;
    if ( a8 && a9 >= 0x10 )
    {
      *a8 = 0;
      *((_QWORD *)v40 + 1) = 0LL;
    }
    else if ( *(_BYTE *)(a1 + 441) )
    {
      return 3221225485LL;
    }
    return 0LL;
  }
}
