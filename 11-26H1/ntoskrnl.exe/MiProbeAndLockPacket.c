/*
 * XREFs of MiProbeAndLockPacket
 * Callers:
 *     MiProbeAndLockPages
 *     MmLockPhysicalPagesByVa
 * Callees:
 *     MiFaultInProbeAddress
 *     MiLockPageLeafPageTable
 *     MiLockProbePacketWorkingSet
 *     MiProbeLeafPteAccess
 *     MiProbeLockFrame
 *     MiProbePacketContended
 *     MiSetProbePagesAhead
 *     MiUnlockProbePacketWorkingSet
 */

__int64 __fastcall MiProbeAndLockPacket(__int64 a1)
{
  int v1; // ebp
  unsigned int v2; // esi
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rax
  __int64 v6; // r9
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  _QWORD *v13; // rdx
  __int64 v14; // r9
  __int64 result; // rax
  __int64 v16; // rax
  _QWORD *v17; // rcx
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // rax
  int v20; // [rsp+70h] [rbp+8h] BYREF

  v1 = 0;
  v2 = 0;
  do
  {
    if ( (*(_QWORD *)(a1 + 96) & 0x200000000000000LL) == 0 )
    {
      **(_QWORD **)(a1 + 56) = -1LL;
    }
    v4 = 1LL;
    if ( (*(_DWORD *)(a1 + 104) & 1) != 0
      && (v5 = *(_QWORD *)(a1 + 8), v5 >= *(_QWORD *)(a1 + 160))
      && v5 <= *(_QWORD *)(a1 + 168) )
    {
      if ( (v1 & 0x3F) == 0 && v1 && MiProbePacketContended(a1) )
      {
        goto LABEL_54;
      }
      v6 = *(_QWORD *)(a1 + 176);
      if ( v6 == -1 )
      {
        v7 = *(_QWORD *)(a1 + 24);
        v8 = *(_QWORD *)v7;
        if ( v7 >= 0xFFFFF6FB7DBED000uLL
          && v7 <= 0xFFFFF6FB7DBED7F8uLL
          && (v8 & 1) != 0
          && ((v8 & 0x20) == 0 || (v8 & 0x42) == 0)
          && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
        {
          Process = KeGetCurrentThread()->ApcState.Process;
          if ( Process->AddressPolicy != 1 )
          {
            KernelWaitTime = Process[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v7 >> 3) & 0x1FF)) & 0x20) != 0 )
              {
                v8 |= 0x20uLL;
              }
            }
          }
        }
        v9 = (v8 >> 12) & 0xFFFFFFFFFFLL;
      }
      else
      {
        v9 = v6 + ((*(_QWORD *)(a1 + 8) - *(_QWORD *)(a1 + 160)) >> 12);
      }
      *(_QWORD *)(a1 + 144) = v9;
      if ( v9 > qword_140E2DB60 || (*(_QWORD *)(48 * v9 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0 )
      {
        v10 = *(_QWORD *)(a1 + 168) + 1LL;
        if ( *(_QWORD *)(a1 + 16) <= v10 )
        {
          v10 = *(_QWORD *)(a1 + 16);
        }
        v11 = (v10 - (*(_QWORD *)(a1 + 8) & 0xFFFFFFFFFFFFF000uLL)) >> 12;
        if ( v11 > 1 )
        {
          v12 = 512 - (v9 & 0x1FF);
          if ( v11 <= v12 )
          {
            v12 = v11;
          }
          if ( v6 == -1 )
          {
            v13 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
            if ( v12 > 1 )
            {
              do
              {
                v14 = (*v13 >> 12) & 0xFFFFFFFFFFLL;
                if ( v14 != v9 + 1 )
                {
                  break;
                }
                ++v13;
                ++v4;
                v9 = v14;
              }
              while ( v4 < v12 );
            }
          }
          else
          {
            v4 = v12;
          }
        }
      }
    }
    else
    {
      if ( (v1 & 0xF) == 0 && v1 && MiProbePacketContended(a1) )
      {
LABEL_54:
        MiUnlockProbePacketWorkingSet(a1);
        MiLockProbePacketWorkingSet(a1);
        goto LABEL_36;
      }
      v20 = 0;
      while ( 1 )
      {
        result = MiLockPageLeafPageTable(a1);
        if ( !*(_QWORD *)(a1 + 48) )
        {
          break;
        }
        result = MiProbeLeafPteAccess(a1, &v20);
        if ( (int)result < 0 )
        {
          return result;
        }
        if ( !v20 )
        {
          *(_QWORD *)(a1 + 144) = (*(_QWORD *)(a1 + 48) >> 12) & 0xFFFFFFFFFFLL;
          MiSetProbePagesAhead(a1);
          goto LABEL_30;
        }
        if ( v20 != 1 )
        {
          result = MiFaultInProbeAddress(a1);
          if ( (int)result < 0 )
          {
            ++dword_140E2F144;
            return result;
          }
        }
      }
      if ( (int)result < 0 )
      {
        return result;
      }
    }
LABEL_30:
    result = MiProbeLockFrame(a1, v4);
    v2 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    *(_QWORD *)(a1 + 8) += v4 << 12;
    *(_QWORD *)(a1 + 24) += 8 * v4;
    if ( (*(_QWORD *)(a1 + 96) & 0x200000000000000LL) == 0 )
    {
      v16 = *(_QWORD *)(a1 + 144);
      if ( v4 )
      {
        v17 = *(_QWORD **)(a1 + 56);
        do
        {
          *v17++ = v16++;
          --v4;
        }
        while ( v4 );
        *(_QWORD *)(a1 + 56) = v17;
      }
    }
LABEL_36:
    ++v1;
  }
  while ( *(_QWORD *)(a1 + 24) <= *(_QWORD *)(a1 + 32) );
  return v2;
}
