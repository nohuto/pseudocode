/*
 * XREFs of MiGetClusterPage
 * Callers:
 *     MiCreateSharedZeroPages
 *     MiResolvePrivateZeroFault
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiComputeZeroClusterMaximum
 *     MiConvertLargeActivePageToChain
 *     MiGetLargePage
 *     MiGetPageChain
 *     MiGetProtoPteAddress
 *     MiInitializePageChainPacket
 *     MiInitializePageColorBase
 *     MiInsertPageChainHead
 *     MiIsPteEvaluated
 *     MiProtectionToCacheAttribute
 *     MiUnlinkPageChainHead
 */

__int64 __fastcall MiGetClusterPage(
        __int64 a1,
        unsigned __int64 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        __int64 *a8)
{
  int v10; // r14d
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // r9d
  _KPROCESS *Process; // rdi
  __int64 v15; // r8
  int v16; // ebx
  __int64 Blink_high; // rcx
  unsigned __int64 v18; // rdx
  __int64 *v19; // r10
  __int64 ProtoPteAddress; // r11
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r10
  unsigned __int64 v23; // r9
  ULONG_PTR *v24; // r15
  unsigned __int64 i; // rcx
  unsigned int v26; // r11d
  unsigned __int64 v27; // rdi
  __int64 v28; // r14
  unsigned __int64 v29; // rcx
  bool v30; // zf
  __int64 v31; // rax
  int v32; // eax
  __int64 LargePage; // rax
  __int64 v34; // rsi
  unsigned __int64 j; // rdi
  __int64 v37; // rax
  __int64 v38; // r15
  int v39; // eax
  __int64 v40; // r9
  __int64 *v41; // r9
  unsigned int v42; // r8d
  __int128 v43; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v44; // [rsp+80h] [rbp-80h]
  ULONG_PTR *v45; // [rsp+88h] [rbp-78h] BYREF
  int v46; // [rsp+90h] [rbp-70h]
  __int64 v47; // [rsp+98h] [rbp-68h]
  unsigned int *p_Blink; // [rsp+A0h] [rbp-60h]
  __int128 v49; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v50; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v51; // [rsp+C0h] [rbp-40h]
  __int16 v52; // [rsp+D0h] [rbp-30h] BYREF
  __int128 *v53; // [rsp+D8h] [rbp-28h]
  __int64 v54; // [rsp+E0h] [rbp-20h]
  __int64 v55; // [rsp+E8h] [rbp-18h]
  __int64 v56; // [rsp+F0h] [rbp-10h]
  _BYTE v57[88]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v58[16]; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v59; // [rsp+1B8h] [rbp+B8h]
  _QWORD v60[16]; // [rsp+1C0h] [rbp+C0h]

  v51 = a2;
  v44 = a5;
  v46 = a3;
  v50 = a4;
  v47 = a7;
  v49 = 0LL;
  memset_0(&v52, 0, 0x78uLL);
  v45 = 0LL;
  v43 = 0LL;
  memset_0(v57, 0, 0x70uLL);
  v10 = *(_DWORD *)(a1 + 48);
  *(_OWORD *)a8 = 0LL;
  a8[2] = 0LL;
  v11 = *(unsigned int *)(a1 + 24);
  v12 = *(unsigned __int8 *)(a1 + 32);
  v13 = *(unsigned __int8 *)(a1 + 33);
  Process = KeGetCurrentThread()->ApcState.Process;
  v15 = *(unsigned int *)(a1 + 28);
  *(_QWORD *)&v43 = a2 & 0xFFFFFFFFFFFF0000uLL;
  *((_QWORD *)&v43 + 1) = 0x10000LL;
  if ( (a2 & 0xFFFFFFFFFFFF0000uLL) >> 12 < (v11 | (unsigned __int64)(v12 << 32))
    || (*((_QWORD *)&v43 + 1) + (a2 & 0xFFFFFFFFFFFF0000uLL) - 1) >> 12 > (v15 | ((unsigned __int64)v13 << 32)) )
  {
    return 0LL;
  }
  v16 = (*(_DWORD *)(a1 + 48) >> 10) & 0x7F;
  p_Blink = (unsigned int *)&Process[2].ReadyListHead.Blink;
  MiInitializePageColorBase((__int64)&Process[2].ReadyListHead.Blink, 3, v16, (__int64)&v49);
  v52 = 2;
  v53 = &v43;
  v54 = 1LL;
  v55 = 0LL;
  v56 = 0LL;
  if ( (v10 & 0x80000) != 0 )
  {
    Blink_high = HIWORD(Process[2].ProcessListEntry.Blink);
    v18 = (((unsigned __int64)v43 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v19 = 0LL;
  }
  else
  {
    ProtoPteAddress = MiGetProtoPteAddress(a1, a2 >> 12, 8, (__int64 *)&v45);
    v21 = v45[1];
    v22 = v21 + 8LL * (unsigned int)(*((_DWORD *)v45 + 11) - *((_DWORD *)v45 + 13));
    if ( (ProtoPteAddress & 0xFFFFFFFFFFFFF000uLL) > v21 )
    {
      v21 = ProtoPteAddress & 0xFFFFFFFFFFFFF000uLL;
    }
    if ( v22 > (ProtoPteAddress & 0xFFFFFFFFFFFFF000uLL) + 4096 )
    {
      v22 = (ProtoPteAddress & 0xFFFFFFFFFFFFF000uLL) + 4096;
    }
    v23 = 8 * (((a2 & 0xFFFFFFFFFFFFF000uLL) - (unsigned __int64)v43) >> 12);
    v18 = ProtoPteAddress - v23;
    if ( ProtoPteAddress - v23 < v21 || ProtoPteAddress + 128 - v23 > v22 )
    {
      return 0LL;
    }
    v19 = (__int64 *)((((unsigned __int64)v43 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    Blink_high = *(_DWORD *)(*v45 + 60) & 0x3FF;
  }
  v24 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + Blink_high);
  v45 = v24;
  *(_QWORD *)&v49 = (DWORD2(v49) >> 9) & 0x3F;
  *(_BYTE *)(56320 * v49 + v24[2] + 4155) = 1;
  for ( i = 0LL; i < 0x10; ++i )
  {
    v60[i] = *(_QWORD *)(v18 + 8 * i);
  }
  v26 = a6;
  v27 = 0LL;
  v28 = v50;
  while ( v27 < 0x10 )
  {
    v29 = v60[v27];
    if ( v26 )
    {
      if ( (v29 & 1) != 0 )
      {
        break;
      }
      if ( !qword_140E2DB00 || (v29 & 0x10) != 0 )
      {
        v31 = v60[v27];
      }
      else
      {
        LOWORD(v31) = v29 & qword_140E2DB08;
      }
      if ( (v31 & 0x400) != 0 || (v31 & 0x800) != 0 || (v31 & 8) != 0 )
      {
        break;
      }
      v30 = ((v29 >> 5) & 0x1F) == v26;
    }
    else
    {
      v30 = v29 == 0;
    }
    if ( v30 && (!v19 || !MiIsPteEvaluated(v19, v26)) && ++v27 != v28 )
    {
      continue;
    }
    break;
  }
  if ( v27 == 16 )
  {
    if ( MiComputeZeroClusterMaximum((__int64)&v52, v43, (__int64)p_Blink, a1) != 16 )
    {
      return 0LL;
    }
    v32 = MiProtectionToCacheAttribute(v44);
    LargePage = MiGetLargePage(v24, v43, 2u, v49, v32, 18, v47, 0LL);
    v34 = LargePage;
    if ( LargePage )
    {
      MiConvertLargeActivePageToChain(LargePage);
      *a8 = v34;
      a8[1] = v34 + 720;
      a8[2] = 16LL;
      return 0LL;
    }
  }
  else
  {
    for ( j = 0LL; j < 0x10; ++j )
    {
      v37 = v60[j];
      if ( (v37 & 1) != 0 )
      {
        if ( (unsigned __int16)v37 >> 12 != j )
        {
          return 0LL;
        }
        break;
      }
    }
  }
  v38 = ((__int64)(((v51 >> 9) & 0x7FFFFFFFF8LL) - (((unsigned __int64)v43 >> 9) & 0x7FFFFFFFF8LL)) >> 3) & 0xF;
  v39 = MiProtectionToCacheAttribute(v44);
  MiInitializePageChainPacket((__int64)v45, p_Blink, v46, v40, v16, v39, 49, v38, v47, 9u, 0LL, 1LL, (__int64)v57);
  MiGetPageChain((__int64)v57);
  if ( !v59 )
  {
    return 0LL;
  }
  v41 = MiUnlinkPageChainHead((__int64)v58);
  MiInsertPageChainHead(a8, v41);
  return v42;
}
