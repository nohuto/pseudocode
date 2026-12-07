/*
 * XREFs of MiResolveSharedZeroFault
 * Callers:
 *     MiZeroFault
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiGetProtoPteAddress
 *     MiMakePrototypePteDirect
 *     MiPteHasShadow
 */

unsigned __int64 __fastcall MiResolveSharedZeroFault(unsigned int *a1)
{
  unsigned __int64 *v1; // rax
  unsigned int *v2; // r14
  unsigned __int64 v3; // rsi
  unsigned int v4; // edi
  __int64 v5; // r11
  unsigned __int64 v6; // r10
  __int64 PrototypePteDirect; // rax
  unsigned int v8; // r10d
  unsigned __int64 *v9; // r8
  unsigned __int64 result; // rax
  __int64 v11; // r9
  unsigned __int64 v12; // rdx
  __int64 v13; // rbx
  unsigned int v14; // edi
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rbp
  __int64 v18; // r10
  __int64 v19; // r11
  char v20; // dl
  unsigned int v21; // r8d
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // r10
  __int64 v24; // rax
  _OWORD *v25; // r11
  unsigned __int64 v26; // r15
  __int64 v27; // r13
  __int64 v28; // rsi
  _OWORD *v29; // rbx
  unsigned __int64 v30; // rcx
  char v31; // r10
  char v32; // r8
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // rbx
  unsigned __int64 v35; // rdi
  char v36; // r11
  unsigned __int64 v37; // r9
  _QWORD *v38; // rax
  unsigned __int64 v39; // r10
  __int64 v40; // rax
  __int64 v41; // r10
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // rax
  __int64 v44; // rbx
  unsigned int v45; // edi
  __int64 v46; // rax
  __int64 v47; // rcx
  _KPROCESS *Process; // rdx
  unsigned __int64 v49; // r8
  __int64 v50; // rdx
  _KPROCESS *v51; // r8
  unsigned __int64 v52; // rcx
  __int64 v53; // r8
  __int64 *v54; // rax
  __int64 v55; // rcx
  _KPROCESS *v56; // rax
  unsigned __int64 v57; // r8
  unsigned __int64 KernelWaitTime; // rax
  _QWORD *v59; // rax
  unsigned __int64 v60; // r9
  unsigned __int64 v61; // rcx
  unsigned __int64 v62; // rsi
  unsigned int v63; // [rsp+20h] [rbp-98h]
  unsigned __int64 v64; // [rsp+28h] [rbp-90h]
  unsigned __int64 v65; // [rsp+30h] [rbp-88h]
  _OWORD *v66; // [rsp+38h] [rbp-80h]
  unsigned __int64 v67; // [rsp+40h] [rbp-78h]
  _OWORD *v68; // [rsp+48h] [rbp-70h]
  __int64 v69; // [rsp+50h] [rbp-68h] BYREF
  _OWORD v70[2]; // [rsp+58h] [rbp-60h] BYREF
  char v72; // [rsp+C8h] [rbp+10h]
  char v73; // [rsp+D0h] [rbp+18h]
  char v74; // [rsp+D8h] [rbp+20h]

  v1 = (unsigned __int64 *)*((_QWORD *)a1 + 1);
  v70[0] = 0LL;
  v2 = a1;
  v3 = *v1;
  v4 = a1[8];
  v5 = ((*v1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v63 = v4;
  v6 = v5 << 25 >> 16;
  if ( v4 == 256 )
  {
    PrototypePteDirect = MiMakePrototypePteDirect(*((_QWORD *)a1 + 3));
  }
  else
  {
    PrototypePteDirect = 32 * (v4 & 0x1F | 0x1FFFFFFFFFFA0LL);
    if ( qword_140E2DB00 )
    {
      if ( (PrototypePteDirect & qword_140E2DB00) != 0 )
      {
        PrototypePteDirect |= 0x10uLL;
      }
      else
      {
        PrototypePteDirect |= qword_140E2DB00;
      }
    }
  }
  *(_QWORD *)v5 = PrototypePteDirect;
  v8 = (v6 >> 18) & 0x3FFFFFF8;
  v9 = (unsigned __int64 *)(v8 - 0x904C0000000LL);
  result = 0xFFFFF6FB7DBEDF68uLL;
  v11 = 0xFFFFFFFFFFLL;
  if ( v8 != 1035919208LL )
  {
    v12 = *v9;
    if ( (unsigned __int64)v9 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)v9 <= 0xFFFFF6FB7DBED7F8uLL
      && (v12 & 1) != 0
      && ((v12 & 0x20) == 0 || (v12 & 0x42) == 0) )
    {
      v56 = MiPteHasShadow();
      if ( v56 )
      {
        KernelWaitTime = v56[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v57 >> 3) & 0x1FF)) & 0x20) != 0 )
          {
            v12 |= 0x20uLL;
          }
        }
      }
    }
    v13 = 48 * (v11 & (v12 >> 12)) - 0x220000000000LL;
    v14 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v14 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v14);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v13 + 24) < 0 );
    }
    if ( (*(_DWORD *)(v13 + 36) & 0x4000000) != 0 )
    {
      v15 = *(_QWORD *)v13 >> 36;
    }
    else
    {
      v15 = *(_QWORD *)(v13 + 16) >> 17;
    }
    v16 = (unsigned int)(v15 + 1);
    if ( (*(_DWORD *)(v13 + 36) & 0x4000000) != 0 )
    {
      *(_QWORD *)v13 = (v16 << 36) ^ (*(_QWORD *)v13 ^ (v16 << 36)) & 0xFFFFC00FFFFFFFFFuLL;
    }
    else
    {
      *(_QWORD *)(v13 + 16) = (v16 << 17) ^ (*(_QWORD *)(v13 + 16) ^ (v16 << 17)) & 0xFFFFFFFFF801FFFFuLL;
    }
    result = 0x7FFFFFFFFFFFFFFFLL;
    _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v17 = *((_QWORD *)v2 + 7);
  if ( v17 )
  {
    v18 = *(unsigned int *)(v17 + 24);
    v19 = *(unsigned __int8 *)(v17 + 32);
    v20 = 0;
    v21 = *(_DWORD *)(v17 + 48);
    v22 = *(unsigned int *)(v17 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 33) << 32);
    if ( MiVadPageSizes[(v21 >> 17) & 3] == 16 )
    {
      v62 = v3 & 0xFFFFFFFFFFFF0000uLL;
      *((_QWORD *)&v70[0] + 1) = 0x10000LL;
      *(_QWORD *)&v70[0] = v62;
      result = v62 >> 12;
      if ( v62 >> 12 < (v18 | (unsigned __int64)(v19 << 32)) || (v62 | 0xFFFF) >> 12 > v22 )
      {
        return result;
      }
      v29 = v70;
      v65 = 1LL;
      v26 = 0LL;
      v66 = v70;
      v27 = 0LL;
      v64 = 16LL;
    }
    else
    {
      result = *v2;
      if ( (result & 2) != 0 )
      {
        v59 = (_QWORD *)*((_QWORD *)v2 + 6);
        v60 = v22 - (v3 >> 12) + 1;
        v25 = (_OWORD *)v59[1];
        v61 = v59[2];
        v26 = v59[3];
        v27 = v59[4];
        result = 512LL;
        v66 = v25;
        v65 = v61;
        v64 = 512LL;
        if ( v60 < 0x200 )
        {
          v64 = v60;
          result = v60;
        }
      }
      else
      {
        if ( (v21 & 0x1C) == 8 )
        {
          return result;
        }
        v23 = 8LL;
        *(_QWORD *)&v70[0] = v3 & 0xFFFFFFFFFFFFF000uLL;
        v24 = *(_QWORD *)(v17 + 128);
        if ( v24 >= 0 )
        {
          v53 = *(_QWORD *)(v17 + 128) & 0xFFFLL;
          if ( (v24 & 0xFFF) != 0 && v53 + (((unsigned __int64)v24 >> 12) & 0x7FFFFFFFFFFFFLL) - 1 == v3 >> 12 )
          {
            v54 = *(__int64 **)(v17 + 80);
            if ( v54 )
            {
              v55 = *v54;
              if ( *(_QWORD *)(*v54 + 64) )
              {
                if ( (*(_DWORD *)(v55 + 56) & 0x20) == 0 && (*(_DWORD *)(v55 + 56) & 0x30000000) == 0x10000000 )
                {
                  v23 = 2 * v53;
                  v20 = 1;
                  if ( (unsigned __int64)(2 * v53) > 0x80 )
                  {
                    v23 = 128LL;
                  }
                }
              }
            }
          }
        }
        v25 = v70;
        v66 = v70;
        v65 = 1LL;
        result = v22 - (v3 >> 12) + 1;
        if ( v23 <= result )
        {
          result = v23;
        }
        v26 = 0LL;
        v64 = result;
        *((_QWORD *)&v70[0] + 1) = result << 12;
        v27 = 0LL;
      }
      LODWORD(v28) = 0;
      if ( !result )
      {
        goto LABEL_55;
      }
      v29 = v25;
    }
    v30 = 0LL;
    v28 = 0LL;
    v68 = v29;
    v31 = v20;
    v72 = v20;
    v73 = v20;
    v32 = v20;
    v74 = v20;
    while ( 1 )
    {
      v33 = ((v27 << 12) + *(_QWORD *)&v29[v26]) & 0xFFFFFFFFFFFFF000uLL;
      v67 = v33;
      v34 = ((v33 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      if ( v28 )
      {
        result = v30 + 4096;
        v20 = v32;
        if ( v33 != v30 + 4096 || ((v33 >> 9) & 0xFF8) == 0 )
        {
          break;
        }
      }
      result = *(_QWORD *)v34;
      if ( v34 >= 0xFFFFF6FB7DBED000uLL
        && v34 <= 0xFFFFF6FB7DBED7F8uLL
        && (result & 1) != 0
        && ((result & 0x20) == 0 || (result & 0x42) == 0)
        && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          v49 = Process[2].KernelWaitTime;
          if ( v49 )
          {
            v50 = *(_QWORD *)(v49 + 8 * ((v34 >> 3) & 0x1FF));
            if ( (v50 & 0x20) != 0 )
            {
              result |= 0x20uLL;
            }
            if ( (v50 & 0x42) != 0 )
            {
              result |= 0x42uLL;
            }
          }
        }
      }
      if ( !result )
      {
        v35 = v33 >> 12;
        result = MiGetProtoPteAddress(v17, v33 >> 12, 12, &v69);
        v36 = v73;
        v37 = result;
        v20 = v73;
        if ( !result )
        {
          break;
        }
        v38 = *(_QWORD **)(v17 + 128);
        if ( (__int64)v38 < 0 )
        {
          result = (unsigned __int64)(*v38 - 1LL) >> 12;
          v20 = v73;
          if ( v35 - (*(unsigned int *)(v17 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 32) << 32)) > result )
          {
            break;
          }
        }
        v39 = (__int64)(v34 << 25) >> 16;
        if ( v63 == 256 )
        {
          v40 = MiMakePrototypePteDirect(v37);
        }
        else
        {
          v40 = 32 * (v63 & 0x1F | 0x1FFFFFFFFFFA0LL);
          if ( qword_140E2DB00 )
          {
            if ( (v40 & qword_140E2DB00) != 0 )
            {
              v40 |= 0x10uLL;
            }
            else
            {
              v40 |= qword_140E2DB00;
            }
          }
        }
        *(_QWORD *)v34 = v40;
        v41 = (v39 >> 18) & 0x3FFFFFF8;
        v42 = v41 - 0x904C0000000LL;
        result = 0xFFFFF6FB7DBEDF68uLL;
        if ( v41 == 1035919208 )
        {
          v31 = v36;
        }
        else
        {
          v43 = *(_QWORD *)v42;
          if ( v42 >= 0xFFFFF6FB7DBED000uLL
            && v42 <= 0xFFFFF6FB7DBED7F8uLL
            && (v43 & 1) != 0
            && ((v43 & 0x20) == 0 || (v43 & 0x42) == 0)
            && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
          {
            v51 = KeGetCurrentThread()->ApcState.Process;
            if ( v51->AddressPolicy != 1 )
            {
              v52 = v51[2].KernelWaitTime;
              if ( v52 )
              {
                if ( (*(_QWORD *)(v52 + 8 * ((v42 >> 3) & 0x1FF)) & 0x20) != 0 )
                {
                  v43 |= 0x20uLL;
                }
              }
            }
          }
          v44 = 48 * ((v43 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
          v45 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v44 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v45 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v45);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v44 + 24) < 0 );
          }
          if ( (*(_DWORD *)(v44 + 36) & 0x4000000) != 0 )
          {
            v46 = *(_QWORD *)v44 >> 36;
          }
          else
          {
            v46 = *(_QWORD *)(v44 + 16) >> 17;
          }
          v47 = (unsigned int)(v46 + 1);
          if ( (*(_DWORD *)(v44 + 36) & 0x4000000) != 0 )
          {
            *(_QWORD *)v44 = (v47 << 36) ^ ((v47 << 36) ^ *(_QWORD *)v44) & 0xFFFFC00FFFFFFFFFuLL;
          }
          else
          {
            *(_QWORD *)(v44 + 16) = (v47 << 17) ^ ((v47 << 17) ^ *(_QWORD *)(v44 + 16)) & 0xFFFFFFFFF801FFFFuLL;
          }
          result = 0x7FFFFFFFFFFFFFFFLL;
          _InterlockedAnd64((volatile signed __int64 *)(v44 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v31 = v72;
        }
        v33 = v67;
      }
      v29 = v68;
      if ( ++v27 == (*((_QWORD *)&v68[v26] + 1) + (unsigned __int64)(v68[v26] & 0xFFF) + 4095) >> 12 )
      {
        ++v26;
        v27 = 0LL;
        if ( v26 < v65 )
        {
          result = 2 * v26;
          v20 = v31;
          if ( !*((_QWORD *)&v66[v26] + 1) )
          {
            break;
          }
        }
      }
      v20 = v31;
      if ( v26 == v65 )
      {
        break;
      }
      if ( ++v28 >= v64 )
      {
        break;
      }
      v32 = v74;
      v30 = v33;
    }
    v2 = a1;
LABEL_55:
    if ( v20 )
    {
      result = *v2;
      *v2 = result ^ (result ^ ((_DWORD)v28 << 10)) & 0x3FC00;
    }
  }
  return result;
}
