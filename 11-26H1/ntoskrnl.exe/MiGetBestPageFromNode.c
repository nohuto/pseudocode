/*
 * XREFs of MiGetBestPageFromNode
 * Callers:
 *     MiGetPage
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiArePageContentsZero
 *     MiCheckZeroFreeRebalance
 *     MiGetPerfectColorHeadPage
 *     MiRemovePageAnyColor
 *     RtlpInterlockedPopEntrySList
 */

unsigned __int64 __fastcall MiGetBestPageFromNode(__int64 a1, unsigned int a2, int a3, int a4)
{
  __int64 v4; // r8
  unsigned __int64 v5; // rbx
  int v6; // eax
  __int64 *v7; // r13
  int v9; // r12d
  int v10; // r14d
  unsigned __int64 v11; // rcx
  int v12; // edx
  _QWORD *PerfectColorHeadPage; // rdi
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // r12d
  int v17; // r15d
  unsigned __int64 v18; // r9
  __int64 v19; // r14
  unsigned int v20; // r10d
  __int64 v21; // r13
  __int64 v22; // rax
  unsigned __int64 v23; // rdx
  _QWORD *v24; // rdx
  int v25; // r15d
  int v26; // r14d
  unsigned int v27; // edi
  unsigned int v28; // r9d
  unsigned __int64 *v29; // r8
  unsigned __int64 i; // rax
  __int64 *v31; // rax
  int v32; // edi
  unsigned __int64 v33; // rcx
  int v34; // edx
  _QWORD *v35; // r14
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  unsigned __int64 result; // rax
  unsigned int v40; // r8d
  unsigned int v41; // edi
  unsigned int v42; // ecx
  unsigned int v43; // edx
  unsigned int v44; // eax
  __int64 *v45; // rax
  int v46; // r8d
  unsigned __int64 v47; // rcx
  int v48; // edx
  _QWORD *v49; // r12
  __int64 v50; // rax
  __int64 v51; // rax
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v53; // al
  unsigned __int8 v54; // al
  unsigned __int8 v55; // al
  unsigned __int8 v56; // [rsp+28h] [rbp-71h]
  unsigned __int64 v57; // [rsp+28h] [rbp-71h]
  unsigned __int64 v58; // [rsp+30h] [rbp-69h]
  unsigned __int8 v59; // [rsp+30h] [rbp-69h]
  unsigned int v60; // [rsp+38h] [rbp-61h]
  unsigned __int8 v61; // [rsp+40h] [rbp-59h]
  unsigned int v62; // [rsp+40h] [rbp-59h]
  _SLIST_HEADER *ListHead; // [rsp+48h] [rbp-51h]
  PSLIST_HEADER ListHeada; // [rsp+48h] [rbp-51h]
  __int64 v65; // [rsp+50h] [rbp-49h] BYREF
  __int64 v66; // [rsp+58h] [rbp-41h]
  __int64 *v67; // [rsp+60h] [rbp-39h]
  int v68; // [rsp+68h] [rbp-31h]
  int v69; // [rsp+6Ch] [rbp-2Dh]
  unsigned int v70; // [rsp+70h] [rbp-29h]
  int v71; // [rsp+74h] [rbp-25h]
  __int64 v72; // [rsp+78h] [rbp-21h]
  BOOL v73; // [rsp+80h] [rbp-19h]
  int v74; // [rsp+84h] [rbp-15h]
  unsigned int v75; // [rsp+88h] [rbp-11h]
  unsigned int v76; // [rsp+8Ch] [rbp-Dh]
  unsigned int v77; // [rsp+90h] [rbp-9h]
  PSLIST_HEADER v78; // [rsp+98h] [rbp-1h]
  __int64 *v79; // [rsp+A0h] [rbp+7h]
  PSLIST_HEADER v80; // [rsp+A8h] [rbp+Fh]
  unsigned __int64 v82; // [rsp+100h] [rbp+67h]
  int v83; // [rsp+108h] [rbp+6Fh]
  BOOL v84; // [rsp+108h] [rbp+6Fh]
  int v86; // [rsp+118h] [rbp+7Fh]

  v65 = a1;
  v4 = a1;
  v5 = a2;
  v70 = a4;
  v6 = a4 & 0x10;
  v71 = 0;
  v83 = v6;
  v7 = &MiZeroThenZero;
  v72 = 0LL;
  if ( (a4 & 0x10) == 0 )
  {
    v7 = &MiFreeThenFree;
  }
  v68 = 1;
  v69 = a2;
  v73 = v6 == 0;
  v86 = a2 & 0x30000;
  v66 = 0LL;
  v67 = v7;
  if ( (a2 & 0x30000) != 0x30000 || (a2 & 0xC0000) != 0x40000 )
  {
LABEL_24:
    PerfectColorHeadPage = (_QWORD *)MiGetPerfectColorHeadPage((__int64)&v65);
    goto LABEL_25;
  }
  v9 = v6 == 0;
  v10 = a4 & 1 | ((a4 & 2) != 0);
  v11 = (unsigned __int8)a2 % (unsigned int)dword_140E2DB40[HIWORD(a2) & 3];
  v58 = v11;
  while ( 1 )
  {
    if ( !_bittest64(*(const signed __int64 **)(v4 + 16LL * v9 + 13768), v11) )
    {
      goto LABEL_23;
    }
    ListHead = (_SLIST_HEADER *)(16 * v11 + *(_QWORD *)(v4 + 8LL * v9 + 13856));
    PerfectColorHeadPage = RtlpInterlockedPopEntrySList(ListHead);
    if ( PerfectColorHeadPage )
    {
      goto LABEL_8;
    }
    if ( v10 )
    {
      v61 = 17;
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      v61 = CurrentIrql;
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v12) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v12);
      }
    }
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(a1 + 16LL * v9 + 13768) + 4 * (v58 >> 5)), ~(1 << v58));
    PerfectColorHeadPage = RtlpInterlockedPopEntrySList(ListHead);
    if ( PerfectColorHeadPage )
    {
      break;
    }
    if ( v61 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v61);
      }
      __writecr8(v61);
    }
    v4 = a1;
    v11 = v58;
LABEL_23:
    if ( v9 == *((_DWORD *)v7 + 1) )
    {
      goto LABEL_24;
    }
    v9 = *((_DWORD *)v7 + 1);
  }
  _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a1 + 16LL * v9 + 13768) + 4 * (v58 >> 5)), 1 << v58);
  if ( v61 != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v61);
    }
    __writecr8(v61);
  }
LABEL_8:
  PerfectColorHeadPage[2] = 0LL;
  if ( v9 )
  {
    v14 = PerfectColorHeadPage[2];
    if ( v14 )
    {
      PerfectColorHeadPage[2] = v14 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
      *PerfectColorHeadPage = 0LL;
    }
    else
    {
      v15 = 128LL;
      if ( qword_140E2DB00 )
      {
        v15 = qword_140E2DB00 | 0x80;
        if ( (qword_140E2DB00 & 0x80u) != 0LL )
        {
          v15 = 144LL;
        }
      }
      PerfectColorHeadPage[2] = v15;
LABEL_14:
      *PerfectColorHeadPage = 0LL;
    }
  }
  else
  {
    if ( (MiFlags & 0x80u) == 0LL )
    {
      goto LABEL_14;
    }
    if ( (++dword_140E2F1C8 & MmPageValidationFrequency) != 0 )
    {
      goto LABEL_14;
    }
    MiArePageContentsZero((__int64)(PerfectColorHeadPage + 0x44000000000LL) / 48, 1LL);
    *PerfectColorHeadPage = 0LL;
  }
LABEL_25:
  if ( (unsigned __int64)PerfectColorHeadPage >= 2 )
  {
    return (unsigned __int64)PerfectColorHeadPage;
  }
  v16 = v86;
  v17 = v83;
  v18 = v5;
  v19 = WORD1(v5) & 3;
  v20 = (unsigned __int8)v5;
  if ( (a4 & 4) != 0 && (unsigned int)(v86 - 1) <= 0x1FFFF )
  {
    v40 = MiPageColorDivisors[v19];
    v62 = v40;
    v41 = v5;
    v42 = (unsigned __int8)v5 % (unsigned int)dword_140E2DB40[(v5 >> 16) & 3];
    v43 = 0x100 / v40;
    v77 = 0x100 / v40;
    v44 = 1;
    while ( 1 )
    {
      v60 = v44;
      if ( v44 >= v43 )
      {
        v16 = v86;
        v18 = v5;
        v20 = (unsigned __int8)v5;
        break;
      }
      v65 = a1;
      v76 = v40 + v42;
      v68 = 1;
      v41 ^= (unsigned __int8)((v40 + v42) ^ v41);
      v70 = a4;
      v69 = v41;
      v71 = 0;
      v72 = 0LL;
      v45 = &MiZeroThenZero;
      if ( !v17 )
      {
        v45 = &MiFreeThenFree;
      }
      v79 = v45;
      v66 = 0LL;
      v67 = v45;
      if ( (v41 & 0x30000) != 0x30000 || (v41 & 0xC0000) != 0x40000 )
      {
LABEL_100:
        v49 = (_QWORD *)MiGetPerfectColorHeadPage((__int64)&v65);
        goto LABEL_101;
      }
      v46 = v73;
      v84 = v73;
      v74 = a4 & 1 | ((a4 & 2) != 0);
      v47 = (unsigned __int8)v41 % (unsigned int)dword_140E2DB40[HIWORD(v41) & 3];
      v57 = v47;
      while ( 1 )
      {
        ListHeada = (PSLIST_HEADER)(16LL * v46);
        if ( !_bittest64(*(const signed __int64 **)((char *)&ListHeada[860].Region + a1), v47) )
        {
          goto LABEL_99;
        }
        v78 = (PSLIST_HEADER)(16 * v47 + *(_QWORD *)(a1 + 8LL * v46 + 13856));
        v49 = RtlpInterlockedPopEntrySList(v78);
        if ( v49 )
        {
          goto LABEL_84;
        }
        if ( v74 )
        {
          v59 = 17;
        }
        else
        {
          v54 = KeGetCurrentIrql();
          v59 = v54;
          if ( v54 != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v48) = 2;
            KiRaiseIrqlProcessIrqlFlags(v54, v48);
          }
        }
        v75 = 1 << v57;
        v80 = (PSLIST_HEADER)(v57 >> 5);
        _InterlockedAnd(
          (volatile signed __int32 *)(*(unsigned __int64 *)((char *)&ListHeada[860].Region + a1) + 4 * (v57 >> 5)),
          ~(1 << v57));
        v49 = RtlpInterlockedPopEntrySList(v78);
        if ( v49 )
        {
          break;
        }
        if ( v59 != 17 )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v59);
          }
          __writecr8(v59);
        }
        v47 = v57;
        v46 = v84;
LABEL_99:
        if ( v46 == *((_DWORD *)v79 + 1) )
        {
          goto LABEL_100;
        }
        v46 = *((_DWORD *)v79 + 1);
        v84 = v46;
      }
      _InterlockedOr(
        (volatile signed __int32 *)(*(unsigned __int64 *)((char *)&ListHeada[860].Region + a1) + 4LL * (_QWORD)v80),
        v75);
      v55 = v59;
      if ( v59 != 17 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v59);
          v55 = v59;
        }
        __writecr8(v55);
      }
LABEL_84:
      v49[2] = 0LL;
      if ( v84 )
      {
        v50 = v49[2];
        if ( v50 )
        {
          v51 = v50 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
        }
        else
        {
          v51 = 128LL;
          if ( qword_140E2DB00 )
          {
            v51 = qword_140E2DB00 | 0x80;
            if ( (qword_140E2DB00 & 0x80u) != 0LL )
            {
              v51 = 144LL;
            }
          }
        }
        v49[2] = v51;
LABEL_90:
        *v49 = 0LL;
      }
      else
      {
        if ( (MiFlags & 0x80u) == 0LL )
        {
          goto LABEL_90;
        }
        if ( (++dword_140E2F1C8 & MmPageValidationFrequency) != 0 )
        {
          goto LABEL_90;
        }
        MiArePageContentsZero((__int64)(v49 + 0x44000000000LL) / 48, 1LL);
        *v49 = 0LL;
      }
LABEL_101:
      if ( (unsigned __int64)v49 >= 2 )
      {
        return (unsigned __int64)v49;
      }
      v42 = v76;
      v44 = v60 + 1;
      v43 = v77;
      v40 = v62;
    }
  }
  v21 = a1;
  v22 = ((unsigned int)v5 >> 15) & 1;
  v23 = (unsigned __int64)(unsigned int)v19 << 10;
  if ( v17 )
  {
    if ( (a4 & 0x20) != 0 )
    {
      v24 = (_QWORD *)(32 * (a3 + 3 * v22) + a1 + (v23 | 0x80));
      v25 = 0;
    }
    else
    {
      v25 = 0;
      v24 = 0LL;
    }
    v26 = 0;
    v27 = a4 & 0xFFFFFFEF;
  }
  else
  {
    v27 = a4 | 0x10;
    v26 = 16;
    v24 = (_QWORD *)(a1 + 32 * (a3 + 3 * v22) + (v23 | 0x90));
    v25 = 0;
  }
  if ( v24 )
  {
    v28 = 0;
    v29 = (unsigned __int64 *)v24[1];
    for ( i = (unsigned __int64)(*v24 + 63LL) >> 6; i; --i )
    {
      v28 += __popcnt(*v29);
      if ( v28 >= 8 )
      {
        result = (unsigned __int64)MiRemovePageAnyColor(*(_QWORD *)(a1 + 13896), v5, a4, 0);
        if ( result >= 2 )
        {
          return result;
        }
        v20 = (unsigned __int8)v5;
        break;
      }
      ++v29;
    }
    v18 = v5;
  }
  v71 = 0;
  v31 = &MiZeroThenZero;
  v72 = 0LL;
  v65 = a1;
  if ( !v26 )
  {
    v31 = &MiFreeThenFree;
  }
  v68 = 1;
  v79 = v31;
  LOBYTE(v25) = v26 == 0;
  v69 = v5;
  v70 = v27;
  v66 = 0LL;
  v67 = v31;
  if ( v16 != 196608 || (v5 & 0xC0000) != 0x40000 )
  {
LABEL_60:
    v35 = (_QWORD *)MiGetPerfectColorHeadPage((__int64)&v65);
    goto LABEL_61;
  }
  v32 = ((v27 & 2) != 0) | v27 & 1;
  v33 = v20 % dword_140E2DB40[(v18 >> 16) & 3];
  v82 = v33;
  while ( 1 )
  {
    if ( !_bittest64(*(const signed __int64 **)(v21 + 16LL * v25 + 13768), v33) )
    {
      goto LABEL_59;
    }
    v80 = (PSLIST_HEADER)(16 * v33 + *(_QWORD *)(v21 + 8LL * v25 + 13856));
    v35 = RtlpInterlockedPopEntrySList(v80);
    if ( v35 )
    {
      goto LABEL_44;
    }
    if ( v32 )
    {
      v56 = 17;
    }
    else
    {
      v53 = KeGetCurrentIrql();
      v56 = v53;
      if ( v53 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v34) = 2;
        KiRaiseIrqlProcessIrqlFlags(v53, v34);
      }
    }
    v38 = *(_QWORD *)(v21 + 16LL * v25 + 13768);
    v78 = (PSLIST_HEADER)(v82 >> 5);
    _InterlockedAnd((volatile signed __int32 *)(v38 + 4 * (v82 >> 5)), ~(1 << v82));
    v35 = RtlpInterlockedPopEntrySList(v80);
    if ( v35 )
    {
      break;
    }
    if ( v56 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v56);
      }
      __writecr8(v56);
    }
    v33 = v82;
LABEL_59:
    if ( v25 == *((_DWORD *)v79 + 1) )
    {
      goto LABEL_60;
    }
    v25 = *((_DWORD *)v79 + 1);
  }
  _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v21 + 16LL * v25 + 13768) + 4LL * (_QWORD)v78), 1 << v82);
  if ( v56 != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v56);
    }
    __writecr8(v56);
  }
LABEL_44:
  v35[2] = 0LL;
  if ( v25 )
  {
    v36 = v35[2];
    if ( v36 )
    {
      v35[2] = v36 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
      *v35 = 0LL;
    }
    else
    {
      v37 = 128LL;
      if ( qword_140E2DB00 )
      {
        v37 = qword_140E2DB00 | 0x80;
        if ( (qword_140E2DB00 & 0x80u) != 0LL )
        {
          v37 = 144LL;
        }
      }
      v35[2] = v37;
LABEL_50:
      *v35 = 0LL;
    }
  }
  else
  {
    if ( (MiFlags & 0x80u) == 0LL )
    {
      goto LABEL_50;
    }
    if ( (++dword_140E2F1C8 & MmPageValidationFrequency) != 0 )
    {
      goto LABEL_50;
    }
    MiArePageContentsZero((__int64)(v35 + 0x44000000000LL) / 48, 1LL);
    *v35 = 0LL;
  }
LABEL_61:
  if ( (unsigned __int64)v35 >= 2 )
  {
    return (unsigned __int64)v35;
  }
  if ( v86 == 196608 && (a4 & 1) == 0 && (a4 & 2) == 0 )
  {
    MiCheckZeroFreeRebalance(*(_QWORD *)(v21 + 13896), v5);
  }
  return 1LL;
}
