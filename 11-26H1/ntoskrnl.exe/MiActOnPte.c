/*
 * XREFs of MiActOnPte
 * Callers:
 *     MiWalkVaRange
 * Callees:
 *     MI_CLEAR_RESET_PTE
 *     MI_IS_RESET_PTE
 *     MiActOnTransitionPte
 *     MiActOnValidPte
 *     MiCheckUserVirtualAddress
 *     MiMakePageFilePte
 *     MiPteHasShadow
 *     MiReadPteShadow
 *     MiReleasePageFileInfo
 *     MiSharedVaToPartition
 *     MiUpdatePageTableUseCount
 */

__int64 __fastcall MiActOnPte(
        __int64 a1,
        int a2,
        unsigned __int64 a3,
        __int64 *a4,
        int a5,
        __int64 a6,
        __int64 *a7,
        __int64 a8)
{
  unsigned __int64 *v9; // r15
  __int64 *v10; // r12
  __int64 *v11; // rdi
  int v12; // r14d
  _KPROCESS *Process; // r10
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r11
  __int64 v17; // rbx
  __int64 v18; // r10
  __int64 v19; // rcx
  __int64 v20; // r9
  __int16 v21; // ax
  __int64 v22; // rax
  __int64 v23; // r10
  _KPROCESS *v25; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v27; // rdx
  int valid; // ecx
  __int64 v29; // rax
  _KPROCESS *v30; // rdx
  unsigned __int64 v31; // r8
  __int64 v32; // rdx
  ULONG_PTR *v33; // rax
  unsigned __int64 PageFilePte; // rax
  __int64 v35; // r8
  __int64 PteShadow; // rax
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int64 v39; // [rsp+38h] [rbp-51h] BYREF
  __int64 v40; // [rsp+40h] [rbp-49h] BYREF
  __int64 v41; // [rsp+48h] [rbp-41h]
  unsigned __int64 v42; // [rsp+50h] [rbp-39h]
  int v43; // [rsp+58h] [rbp-31h]
  int v44; // [rsp+5Ch] [rbp-2Dh]
  __int64 *v45; // [rsp+60h] [rbp-29h]
  __int64 v46; // [rsp+68h] [rbp-21h]
  __int64 v47; // [rsp+70h] [rbp-19h]
  int v48; // [rsp+78h] [rbp-11h]
  int v49; // [rsp+7Ch] [rbp-Dh]
  __int64 v50; // [rsp+80h] [rbp-9h]
  int v51; // [rsp+D0h] [rbp+47h] BYREF
  int v52; // [rsp+D8h] [rbp+4Fh]

  v52 = a2;
  v9 = (unsigned __int64 *)a8;
  v10 = a7;
  v11 = a4;
  v12 = a5;
  Process = KeGetCurrentThread()->ApcState.Process;
  v50 = a6;
  v44 = HIDWORD(a3);
  v51 = 0;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v49 = 0;
  *(_QWORD *)a8 = 0LL;
  *v10 = 0LL;
  a8 = (__int64)Process;
  v47 = a1;
  v48 = v12;
  v45 = a4;
  v43 = a3;
  while ( 1 )
  {
    while ( 1 )
    {
      v15 = 0xFFFFF6FB7DBED000uLL;
      v16 = 0xFFFFF6FB7DBED7F8uLL;
      if ( v11 )
      {
        v17 = *v11;
      }
      else
      {
        v17 = *(_QWORD *)a3;
        if ( a3 >= 0xFFFFF6FB7DBED000uLL
          && a3 <= 0xFFFFF6FB7DBED7F8uLL
          && (v17 & 1) != 0
          && ((v17 & 0x20) == 0 || (v17 & 0x42) == 0) )
        {
          v25 = MiPteHasShadow();
          if ( v25 )
          {
            KernelWaitTime = v25[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v27 = *(_QWORD *)(KernelWaitTime + 8 * ((a3 >> 3) & 0x1FF));
              if ( (v27 & 0x20) != 0 )
              {
                v17 |= 0x20uLL;
              }
              if ( (v27 & 0x42) != 0 )
              {
                v17 |= 0x42uLL;
              }
            }
          }
        }
      }
      v38 = v17;
      v46 = v17;
      if ( (v17 & 1) == 0 )
      {
        break;
      }
      valid = MiActOnValidPte((__int64)&v40);
      if ( valid >= 0 || (_DWORD)v40 != 2 )
      {
LABEL_48:
        *v10 = v41;
        *v9 = v42;
        return (unsigned int)valid;
      }
    }
    if ( (v17 & 0x400) != 0 )
    {
      return 0LL;
    }
    if ( (v17 & 0x800) == 0 )
    {
      break;
    }
    valid = MiActOnTransitionPte((__int64)&v40);
    if ( valid >= 0 || (_DWORD)v40 != 2 )
    {
      goto LABEL_48;
    }
  }
  if ( v12 == 2 )
  {
    return 0LL;
  }
  if ( v17 )
  {
    if ( !v11 )
    {
      goto LABEL_10;
    }
    if ( v52 )
    {
      v33 = MiSharedVaToPartition(a8 + 1024, (__int64)(a3 << 25) >> 16, v11);
      v18 = a8;
      v20 = (__int64)v33;
      v15 = 0xFFFFF6FB7DBED000uLL;
      v16 = 0xFFFFF6FB7DBED7F8uLL;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 48) & 0x80000) != 0 || (v29 = *(_QWORD *)(a1 + 80)) == 0 )
      {
LABEL_10:
        v18 = a8;
        v19 = *(unsigned __int16 *)(a8 + 1198);
      }
      else
      {
        v18 = a8;
        v19 = *(_DWORD *)(*(_QWORD *)v29 + 60LL) & 0x3FF;
      }
      v20 = *((_QWORD *)qword_140E2EF88 + v19);
    }
    v21 = v17;
    if ( qword_140E2DB00 && (v17 & 0x10) == 0 )
    {
      v21 = qword_140E2DB08 & v17;
    }
    if ( (v21 & 0x400) != 0 || (v21 & 0x800) != 0 || (v21 & 8) != 0 )
    {
      if ( v12 != 1 )
      {
        v39 = v38;
        if ( (v38 & 8) != 0 )
        {
          v38 &= ~8uLL;
          PteShadow = v39;
          if ( (unsigned __int64)&v39 >= v15 && (unsigned __int64)&v39 <= v16 )
          {
            PteShadow = MiReadPteShadow((unsigned __int64)&v39, v39);
          }
          v39 = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
          v37 = PteShadow & 0xFFFFFFFFFFFFFFFBuLL;
          *v9 = v37;
          if ( v37 )
          {
            *v10 = v20;
            if ( !v11 )
            {
              _InterlockedDecrement64((volatile signed __int64 *)(v18 + 648));
              v11 = (__int64 *)a3;
            }
            *v11 = v38;
          }
        }
        else
        {
          *v9 = 0LL;
        }
        return 0LL;
      }
    }
    else
    {
      if ( v12 != 1 )
      {
        if ( (v17 & 4) != 0 )
        {
          a8 = v17;
          if ( (v17 & 8) != 0 || (v17 & 4) != 0 )
          {
            MiReleasePageFileInfo(v20, v17, 1);
            v15 = 0xFFFFF6FB7DBED000uLL;
          }
          v22 = v38;
          if ( (unsigned __int64)&v38 >= v15
            && (unsigned __int64)&v38 <= 0xFFFFF6FB7DBED7F8uLL
            && (v38 & 1) != 0
            && ((v38 & 0x20) == 0 || (v38 & 0x42) == 0)
            && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
          {
            v30 = KeGetCurrentThread()->ApcState.Process;
            if ( v30->AddressPolicy != 1 )
            {
              v31 = v30[2].KernelWaitTime;
              if ( v31 )
              {
                v32 = *(_QWORD *)(v31 + 8 * (((unsigned __int64)&v38 >> 3) & 0x1FF));
                if ( (v32 & 0x20) != 0 )
                {
                  v22 = v38 | 0x20;
                }
                if ( (v32 & 0x42) != 0 )
                {
                  v22 |= 0x42uLL;
                }
              }
            }
          }
          v38 = v22 & 0xFFFFFFFFFFFFFFFBuLL;
          v17 = v22 & 0xFFFFFFFFFFFFFFFBuLL;
        }
        if ( v17 && qword_140E2DB00 )
        {
          if ( (v17 & 0x10) != 0 )
          {
            LODWORD(v17) = v17 & 0xFFFFFFEF;
          }
          else
          {
            LODWORD(v17) = qword_140E2DB08 & v17;
          }
        }
        if ( qword_140E2DB00 )
        {
          if ( (qword_140E2DB00 & ((unsigned int)v17 | 0x100000000LL)) != 0 )
          {
            v23 = (unsigned int)v17 | 0x100000010LL;
          }
          else
          {
            v23 = qword_140E2DB00 | (unsigned int)v17 | 0x100000000LL;
          }
        }
        else
        {
          v23 = (unsigned int)v17 | 0x100000000LL;
        }
LABEL_32:
        if ( !v11 )
        {
          v11 = (__int64 *)a3;
        }
        *v11 = v23;
        return 0LL;
      }
      if ( MI_IS_RESET_PTE(v17) )
      {
        MI_CLEAR_RESET_PTE((__int64 *)&v38);
        v23 = v38;
        goto LABEL_32;
      }
    }
  }
  else if ( !v11 && !v12 && !MiCheckUserVirtualAddress((__int64)(a3 << 25) >> 16, a1, 0, &v51, 0LL) && v51 != 24 )
  {
    PageFilePte = MiMakePageFilePte(1u);
    *(_QWORD *)a3 = v35 ^ (v35 ^ PageFilePte) & 0xFFFFFFFFFFFFFC1FuLL;
    MiUpdatePageTableUseCount((__int64)(a3 << 25) >> 16, 1);
    return 0LL;
  }
  return 3221226548LL;
}
