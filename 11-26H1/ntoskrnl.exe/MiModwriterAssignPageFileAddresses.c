/*
 * XREFs of MiModwriterAssignPageFileAddresses
 * Callers:
 *     MiGatherPagefilePages
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCanPfnOriginalPteBeLost
 *     MiMakePageFilePte
 *     MiPageToNode
 *     MiUpdatePfnBackingStore
 */

__int16 __fastcall MiModwriterAssignPageFileAddresses(__int64 a1)
{
  __int64 v1; // r14
  unsigned int v3; // r13d
  ULONG_PTR *v4; // r12
  int v5; // ebx
  unsigned int v6; // eax
  ULONG_PTR v7; // rcx
  int v8; // edx
  __int64 v9; // rsi
  unsigned __int8 CurrentIrql; // bp
  unsigned int v11; // edi
  __int64 v12; // r11
  __int64 v13; // r10
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // r8
  unsigned __int64 PageFilePte; // rdx
  __int64 v18; // r14
  __int16 result; // ax
  __int64 v20; // rcx
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // r9
  __int64 v23; // r8
  __int64 v24; // [rsp+20h] [rbp-68h] BYREF
  __int64 v25; // [rsp+28h] [rbp-60h]
  __int64 v26; // [rsp+30h] [rbp-58h]
  unsigned int v28; // [rsp+98h] [rbp+10h]
  unsigned int v29; // [rsp+A0h] [rbp+18h]
  __int64 v30; // [rsp+A8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 24);
  v3 = 0;
  v26 = v1;
  v4 = (ULONG_PTR *)(v1 + 152);
  v30 = *(_QWORD *)(v1 + 64);
  v25 = *(_QWORD *)(v30 + 224);
  v29 = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(v1 + 144) = v29 << 12;
  *(_DWORD *)(v1 + 44) = v29 << 12;
  *(_DWORD *)(v1 + 48) = *(_DWORD *)(a1 + 16);
  v5 = MiPageToNode(*(_QWORD *)(v1 + 152)) + 1;
  v6 = *(_DWORD *)(a1 + 4);
  v28 = v6;
  do
  {
    v7 = *v4;
    if ( *v4 != qword_140E363F8 )
    {
      v8 = 0;
      v9 = 48 * v7 - 0x220000000000LL;
      if ( v5 && v5 != (unsigned int)MiPageToNode(v7) + 1 )
      {
        v5 = 0;
      }
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v8) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v8);
      }
      v11 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v11 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v11);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v9 + 24) < 0 );
      }
      if ( (*(_BYTE *)(v9 + 34) & 0x10) == 0 || !MiCanPfnOriginalPteBeLost(v9) )
      {
        if ( (*(_BYTE *)(v30 + 172) & 0x40) != 0 )
        {
          v12 = *(_QWORD *)(v9 + 16);
          v24 = v12;
          v13 = *(_QWORD *)(v25 + 8LL * *(unsigned int *)(v25 + 1316) + 22304);
          v14 = v12;
          if ( (unsigned __int64)&v24 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)&v24 <= 0xFFFFF6FB7DBED7F8uLL )
          {
            v20 = v24;
            if ( (v24 & 1) != 0
              && ((v24 & 0x20) == 0 || (v24 & 0x42) == 0)
              && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
            {
              Process = KeGetCurrentThread()->ApcState.Process;
              if ( Process->AddressPolicy != 1 )
              {
                KernelWaitTime = Process[2].KernelWaitTime;
                if ( KernelWaitTime )
                {
                  v23 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)&v24 >> 3) & 0x1FF));
                  if ( (v23 & 0x20) != 0 )
                  {
                    v20 = v24 | 0x20;
                  }
                  v14 = v20 | 0x42;
                  if ( (v23 & 0x42) == 0 )
                  {
                    v14 = v20;
                  }
                }
              }
            }
          }
          v24 = v14 & ((v14 & 0x400) != 0 ? -5LL : -65537LL);
          v15 = v24;
          if ( (v12 & 0x400) == 0 )
          {
            v15 = v24 & 0xFFFFFFFFFFFFFFF3uLL;
          }
          if ( v13 )
          {
            v16 = *(unsigned __int16 *)(v13 + 172);
            if ( v15 )
            {
              if ( qword_140E2DB00 )
              {
                if ( (v15 & 0x10) != 0 )
                {
                  LODWORD(v15) = v15 & 0xFFFFFFEF;
                }
                else
                {
                  LODWORD(v15) = qword_140E2DB08 & v15;
                }
              }
              if ( qword_140E2DB00 )
              {
                if ( (qword_140E2DB00 & ((unsigned int)v15 | 0x400000000LL)) != 0 )
                {
                  PageFilePte = (unsigned int)v15 | 0x400000010LL;
                }
                else
                {
                  PageFilePte = qword_140E2DB00 | (unsigned int)v15 | 0x400000000LL;
                }
              }
              else
              {
                PageFilePte = (unsigned int)v15 | 0x400000000LL;
              }
            }
            else
            {
              PageFilePte = MiMakePageFilePte(4u);
            }
            v15 = (v16 << 12) ^ (PageFilePte ^ (v16 << 12)) & 0xFFFFFFFFFFFF0FFFuLL;
          }
          *(_QWORD *)(v9 + 16) = v15;
        }
        else
        {
          MiUpdatePfnBackingStore(v9, v30, v28);
        }
      }
      _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      v6 = v28;
    }
    ++v6;
    ++v4;
    ++v3;
    v28 = v6;
  }
  while ( v3 < v29 );
  v18 = v26;
  *(_DWORD *)(a1 + 20) = v5;
  result = 8 * (dword_140FC021C + 6);
  *(_WORD *)(v18 + 112) = result;
  return result;
}
