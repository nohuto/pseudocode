/*
 * XREFs of MiDecommitHandleProtoFormatPte
 * Callers:
 *     MiDecommitPages
 *     MiDeleteVa
 * Callees:
 *     MiDecrementCloneBlockReference
 *     MiDecrementCombinedPteEx
 *     MiGetPrototypePteDirect
 *     MiGetSharedProtosAtDpc
 *     MiIsPrototypePteVadLookup
 *     MiLocateCloneAddress
 */

void __fastcall MiDecommitHandleProtoFormatPte(__int64 a1, unsigned __int64 a2)
{
  int v2; // r9d
  int v4; // r10d
  _KPROCESS *Process; // rdi
  int v6; // eax
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rsi
  _QWORD *CloneAddress; // rax
  int v10; // eax
  unsigned __int64 v11; // rax
  char v12; // r9
  int v13; // r10d
  __int64 v14; // rsi
  unsigned __int64 PrototypePteDirect; // rbp
  _KPROCESS *v16; // rcx
  unsigned __int64 CycleTime; // rax
  unsigned int v18; // r15d
  __int64 i; // rdi
  int v20; // r14d
  unsigned __int64 v21; // rcx
  __int64 v22; // rdi
  __int64 SharedProtosAtDpc; // rax
  unsigned __int64 v24; // rcx

  v2 = *(_DWORD *)(a1 + 112);
  if ( (v2 & 8) == 0 )
  {
    v4 = *(_DWORD *)(a1 + 100) & 0xF0;
    if ( v4 )
    {
      Process = 0LL;
      if ( v4 == 32 && (a2 & 0x400000000000000LL) != 0 )
      {
        ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
        goto LABEL_13;
      }
    }
    else
    {
      Process = KeGetCurrentThread()->ApcState.Process;
    }
    if ( (a2 & 0x400) != 0 && ((a2 >> 12) & 0x3FFFFFFFFFFLL) == 0x3FFFFFFFFFFLL || (a2 & 0x800) == 0 )
    {
      if ( !Process )
      {
        if ( (v2 & 2) != 0 )
        {
          ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
        }
        else if ( v4 == 48 )
        {
          ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
        }
        else
        {
          v14 = *(_QWORD *)(a1 + 40);
          if ( (*(_DWORD *)(v14 + 56) & 0x20) != 0 )
          {
            PrototypePteDirect = MiGetPrototypePteDirect(a2);
            v16 = KeGetCurrentThread()->ApcState.Process;
            CycleTime = v16[1].CycleTime;
            if ( !CycleTime || (v16[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
            {
              v18 = -1;
            }
            else
            {
              v18 = *(_DWORD *)(CycleTime + 8);
            }
            for ( i = v14 + 128; i; i = *(_QWORD *)(i + 16) )
            {
              v20 = *(_DWORD *)(i + 32);
              v21 = *(_QWORD *)(i + 8);
              if ( PrototypePteDirect < v21 || PrototypePteDirect >= v21 + 8LL * *(unsigned int *)(i + 44) )
              {
                if ( (*(_DWORD *)(i + 32) & 0x20000) == 0 )
                {
                  continue;
                }
                if ( (*(_DWORD *)(v14 + 56) & 8) == 0 )
                {
                  continue;
                }
                if ( (*(_DWORD *)(v14 + 56) & 0x20) == 0 )
                {
                  continue;
                }
                SharedProtosAtDpc = MiGetSharedProtosAtDpc(v14, v18, i);
                if ( !SharedProtosAtDpc )
                {
                  continue;
                }
                v24 = *(_QWORD *)(SharedProtosAtDpc + 72);
                if ( PrototypePteDirect < v24 || PrototypePteDirect >= v24 + 8LL * *(unsigned int *)(i + 44) )
                {
                  continue;
                }
              }
              if ( (v20 & 0x38) != 0 )
              {
                ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
              }
              goto LABEL_13;
            }
          }
        }
        goto LABEL_13;
      }
      if ( Process[1].IdealProcessorAssignmentBlock )
      {
        LOBYTE(v6) = MiIsPrototypePteVadLookup(a2);
        if ( !v6 )
        {
          v8 = MiGetPrototypePteDirect(v7);
          CloneAddress = MiLocateCloneAddress((__int64)Process, v8);
          if ( CloneAddress )
          {
            v10 = MiDecrementCloneBlockReference((ULONG_PTR)CloneAddress, v8, (__int64)Process);
            goto LABEL_11;
          }
        }
      }
    }
    else
    {
      v11 = MiGetPrototypePteDirect(a2);
      if ( Process )
      {
        v10 = MiDecrementCombinedPteEx(*(_QWORD *)(a1 + 32), v11, 0);
LABEL_11:
        if ( v10 == 3 )
        {
LABEL_12:
          ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
          goto LABEL_13;
        }
LABEL_36:
        if ( v10 == 5 )
        {
          ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
        }
        goto LABEL_13;
      }
      if ( v13 == 48 || (v12 & 0x20) == 0 )
      {
        ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
      }
      v22 = **(_QWORD **)(((v11 - 32) & 0xFFFFFFFFFFFFF000uLL) + 0x10);
      v10 = MiDecrementCombinedPteEx(*(_QWORD *)(a1 + 32), v11, 0);
      if ( v10 != 3 )
      {
        goto LABEL_36;
      }
      if ( v22 == *(_QWORD *)(a1 + 8) )
      {
        goto LABEL_12;
      }
    }
LABEL_13:
    **(_QWORD **)(a1 + 64) = *(_QWORD *)(a1 + 128);
    if ( !*(_QWORD *)(a1 + 128) )
    {
      ++*(_DWORD *)(a1 + 96);
    }
  }
}
