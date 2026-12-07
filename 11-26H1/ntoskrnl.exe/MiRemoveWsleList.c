/*
 * XREFs of MiRemoveWsleList
 * Callers:
 *     MiDecommitPages
 *     MiDecommitPagesTail
 *     MiDeleteVaTail
 *     MiFreeWsleList
 *     MmUnmapViewInSystemCache
 * Callees:
 *     __security_check_cookie
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     MiGetSystemRegionType
 *     MiInsertActivePageTableLinksTail
 *     MiIsDriverPage
 *     MiLogRemoveWsleEvent
 *     MiPteHasShadow
 *     MiRebuildPageTableAges
 *     MiRemoveActivePageTableLinks
 */

char __fastcall MiRemoveWsleList(__int64 a1, __int64 a2)
{
  signed __int64 v3; // rax
  int v4; // ebx
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // r10
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // r9d
  int v10; // r15d
  unsigned __int64 v11; // rbp
  char v12; // r13
  int v13; // r14d
  __int64 v14; // rbx
  char v15; // cl
  unsigned __int64 v16; // rsi
  __int64 v17; // r14
  _DWORD *v18; // rcx
  char v19; // al
  __int64 v20; // rbp
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int8 v25; // r13
  __int64 v26; // rsi
  __int64 v27; // rax
  unsigned __int64 v28; // r11
  __int64 v29; // r10
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rax
  __int64 v32; // rbp
  unsigned __int8 v33; // al
  __int64 v34; // r9
  void *v35; // rcx
  __int64 v36; // rsi
  unsigned __int64 v37; // r10
  __int64 v38; // r11
  unsigned __int64 v39; // r9
  unsigned __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rdx
  volatile signed __int64 *v43; // rdx
  signed __int64 i; // rcx
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v47; // r8
  unsigned int v48; // r9d
  __int64 v49; // rcx
  __int64 v50; // r9
  unsigned __int64 v51; // rcx
  unsigned __int8 v52; // al
  int v54; // [rsp+20h] [rbp-D8h]
  __int64 v55; // [rsp+28h] [rbp-D0h]
  __int64 v56; // [rsp+28h] [rbp-D0h]
  __int64 v57; // [rsp+30h] [rbp-C8h]
  unsigned __int64 v58; // [rsp+30h] [rbp-C8h]
  int v59; // [rsp+40h] [rbp-B8h]
  char v60; // [rsp+48h] [rbp-B0h]
  int *v61; // [rsp+58h] [rbp-A0h]
  unsigned __int64 v62; // [rsp+60h] [rbp-98h]
  volatile signed __int32 *v64; // [rsp+70h] [rbp-88h]
  __int64 v65; // [rsp+78h] [rbp-80h]
  volatile signed __int64 *v66; // [rsp+80h] [rbp-78h]
  volatile signed __int64 *v67; // [rsp+88h] [rbp-70h]
  _OWORD v68[2]; // [rsp+98h] [rbp-60h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+0h]

  LOBYTE(v3) = *(_DWORD *)(a1 + 184) & 0xF;
  if ( (_BYTE)v3 == 1 )
  {
    v61 = &dword_140E37C40;
    v66 = &qword_140E37C48;
    v3 = (signed __int64)&qword_140E37C50;
    v67 = &qword_140E37C50;
  }
  else
  {
    v61 = 0LL;
    v66 = (volatile signed __int64 *)8;
    v67 = (volatile signed __int64 *)16;
  }
  v4 = *(_DWORD *)(a1 + 184);
  v60 = v4;
  if ( *(_DWORD *)(a2 + 16488) )
  {
    v5 = *(unsigned int *)(a2 + 16488);
    LOBYTE(v3) = 0;
    v55 = 0LL;
    v6 = ((((*(_QWORD *)(a2 + 16480) & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL) & 0xFFFFFFFFFFFFF000uLL;
    v54 = 0;
    v7 = 0LL;
    v62 = v6;
    v8 = 0LL;
    v57 = 0LL;
    v9 = 0;
    v10 = 0;
    v11 = 0LL;
    v12 = v4 & 0xF;
    v13 = 0;
    v14 = 0LL;
    do
    {
      v15 = *(_BYTE *)(a2 + 8 * v11 + 16497);
      if ( (v15 & 1) != 0 )
      {
        ++v14;
        LOBYTE(v3) = 0;
        v16 = (__int64)((v6 + 8LL * *(unsigned __int16 *)(a2 + 8 * v11 + 16498)) << 25) >> 16;
        if ( v16 < 0xFFFFF68000000000uLL || (LOBYTE(v3) = -1, v16 > 0xFFFFF6FFFFFFFFFFuLL) )
        {
          v10 = 2;
        }
        else
        {
          v10 = 1;
        }
        if ( (v15 & 2) != 0 )
        {
          v55 = ++v8;
          if ( v10 == 2 )
          {
            v57 = ++v7;
          }
        }
        if ( v12 == 3 )
        {
          LOBYTE(v3) = (_BYTE)PsNtosImageBase;
          if ( PsNtosImageBase
            && (v16 < PsNtosImageEnd && v16 >= (unsigned __int64)PsNtosImageBase
             || v16 >= (unsigned __int64)PsHalImageBase && v16 < PsHalImageEnd) )
          {
            v54 = ++v9;
          }
          else
          {
            LODWORD(v3) = MiGetSystemRegionType(v16);
            if ( (_DWORD)v3 == 11 )
            {
              v3 = (signed __int64)MiIsDriverPage(
                                     (((v16 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL,
                                     1);
              v8 = v55;
              v7 = v57;
              v9 = v54;
              v6 = v62;
              if ( v3 )
              {
                ++v13;
              }
            }
            else
            {
              v8 = v55;
              v7 = v57;
              v9 = v54;
              v6 = v62;
            }
          }
        }
      }
      ++v11;
    }
    while ( v11 < v5 );
    v59 = v13;
    v17 = a1;
    if ( v10 )
    {
      v18 = &unk_140E37C00;
      v19 = *(_DWORD *)(a1 + 184) & 0xF;
      v64 = (volatile signed __int32 *)&unk_140E37C00;
      v20 = 0LL;
      if ( v19 != 1 )
      {
        v18 = (_DWORD *)(v17 + 256);
      }
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
      {
        _m_prefetchw(v18);
        v21 = *v18 & 0x7FFFFFFF;
        do
        {
          v22 = v21;
          v21 = _InterlockedCompareExchange(v18, v21 + 1, v21);
          if ( v22 == v21 )
          {
            goto LABEL_19;
          }
        }
        while ( v21 >= 0 );
        ExpWaitForSpinLockSharedAndAcquire(v18, 0xFFu);
      }
      else
      {
        ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v18, 0xFFu);
      }
      v8 = v55;
LABEL_19:
      if ( v8 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v17 + 160), -v8);
        if ( v57 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v17 + 144), -v57);
        }
      }
      if ( v54 )
      {
        _InterlockedAdd((volatile signed __int32 *)&stru_140E2D510.SchedulerApcFill5[72], -v54);
      }
      if ( v59 )
      {
        _InterlockedAdd((volatile signed __int32 *)&stru_140E2D510.SchedulerApcFill5[76], -v59);
      }
      _InterlockedAdd64((volatile signed __int64 *)(v17 + 152), -v14);
      v23 = 0LL;
      memset(v68, 0, sizeof(v68));
      if ( (v60 & 0xF) != 0 )
      {
        v51 = 0LL;
        do
        {
          if ( (*(_BYTE *)(a2 + 8 * v51 + 16497) & 1) != 0 && v10 != 1 )
          {
            _InterlockedDecrement64((volatile signed __int64 *)(v17 + 136));
            if ( v61 )
            {
              ++v20;
            }
            v52 = *(_BYTE *)(a2 + 8 * v51 + 16496) & 0xF;
            if ( v52 == 8 )
            {
              _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(v17 + 16) + 32LL));
            }
            else
            {
              ++*((_DWORD *)v68 + v52);
            }
          }
          ++v51;
        }
        while ( v51 < v5 );
      }
      else
      {
        do
        {
          if ( (*(_BYTE *)(a2 + 8 * v23 + 16497) & 1) != 0 )
          {
            if ( v10 == 1 )
            {
              goto LABEL_30;
            }
            _InterlockedDecrement64((volatile signed __int64 *)(v17 + 136));
            if ( v61 )
            {
              ++v20;
            }
            if ( (*(_BYTE *)(a2 + 8 * v23 + 16496) & 0xF) == 8 )
            {
              _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(v17 + 16) + 32LL));
            }
            else
            {
LABEL_30:
              v24 = *(_BYTE *)(a2 + 8 * v23 + 16496) & 0xF;
              ++*((_DWORD *)v68 + v24);
            }
          }
          ++v23;
        }
        while ( v23 < v5 );
      }
      v25 = 0;
      v65 = v20;
      v26 = 0LL;
      while ( 1 )
      {
        v27 = *((unsigned int *)v68 + v26);
        if ( (_DWORD)v27 )
        {
          break;
        }
LABEL_41:
        ++v25;
        ++v26;
        if ( v25 >= 8u )
        {
          if ( v61 )
          {
            _InterlockedAdd64(v66, -v14);
            if ( v65 )
            {
              _InterlockedAdd64(v67, -v65);
            }
          }
          if ( (*(_DWORD *)(v17 + 184) & 0xF) == 1 )
          {
            v35 = &unk_140E37C00;
          }
          else
          {
            v35 = (void *)(v17 + 256);
            v64 = (volatile signed __int32 *)(v17 + 256);
          }
          if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
          {
            LOBYTE(v3) = (_BYTE)v64;
            _InterlockedAnd(v64, 0xBFFFFFFF);
            _InterlockedDecrement(v64);
          }
          else
          {
            LOBYTE(v3) = ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v35, retaddr);
          }
          v36 = 0LL;
          v37 = 0x80FFFFFFFFFFFFFFuLL;
          v38 = 0xA00000000000000LL;
          while ( (*(_BYTE *)(a2 + 8 * v36 + 16497) & 1) == 0 )
          {
LABEL_52:
            if ( ++v36 >= v5 )
            {
              return v3;
            }
          }
          v3 = *(unsigned __int16 *)(a2 + 8 * v36 + 16498);
          v39 = v62 + 8 * v3;
          v40 = (__int64)(v39 << 25) >> 16;
          if ( v10 != 2 )
          {
LABEL_50:
            if ( (DWORD1(PerfGlobalGroupMask) & 0x8000000) != 0 )
            {
              LOBYTE(v3) = MiLogRemoveWsleEvent(v40, v60 & 0xF);
              v37 = 0x80FFFFFFFFFFFFFFuLL;
              v38 = 0xA00000000000000LL;
            }
            goto LABEL_52;
          }
          v42 = *(_QWORD *)v39;
          LOBYTE(v3) = 0;
          if ( v39 >= 0xFFFFF6FB7DBED000uLL )
          {
            LOBYTE(v3) = -8;
            if ( v39 <= 0xFFFFF6FB7DBED7F8uLL )
            {
              if ( (v42 & 1) == 0 )
              {
                goto LABEL_50;
              }
              if ( (v42 & 0x20) == 0 || (v42 & 0x42) == 0 )
              {
                v3 = (signed __int64)MiPteHasShadow();
                if ( v3 )
                {
                  v49 = *(_QWORD *)(v3 + 1288);
                  if ( v49 )
                  {
                    v3 = (v48 >> 3) & 0x1FF;
                    v50 = *(_QWORD *)(v49 + 8 * v3);
                    if ( (v50 & 0x20) != 0 )
                    {
                      LOBYTE(v42) = v42 | 0x20;
                    }
                    if ( (v50 & 0x42) != 0 )
                    {
                      LOBYTE(v42) = v42 | 0x42;
                    }
                  }
                }
              }
            }
          }
          if ( (v42 & 1) != 0 )
          {
            v43 = (volatile signed __int64 *)(((v40 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
            for ( i = *v43; ; i = v3 )
            {
              if ( (MiFlags & 0x8000000) != 0 )
              {
                _mm_lfence();
              }
              v3 = _InterlockedCompareExchange64(v43, v38 | v37 & i, i);
              if ( i == v3 )
              {
                break;
              }
            }
          }
          goto LABEL_50;
        }
      }
      v28 = *(_QWORD *)(a2 + 16480);
      v29 = (unsigned int)v27;
      v58 = -v27;
      v30 = ((v28 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
      v31 = *(_QWORD *)v30;
      if ( v30 >= 0xFFFFF6FB7DBED000uLL
        && v30 <= 0xFFFFF6FB7DBED7F8uLL
        && (v31 & 1) != 0
        && ((v31 & 0x20) == 0 || (v31 & 0x42) == 0)
        && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          if ( Process )
          {
            KernelWaitTime = Process[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v47 = *(_QWORD *)(KernelWaitTime + 8 * ((v30 >> 3) & 0x1FF));
              if ( (v47 & 0x20) != 0 )
              {
                v31 |= 0x20uLL;
              }
              if ( (v47 & 0x42) != 0 )
              {
                v31 |= 0x42uLL;
              }
            }
          }
        }
      }
      v32 = 48 * ((v31 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      v33 = (*(_QWORD *)v32 >> 59) & 7;
      if ( v25 == v33 )
      {
        v34 = (*(_QWORD *)v32 >> 49) & 0x3FFLL;
        *(_QWORD *)v32 = ((v34 - v29) << 49) ^ (*(_QWORD *)v32 ^ ((v34 - v29) << 49)) & 0xF801FFFFFFFFFFFFuLL;
        if ( v34 == v29 )
        {
          MiRebuildPageTableAges(v17, v28, 0);
          goto LABEL_40;
        }
        if ( (*(_DWORD *)(v32 + 36) & 0x4000000) != 0 )
        {
LABEL_40:
          _InterlockedAdd64((volatile signed __int64 *)(v17 + 8 * v26 + 56), v58);
          goto LABEL_41;
        }
        *(_QWORD *)v32 = *(_QWORD *)v32 & 0xC001FFFFFFFFFFFFuLL | ((((unsigned __int64)(v26 & 7) << 10) | ((_WORD)v34 - (_WORD)v29) & 0x3FF) << 49);
      }
      else
      {
        if ( v25 <= v33 )
        {
          goto LABEL_40;
        }
        v41 = *(_QWORD *)v32;
        v56 = *(_QWORD *)v32;
        if ( (*(_DWORD *)(v32 + 36) & 0x4000000) != 0 )
        {
          MiRemoveActivePageTableLinks(v17, v32, 0);
          v41 = v56;
        }
        *(_QWORD *)v32 = v41 & 0xC001FFFFFFFFFFFFuLL | ((v58 & 0x3FF | ((unsigned __int64)(v26 & 7) << 10)) << 49);
      }
      MiInsertActivePageTableLinksTail(v17, v32, v25, 0);
      goto LABEL_40;
    }
  }
  return v3;
}
