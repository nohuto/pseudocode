/*
 * XREFs of MiProcessVaContiguityInformation
 * Callers:
 *     NtSetInformationVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAcquireNonPagedResources
 *     MiConvertLargeActivePageToChain
 *     MiGetLargePage
 *     MiGetVadCacheAttribute
 *     MiInitializeDemandCoalesceContext
 *     MiMakeVaRangePhysicallyContiguous
 *     MiObtainReferencedVadEx
 *     MiQueryVaPhysicalContiguity
 *     MiReleaseNonPagedResources
 *     MiThreadIdealNode
 *     MiUnlockAndDereferenceVadShared
 *     MiVadPagesTradable
 *     MiVadSupportsPhysicalContiguityQuery
 */

__int64 __fastcall MiProcessVaContiguityInformation(unsigned __int64 *a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbp
  __int64 v6; // r13
  _KPROCESS *Process; // rbx
  unsigned __int64 v8; // r13
  __int64 p_Blink; // r10
  int VadCacheAttribute; // r12d
  ULONG_PTR v11; // rsi
  int v12; // ebx
  unsigned __int64 *v13; // rdi
  __int64 v14; // rcx
  unsigned __int64 v15; // r14
  ULONG_PTR v16; // rax
  __int16 v17; // r9
  unsigned int v18; // edi
  unsigned __int64 v19; // rax
  int v20; // edx
  unsigned __int8 CurrentIrql; // bp
  __int64 LargePage; // rax
  __int64 v23; // r12
  unsigned int v24; // ebx
  unsigned int VaRangePhysicallyContiguous; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v27; // [rsp+44h] [rbp-C4h]
  int v28; // [rsp+48h] [rbp-C0h]
  struct _LIST_ENTRY **v29; // [rsp+50h] [rbp-B8h]
  int v30[2]; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v31; // [rsp+60h] [rbp-A8h]
  unsigned __int64 *v32; // [rsp+68h] [rbp-A0h]
  __int64 v33; // [rsp+70h] [rbp-98h]
  __int64 v34; // [rsp+78h] [rbp-90h]
  __int64 v35[2]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v36; // [rsp+90h] [rbp-78h]
  _BYTE v37[28]; // [rsp+A0h] [rbp-68h] BYREF

  v3 = a3;
  v27 = a3;
  *(_OWORD *)v35 = 0LL;
  memset(v37, 0, sizeof(v37));
  VaRangePhysicallyContiguous = 0;
  v34 = a3;
  v36 = 0LL;
  v6 = MiPageSizes[a3];
  Process = KeGetCurrentThread()->ApcState.Process;
  *(_QWORD *)v30 = *((_QWORD *)qword_140E2EF88 + HIWORD(Process[2].ProcessListEntry.Blink));
  MiInitializeDemandCoalesceContext((char *)v35, v6, 1uLL, 1);
  if ( (int)MiAcquireNonPagedResources(*(ULONG_PTR **)v30, MiPageSizes[v3], 1024LL, 6LL) < 0 )
  {
    return (unsigned int)-1073741670;
  }
  v8 = v6 << 12;
  p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  VadCacheAttribute = 0;
  v11 = 0LL;
  v29 = &Process[2].ReadyListHead.Blink;
  v12 = 0;
  v28 = 0;
  v13 = &a1[2 * a2];
  v14 = ~(v8 - 1);
  v32 = v13;
  v33 = v14;
LABEL_3:
  if ( a1 >= v13 )
  {
    v24 = 0;
  }
  else
  {
    if ( !(a1[1] % v8) )
    {
      v15 = *a1;
      if ( (v14 & *a1) == *a1 )
      {
        if ( v11 )
        {
          if ( v15 >= (*(unsigned int *)(v11 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 32) << 32)) << 12
            && v15 <= (((*(unsigned int *)(v11 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 33) << 32)) << 12) | 0xFFF) )
          {
LABEL_15:
            if ( v12 )
            {
              v18 = v12 - 1;
            }
            else
            {
              v18 = MiThreadIdealNode(p_Blink, 0LL);
            }
            v19 = v15 + a1[1];
            v31 = v19;
            while ( 1 )
            {
              if ( v15 >= v19 )
              {
                v13 = v32;
                a1 += 2;
                v14 = v33;
                goto LABEL_3;
              }
              if ( !(unsigned int)MiQueryVaPhysicalContiguity(p_Blink, v15, v3, 1) )
              {
                CurrentIrql = KeGetCurrentIrql();
                if ( CurrentIrql != 2 )
                {
                  __writecr8(2uLL);
                }
                if ( KiIrqlFlags )
                {
                  LOBYTE(v20) = 2;
                  KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v20);
                }
                LargePage = MiGetLargePage(
                              *(ULONG_PTR **)v30,
                              v15,
                              v27,
                              v18,
                              VadCacheAttribute,
                              20,
                              (unsigned __int64)v35,
                              0LL);
                v23 = LargePage;
                if ( LargePage )
                {
                  MiConvertLargeActivePageToChain(LargePage);
                }
                if ( KiIrqlFlags )
                {
                  KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
                }
                __writecr8(CurrentIrql);
                if ( !v23 )
                {
                  v24 = -1073741801;
                  goto LABEL_39;
                }
                LODWORD(v3) = v27;
                VaRangePhysicallyContiguous = MiMakeVaRangePhysicallyContiguous((__int64)v29, v15, v27, v23);
              }
              v19 = v31;
              v15 += v8;
              p_Blink = (__int64)v29;
              VadCacheAttribute = v28;
            }
          }
          MiUnlockAndDereferenceVadShared(v11);
        }
        v16 = MiObtainReferencedVadEx(*a1, 2, (int *)&VaRangePhysicallyContiguous);
        v11 = v16;
        if ( v16 )
        {
          if ( v15 + a1[1] - 1 > (((*(unsigned int *)(v16 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v16 + 33) << 32)) << 12) | 0xFFF) )
          {
            v24 = -1073741800;
          }
          else
          {
            if ( MiVadSupportsPhysicalContiguityQuery(*(_DWORD *)(v16 + 48)) && MiVadPagesTradable(v11) )
            {
              VadCacheAttribute = MiGetVadCacheAttribute(v17);
              p_Blink = (__int64)v29;
              v12 = (*(_DWORD *)(v11 + 48) >> 10) & 0x7F;
              v28 = VadCacheAttribute;
              goto LABEL_15;
            }
            v24 = -1073741637;
          }
          goto LABEL_40;
        }
        v24 = VaRangePhysicallyContiguous;
        goto LABEL_41;
      }
    }
    v24 = -1073741811;
  }
LABEL_39:
  if ( v11 )
  {
LABEL_40:
    MiUnlockAndDereferenceVadShared(v11);
  }
LABEL_41:
  MiReleaseNonPagedResources(*(__int64 *)v30, MiPageSizes[v34]);
  return v24;
}
