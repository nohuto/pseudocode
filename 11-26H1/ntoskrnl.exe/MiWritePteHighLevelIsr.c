/*
 * XREFs of MiWritePteHighLevelIsr
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiClearPfnReuseFields
 *     MiCopyKstack
 *     MiFlushTbList
 *     MiSwitchKstackPages
 *     MiWriteValidPteNewPage
 *     MiWriteValidPteNewProtection
 */

ULONG_PTR __fastcall MiWritePteHighLevelIsr(ULONG_PTR Argument)
{
  __int64 *v2; // rsi
  __int64 v3; // rbx
  unsigned __int64 v4; // r12
  __int128 v5; // xmm0
  __int64 v6; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 CurrentIrql; // rax
  volatile signed __int32 *v19; // r14
  signed __int32 v20; // eax
  unsigned int v21; // edi
  volatile signed __int32 *v22; // r15
  __int64 v23; // rsi
  const __m128i *v24; // rdi
  __int64 v25; // rdx
  int v26; // edi
  int *v27; // r13
  signed __int32 v28; // eax
  unsigned int v29; // ebx
  unsigned int v30; // esi
  char v31; // r12
  signed __int32 v32; // edx
  volatile signed __int32 v33; // ecx
  int v34; // edi
  unsigned int v35; // esi
  char v36; // r15
  signed __int32 v37; // edx
  signed __int32 v38; // ecx
  int v39; // ebx
  signed __int32 v40; // eax
  unsigned int v41; // ebx
  unsigned int v42; // esi
  char v43; // r15
  signed __int32 v44; // edx
  volatile signed __int32 v45; // ecx
  int v46; // edi
  int v47; // r13d
  signed __int32 v48; // eax
  unsigned int v49; // ebx
  signed __int32 v50; // eax
  unsigned int v51; // ebx
  int v52; // ebx
  unsigned int v53; // esi
  char v54; // r12
  signed __int32 v55; // edx
  volatile signed __int32 v56; // ecx
  int v57; // edi
  unsigned int v58; // esi
  char v59; // r12
  signed __int32 v60; // edx
  volatile signed __int32 v61; // ecx
  int v62; // edi
  signed __int32 v63; // eax
  unsigned int v64; // esi
  char v65; // r12
  signed __int32 v66; // edx
  volatile signed __int32 v67; // ecx
  int v68; // edi
  unsigned __int8 v69; // bl
  ULONG_PTR result; // rax
  _QWORD *v71; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v72; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v73; // [rsp+30h] [rbp-D0h]
  __int128 v74; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v75; // [rsp+50h] [rbp-B0h]
  __int128 v76; // [rsp+60h] [rbp-A0h]
  __int128 v77; // [rsp+70h] [rbp-90h]
  __int128 v78; // [rsp+80h] [rbp-80h]
  __int128 v79; // [rsp+90h] [rbp-70h]
  __int128 v80; // [rsp+A0h] [rbp-60h]
  __int128 v81; // [rsp+B0h] [rbp-50h]
  __int128 v82; // [rsp+C0h] [rbp-40h]
  __int128 v83; // [rsp+D0h] [rbp-30h]
  __int128 v84; // [rsp+E0h] [rbp-20h]
  __int128 v85; // [rsp+F0h] [rbp-10h]
  __int64 v86; // [rsp+100h] [rbp+0h]

  memset_0(&v74, 0, 0xC8uLL);
  v2 = *(__int64 **)(Argument + 8);
  v3 = *(_QWORD *)(Argument + 16);
  v71 = *(_QWORD **)(Argument + 240);
  v4 = *v2;
  v5 = *(_OWORD *)(Argument + 40);
  v6 = *(_QWORD *)(Argument + 232);
  v7 = *(_OWORD *)(Argument + 56);
  v72 = v2;
  v74 = v5;
  v86 = v6;
  v8 = *(_OWORD *)(Argument + 72);
  v75 = v7;
  v9 = *(_OWORD *)(Argument + 88);
  v76 = v8;
  v10 = *(_OWORD *)(Argument + 104);
  v77 = v9;
  v11 = *(_OWORD *)(Argument + 120);
  v78 = v10;
  v12 = *(_OWORD *)(Argument + 136);
  v79 = v11;
  v13 = *(_OWORD *)(Argument + 152);
  v80 = v12;
  v14 = *(_OWORD *)(Argument + 168);
  v81 = v13;
  v15 = *(_OWORD *)(Argument + 184);
  v82 = v14;
  v16 = *(_OWORD *)(Argument + 200);
  v83 = v15;
  v17 = *(_OWORD *)(Argument + 216);
  v84 = v16;
  v85 = v17;
  CurrentIrql = KeGetCurrentIrql();
  v73 = CurrentIrql;
  if ( (_BYTE)CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  v19 = (volatile signed __int32 *)(Argument + 32);
  v20 = _InterlockedDecrement((volatile signed __int32 *)(Argument + 32));
  v21 = ~v20 & 0x80000000;
  if ( (v20 & 0x3FFFFFFF) != 0 )
  {
    v35 = 0;
    v36 = 0;
    while ( (*v19 & 0x80000000) != v21 )
    {
      if ( (++v35 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v36;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v36 & 7) == 0 )
        {
          v37 = *v19;
          if ( (*v19 & 0x80000000) != v21 )
          {
            v38 = *v19;
            do
            {
              v39 = v37 | 0x40000000;
              v37 = _InterlockedCompareExchange(v19, v37 | 0x40000000, v37);
              if ( v37 == v38 )
              {
                do
                {
                  LODWORD(v71) = v39;
                  KiHaltOnAddress(Argument + 32, &v71, 4LL);
                  v37 = *v19;
                }
                while ( *v19 == v39 );
              }
              v38 = v37;
            }
            while ( (v37 & 0x80000000) != v21 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v35);
        }
      }
      else
      {
        _mm_pause();
      }
    }
    v40 = _InterlockedDecrement(v19);
    v41 = ~v40 & 0x80000000;
    if ( (v40 & 0x3FFFFFFF) != 0 )
    {
      v42 = 0;
      v43 = 0;
      while ( (*v19 & 0x80000000) != v41 )
      {
        if ( (++v42 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          ++v43;
          if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v43 & 7) == 0 )
          {
            v44 = *v19;
            if ( (*v19 & 0x80000000) != v41 )
            {
              v45 = *v19;
              do
              {
                v46 = v44 | 0x40000000;
                v44 = _InterlockedCompareExchange(v19, v44 | 0x40000000, v44);
                if ( v44 == v45 )
                {
                  do
                  {
                    LODWORD(v71) = v46;
                    KiHaltOnAddress(Argument + 32, &v71, 4LL);
                    v44 = *v19;
                  }
                  while ( *v19 == v46 );
                }
                v45 = v44;
              }
              while ( (v44 & 0x80000000) != v41 );
            }
          }
          else
          {
            HvlNotifyLongSpinWait(v42);
          }
        }
        else
        {
          _mm_pause();
        }
      }
      v22 = (volatile signed __int32 *)(Argument + 36);
    }
    else
    {
      v22 = (volatile signed __int32 *)(Argument + 36);
      if ( (_InterlockedExchange(v19, *(_DWORD *)(Argument + 36) | v41) & 0x40000000) != 0 )
      {
        KeWakeAddressAll(Argument + 32);
      }
    }
    v27 = (int *)(Argument + 24);
    v26 = *v27;
  }
  else
  {
    v22 = (volatile signed __int32 *)(Argument + 36);
    if ( (_InterlockedExchange(v19, *(_DWORD *)(Argument + 36) | v21) & 0x40000000) != 0 )
    {
      KeWakeAddressAll(Argument + 32);
    }
    if ( v71 )
    {
      v23 = 48LL * v71[1] - 0x220000000000LL;
      v24 = (const __m128i *)(48LL * *v71 - 0x220000000000LL);
      MiCopyKstack(v23, (__int64)v24, v71[2], 0);
      MiSwitchKstackPages(v23, v24);
      MiClearPfnReuseFields((__int64)v24);
      v2 = v72;
    }
    v25 = v3 | 0x20;
    if ( (((v3 | 0x20uLL) >> 12) & 0xFFFFFFFFFFLL) == ((v4 >> 12) & 0xFFFFFFFFFFLL) )
    {
      MiWriteValidPteNewProtection((unsigned __int64)v2, v25);
    }
    else
    {
      MiWriteValidPteNewPage(v2, v25, 0);
    }
    v26 = DWORD1(v75);
    v27 = (int *)(Argument + 24);
    LODWORD(v71) = DWORD1(v75);
    *v27 = DWORD1(v75);
    v28 = _InterlockedDecrement(v19);
    v29 = ~v28 & 0x80000000;
    if ( (v28 & 0x3FFFFFFF) != 0 )
    {
      v30 = 0;
      v31 = 0;
      if ( (*v19 & 0x80000000) != v29 )
      {
        do
        {
          if ( (++v30 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            ++v31;
            if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v31 & 7) == 0 )
            {
              v32 = *v19;
              if ( (*v19 & 0x80000000) != v29 )
              {
                v33 = *v19;
                do
                {
                  v34 = v32 | 0x40000000;
                  v32 = _InterlockedCompareExchange(v19, v32 | 0x40000000, v32);
                  if ( v32 == v33 )
                  {
                    do
                    {
                      LODWORD(v72) = v34;
                      KiHaltOnAddress((unsigned __int64)v19, &v72, 4LL);
                      v32 = *v19;
                    }
                    while ( *v19 == v34 );
                  }
                  v33 = v32;
                }
                while ( (v32 & 0x80000000) != v29 );
              }
            }
            else
            {
              HvlNotifyLongSpinWait(v30);
            }
          }
          else
          {
            _mm_pause();
          }
        }
        while ( (*v19 & 0x80000000) != v29 );
        v26 = (int)v71;
      }
    }
    else if ( (_InterlockedExchange(v19, *v22 | v29) & 0x40000000) != 0 )
    {
      KeWakeAddressAll((unsigned __int64)v19);
    }
  }
  DWORD1(v75) = v26;
  MiFlushTbList((__int64)&v74);
  v47 = *v27;
  v48 = _InterlockedDecrement(v19);
  v49 = ~v48 & 0x80000000;
  if ( (v48 & 0x3FFFFFFF) != 0 )
  {
    v58 = 0;
    v59 = 0;
    while ( (*v19 & 0x80000000) != v49 )
    {
      if ( (++v58 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v59;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v59 & 7) == 0 )
        {
          v60 = *v19;
          if ( (*v19 & 0x80000000) != v49 )
          {
            v61 = *v19;
            do
            {
              v62 = v60 | 0x40000000;
              v60 = _InterlockedCompareExchange(v19, v60 | 0x40000000, v60);
              if ( v60 == v61 )
              {
                do
                {
                  LODWORD(v71) = v62;
                  KiHaltOnAddress((unsigned __int64)v19, &v71, 4LL);
                  v60 = *v19;
                }
                while ( *v19 == v62 );
              }
              v61 = v60;
            }
            while ( (v60 & 0x80000000) != v49 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v58);
        }
      }
      else
      {
        _mm_pause();
      }
    }
    v63 = _InterlockedDecrement(v19);
    v51 = ~v63 & 0x80000000;
    if ( (v63 & 0x3FFFFFFF) == 0 )
    {
      goto LABEL_75;
    }
    v64 = 0;
    v65 = 0;
    while ( (*v19 & 0x80000000) != v51 )
    {
      if ( (++v64 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v65;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v65 & 7) == 0 )
        {
          v66 = *v19;
          if ( (*v19 & 0x80000000) != v51 )
          {
            v67 = *v19;
            do
            {
              v68 = v66 | 0x40000000;
              v66 = _InterlockedCompareExchange(v19, v66 | 0x40000000, v66);
              if ( v66 == v67 )
              {
                do
                {
                  LODWORD(v71) = v68;
                  KiHaltOnAddress((unsigned __int64)v19, &v71, 4LL);
                  v66 = *v19;
                }
                while ( *v19 == v68 );
              }
              v67 = v66;
            }
            while ( (v66 & 0x80000000) != v51 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v64);
        }
      }
      else
      {
        _mm_pause();
      }
    }
LABEL_127:
    _InterlockedIncrement(v22);
    goto LABEL_128;
  }
  if ( (_InterlockedExchange(v19, *v22 | v49) & 0x40000000) != 0 )
  {
    KeWakeAddressAll((unsigned __int64)v19);
  }
  v50 = _InterlockedDecrement(v19);
  v51 = ~v50 & 0x80000000;
  if ( (v50 & 0x3FFFFFFF) != 0 )
  {
    v53 = 0;
    v54 = 0;
    while ( (*v19 & 0x80000000) != v51 )
    {
      if ( (++v53 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v54;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v54 & 7) == 0 )
        {
          v55 = *v19;
          if ( (*v19 & 0x80000000) != v51 )
          {
            v56 = *v19;
            do
            {
              v57 = v55 | 0x40000000;
              v55 = _InterlockedCompareExchange(v19, v55 | 0x40000000, v55);
              if ( v55 == v56 )
              {
                do
                {
                  LODWORD(v71) = v57;
                  KiHaltOnAddress((unsigned __int64)v19, &v71, 4LL);
                  v55 = *v19;
                }
                while ( *v19 == v57 );
              }
              v56 = v55;
            }
            while ( (v55 & 0x80000000) != v51 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v53);
        }
      }
      else
      {
        _mm_pause();
      }
    }
    goto LABEL_127;
  }
LABEL_75:
  v52 = *v22 | v51;
  *v22 = 1;
  if ( (_InterlockedExchange(v19, v52) & 0x40000000) != 0 )
  {
    KeWakeAddressAll((unsigned __int64)v19);
  }
LABEL_128:
  DWORD1(v75) = v47 & 0xFFFFFEBD | 0x100;
  MiFlushTbList((__int64)&v74);
  v69 = v73;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v73);
  }
  result = v69;
  __writecr8(v69);
  return result;
}
