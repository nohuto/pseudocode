/*
 * XREFs of MiComputePageFileReadPteCluster
 * Callers:
 *     MiResolvePageFileFault
 * Callees:
 *     MiGetProtoPteAddress
 *     MiPteHasShadow
 *     MiReadPteShadow
 */

void __fastcall MiComputePageFileReadPteCluster(__int64 a1, unsigned __int64 *a2)
{
  bool v2; // cc
  __int64 *v4; // r13
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // r9
  __int64 v9; // r10
  unsigned int i; // eax
  int j; // edx
  unsigned int k; // r8d
  unsigned __int64 v13; // r15
  unsigned int v14; // r14d
  unsigned int v15; // ebx
  __int64 v16; // rdx
  unsigned int v17; // ecx
  unsigned __int64 v18; // r8
  unsigned int v19; // ecx
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // r8
  unsigned int v22; // r11d
  int v23; // eax
  __int64 v24; // rax
  unsigned __int64 v25; // r10
  unsigned __int64 v26; // r9
  unsigned int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rax
  unsigned __int64 v30; // r10
  __int64 v31; // r15
  __int64 *v32; // rsi
  __int64 *v33; // r11
  unsigned int v34; // ecx
  unsigned __int64 v35; // r10
  __int64 v36; // rax
  unsigned int v37; // ebx
  unsigned __int64 v38; // r9
  unsigned int v39; // eax
  __int64 PteShadow; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // r9
  int v44; // rcx^4
  __int64 v45; // rcx
  unsigned __int64 v46; // rcx
  _KPROCESS *v47; // rax
  unsigned __int64 v48; // r10
  __int64 v49; // rax
  __int64 v50; // r10
  _KPROCESS *v51; // rdx
  unsigned __int64 v52; // r10
  __int64 v53; // rcx
  __int64 v54; // r10
  _KPROCESS *v55; // rdx
  unsigned __int64 v56; // r8
  __int64 v57; // rcx
  __int64 v58; // r8
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r9
  __int64 v61; // rcx
  __int64 v62; // r9
  _KPROCESS *v63; // rdx
  unsigned __int64 v64; // r8
  __int64 v65; // rcx
  __int64 v66; // r8
  unsigned __int64 v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rdx
  unsigned int v70; // ecx
  __int64 v71; // rax
  unsigned __int64 v72; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v73[6]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v74; // [rsp+60h] [rbp+8h] BYREF
  __int64 *v75; // [rsp+68h] [rbp+10h]

  v2 = *(_DWORD *)(a1 + 76) <= 1u;
  v4 = *(__int64 **)a1;
  v6 = *a2;
  v75 = v4;
  *(_QWORD *)(a1 + 136) = v4;
  if ( !v2 )
  {
    v7 = *(_QWORD *)(a1 + 32);
    v8 = *(_QWORD *)(v7 + 22464);
    if ( v8 >= 0x64 )
    {
LABEL_10:
      v13 = (unsigned __int64)v4;
      v14 = ((unsigned int)v4 >> 3) & 0x1FF;
      v15 = 511 - v14;
      if ( (*(_BYTE *)(a1 + 68) & 0x10) != 0 )
      {
        v67 = a2[11];
        if ( !v67
          || (*(_DWORD *)(v67 + 48) & 0x80000) != 0
          || (v68 = a2[11], v74 = 0LL, MiGetProtoPteAddress(v68, v6 >> 12, 12, &v74), !v74)
          || (*(_DWORD *)(v74 + 32) & 0x20000) != 0 )
        {
          *(_DWORD *)(a1 + 76) = 1;
        }
        else
        {
          v69 = *(_QWORD *)(v74 + 8);
          v70 = ((v69 + 8LL * *(unsigned int *)(v74 + 44) - (__int64)v4) >> 3) - 1;
          v71 = ((__int64)v4 - v69) >> 3;
          if ( v70 >= v15 )
          {
            v70 = 511 - v14;
          }
          v15 = v70;
          if ( (unsigned int)v71 >= v14 )
          {
            LODWORD(v71) = ((unsigned int)v4 >> 3) & 0x1FF;
          }
          v14 = v71;
        }
      }
      v16 = *(_QWORD *)(a1 + 24);
      if ( v16 || (*(_DWORD *)(a1 + 48) & 4) != 0 )
      {
        v14 = 0;
        if ( !v15 )
        {
          *(_DWORD *)(a1 + 76) = 1;
        }
      }
      v17 = *(_DWORD *)(a1 + 76);
      if ( v17 > 1 )
      {
        v18 = *(_QWORD *)(a1 + 8);
        v19 = v17 - 1;
        *(_DWORD *)(a1 + 76) = v19;
        v72 = v18;
        if ( v15 <= v19 )
        {
          v19 = v15;
        }
        v20 = (unsigned __int64)(v4 + 1);
        if ( (v18 & 8) != 0 )
        {
          if ( qword_140E2DB00 && (v18 & 0x10) == 0 )
          {
            v18 &= qword_140E2DB08;
          }
          v21 = HIDWORD(v18);
        }
        else
        {
          LODWORD(v21) = 0;
        }
        v22 = -3 - v21;
        v23 = *(_DWORD *)(a1 + 48);
        if ( (unsigned int)v21 + v19 < 0xFFFFFFFE )
        {
          v22 = v19;
        }
        if ( (v23 & 1) != 0 || v16 )
        {
          *(_DWORD *)(a1 + 48) = v23 | 8;
        }
        v24 = v72;
        v25 = 0xFFFFF6FB7DBED7F8uLL;
        if ( (unsigned __int64)&v72 >= 0xFFFFF6FB7DBED000uLL
          && (unsigned __int64)&v72 <= 0xFFFFF6FB7DBED7F8uLL
          && (v72 & 1) != 0
          && ((v72 & 0x20) == 0 || (v72 & 0x42) == 0)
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
                v61 = v72;
                v62 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)&v72 >> 3) & 0x1FF));
                if ( (v62 & 0x20) != 0 )
                {
                  v61 = v72 | 0x20;
                }
                v24 = v61 | 0x42;
                if ( (v62 & 0x42) == 0 )
                {
                  v24 = v61;
                }
              }
            }
          }
        }
        v72 = v24 & 0xFFFFFFFFFFFFFFFBuLL;
        v26 = v24 & 0xFFFFFFFFF801FF1BuLL;
        if ( v22 )
        {
          while ( 1 )
          {
            LODWORD(v21) = v21 + 1;
            if ( v26 )
            {
              v27 = v26;
              if ( qword_140E2DB00 )
              {
                if ( (v26 & 0x10) != 0 )
                {
                  v27 = v26 & 0xFFFFFFEF;
                }
                else
                {
                  v27 = qword_140E2DB08 & v26;
                }
              }
            }
            else
            {
              v27 = 0;
            }
            v26 = v27 | ((unsigned __int64)(unsigned int)v21 << 32);
            if ( qword_140E2DB00 )
            {
              if ( (qword_140E2DB00 & v26) != 0 )
              {
                v26 |= 0x10uLL;
              }
              else
              {
                v26 |= qword_140E2DB00;
              }
            }
            v28 = *(_QWORD *)v20;
            if ( v20 >= 0xFFFFF6FB7DBED000uLL
              && v20 <= v25
              && (v28 & 1) != 0
              && ((v28 & 0x20) == 0 || (v28 & 0x42) == 0) )
            {
              v47 = MiPteHasShadow();
              if ( v47 )
              {
                v48 = v47[2].KernelWaitTime;
                if ( v48 )
                {
                  v49 = v28;
                  v50 = *(_QWORD *)(v48 + 8 * ((v20 >> 3) & 0x1FF));
                  if ( (v50 & 0x20) != 0 )
                  {
                    v49 = v28 | 0x20;
                  }
                  v28 = v49 | 0x42;
                  if ( (v50 & 0x42) == 0 )
                  {
                    v28 = v49;
                  }
                }
                v25 = 0xFFFFF6FB7DBED7F8uLL;
              }
            }
            v73[0] = v28;
            if ( (v28 & 0x3E0) == 0 )
            {
              goto LABEL_59;
            }
            v29 = v73[0];
            if ( (unsigned __int64)v73 >= 0xFFFFF6FB7DBED000uLL
              && (unsigned __int64)v73 <= v25
              && (v73[0] & 1) != 0
              && ((v73[0] & 0x20) == 0 || (v73[0] & 0x42) == 0)
              && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
            {
              v51 = KeGetCurrentThread()->ApcState.Process;
              if ( v51->AddressPolicy != 1 )
              {
                if ( v51 )
                {
                  v52 = v51[2].KernelWaitTime;
                  if ( v52 )
                  {
                    v53 = v73[0];
                    v54 = *(_QWORD *)(v52 + 8 * (((unsigned __int64)v73 >> 3) & 0x1FF));
                    if ( (v54 & 0x20) != 0 )
                    {
                      v53 = v73[0] | 0x20LL;
                    }
                    v29 = v53 | 0x42;
                    if ( (v54 & 0x42) == 0 )
                    {
                      v29 = v53;
                    }
                  }
                  v25 = 0xFFFFF6FB7DBED7F8uLL;
                }
              }
            }
            v73[0] = v29 & 0xFFFFFFFFFFFFFFFBuLL;
            if ( (v29 & 0xFFFFFFFFF801FF1BuLL) == v26 )
            {
              v13 = v20;
            }
            else
            {
LABEL_59:
              if ( (*(_DWORD *)(a1 + 48) & 8) != 0 )
              {
LABEL_37:
                v4 = v75;
                break;
              }
            }
            v20 += 8LL;
            if ( !--v22 )
            {
              goto LABEL_37;
            }
          }
        }
        v30 = *(_QWORD *)(a1 + 8);
        v31 = (__int64)(v13 - (_QWORD)v4) >> 3;
        *(_DWORD *)(a1 + 76) -= v31;
        v32 = v4;
        *(_DWORD *)(a1 + 80) += v31;
        v33 = v4;
        v34 = *(_DWORD *)(a1 + 76);
        v72 = v30;
        if ( v14 <= v34 )
        {
          v34 = v14;
        }
        if ( (v30 & 8) != 0 )
        {
          if ( qword_140E2DB00 && (v30 & 0x10) == 0 )
          {
            v30 &= qword_140E2DB08;
          }
          v35 = HIDWORD(v30);
        }
        else
        {
          LODWORD(v35) = 0;
        }
        v36 = v72;
        v37 = v35 - 1;
        if ( v34 <= (int)v35 - 1 )
        {
          v37 = v34;
        }
        if ( (unsigned __int64)&v72 >= 0xFFFFF6FB7DBED000uLL
          && (unsigned __int64)&v72 <= 0xFFFFF6FB7DBED7F8uLL
          && (v72 & 1) != 0
          && ((v72 & 0x20) == 0 || (v72 & 0x42) == 0)
          && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
        {
          v63 = KeGetCurrentThread()->ApcState.Process;
          if ( v63->AddressPolicy != 1 )
          {
            if ( v63 )
            {
              v64 = v63[2].KernelWaitTime;
              if ( v64 )
              {
                v65 = v72;
                v66 = *(_QWORD *)(v64 + 8 * (((unsigned __int64)&v72 >> 3) & 0x1FF));
                if ( (v66 & 0x20) != 0 )
                {
                  v65 = v72 | 0x20;
                }
                v36 = v65 | 0x42;
                if ( (v66 & 0x42) == 0 )
                {
                  v36 = v65;
                }
              }
            }
          }
        }
        v72 = v36 & 0xFFFFFFFFFFFFFFFBuLL;
        v38 = v36 & 0xFFFFFFFFF801FF1BuLL;
        if ( v37 )
        {
          do
          {
            --v33;
            LODWORD(v35) = v35 - 1;
            if ( v38 )
            {
              v39 = v38;
              if ( qword_140E2DB00 )
              {
                if ( (v38 & 0x10) != 0 )
                {
                  v39 = v38 & 0xFFFFFFEF;
                }
                else
                {
                  v39 = qword_140E2DB08 & v38;
                }
              }
            }
            else
            {
              v39 = 0;
            }
            v38 = v39 | ((unsigned __int64)(unsigned int)v35 << 32);
            if ( qword_140E2DB00 )
            {
              if ( (qword_140E2DB00 & v38) != 0 )
              {
                v38 |= 0x10uLL;
              }
              else
              {
                v38 |= qword_140E2DB00;
              }
            }
            PteShadow = *v33;
            if ( (unsigned __int64)v33 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v33 <= 0xFFFFF6FB7DBED7F8uLL )
            {
              PteShadow = MiReadPteShadow((unsigned __int64)v33, *v33);
            }
            v73[0] = PteShadow;
            if ( (PteShadow & 0x3E0) == 0 )
            {
              goto LABEL_57;
            }
            v41 = v73[0];
            if ( (unsigned __int64)v73 >= 0xFFFFF6FB7DBED000uLL
              && (unsigned __int64)v73 <= 0xFFFFF6FB7DBED7F8uLL
              && (v73[0] & 1) != 0
              && ((v73[0] & 0x20) == 0 || (v73[0] & 0x42) == 0)
              && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
            {
              v55 = KeGetCurrentThread()->ApcState.Process;
              if ( v55->AddressPolicy != 1 )
              {
                if ( v55 )
                {
                  v56 = v55[2].KernelWaitTime;
                  if ( v56 )
                  {
                    v57 = v73[0];
                    v58 = *(_QWORD *)(v56 + 8 * (((unsigned __int64)v73 >> 3) & 0x1FF));
                    if ( (v58 & 0x20) != 0 )
                    {
                      v57 = v73[0] | 0x20LL;
                    }
                    v41 = v57 | 0x42;
                    if ( (v58 & 0x42) == 0 )
                    {
                      v41 = v57;
                    }
                  }
                }
              }
            }
            v73[0] = v41 & 0xFFFFFFFFFFFFFFFBuLL;
            if ( (v41 & 0xFFFFFFFFF801FF1BuLL) == v38 )
            {
              v32 = v33;
            }
            else
            {
LABEL_57:
              if ( (*(_DWORD *)(a1 + 48) & 8) != 0 )
              {
                break;
              }
            }
            --v37;
          }
          while ( v37 );
          v4 = v75;
        }
        v42 = *(_QWORD *)(a1 + 8);
        v43 = v4 - v32;
        v44 = HIDWORD(v42);
        if ( qword_140E2DB00 && (v42 & 0x10) == 0 )
        {
          v44 = HIDWORD(qword_140E2DB08) & HIDWORD(v42);
        }
        v45 = (unsigned int)(v44 - v43);
        if ( v42 && qword_140E2DB00 )
        {
          if ( (v42 & 0x10) != 0 )
          {
            LODWORD(v42) = v42 & 0xFFFFFFEF;
          }
          else
          {
            LODWORD(v42) = qword_140E2DB08 & v42;
          }
        }
        v46 = (unsigned int)v42 | (unsigned __int64)(v45 << 32);
        if ( qword_140E2DB00 )
        {
          if ( (qword_140E2DB00 & v46) != 0 )
          {
            v46 |= 0x10uLL;
          }
          else
          {
            v46 |= qword_140E2DB00;
          }
        }
        *(_DWORD *)(a1 + 80) += v43;
        *(_QWORD *)(a1 + 40) = v46;
        *(_QWORD *)(a1 + 136) = &v4[-(unsigned int)v43];
      }
    }
    else
    {
      v9 = *(_QWORD *)(v7 + 16);
      for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
      {
        for ( j = 0; j <= 1; ++j )
        {
          for ( k = 0; k < dword_140E2DB4C; ++k )
          {
            v8 += *(unsigned __int16 *)(*(_QWORD *)(v9 + 8LL * j + 13856) + 16LL * k);
            if ( v8 >= 0x64 )
            {
              goto LABEL_10;
            }
          }
        }
        v9 += 56320LL;
      }
    }
  }
}
