/*
 * XREFs of PopProcessorInformation
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     KeGetPrcb
 *     KeQueryGroupAffinity
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 *     PpmPerfGetCurrentState
 */

__int64 __fastcall PopProcessorInformation(__int64 a1, __int64 a2, USHORT a3, _DWORD *a4)
{
  _DWORD *v5; // r15
  __int64 v6; // rdi
  KAFFINITY GroupAffinity; // rsi
  unsigned int v8; // r13d
  unsigned int v9; // ebx
  unsigned int v10; // r15d
  unsigned int v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  __int64 Prcb; // [rsp+30h] [rbp-48h]

  v5 = a4;
  LOWORD(v6) = a3;
  GroupAffinity = KeQueryGroupAffinity(a3);
  v8 = __popcnt(GroupAffinity);
  v9 = 0;
  if ( 24 * v8 > 0x600 )
  {
    if ( v5 )
    {
      *v5 = 0;
    }
    return (unsigned int)-1073741789;
  }
  else
  {
    if ( v8 )
    {
      v10 = 0;
      PfLockSharedAcquire((struct _KTHREAD *)&PpmIdlePolicyLock);
      while ( 1 )
      {
        v11 = (unsigned __int16)v6 + 1;
        while ( !GroupAffinity )
        {
          v6 = (unsigned __int16)(v6 + 1);
          if ( (unsigned int)v6 >= v11 )
          {
            goto LABEL_15;
          }
          GroupAffinity = *(_QWORD *)(8 * v6 + 8);
        }
        _BitScanForward64((unsigned __int64 *)&v12, GroupAffinity);
        GroupAffinity &= ~(1LL << v12);
        if ( v10 >= v8 )
        {
          break;
        }
        Prcb = KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * (unsigned __int16)v6 + (unsigned int)(unsigned __int8)v12));
        *(_DWORD *)(a1 + 24LL * v10) = *(unsigned __int8 *)(Prcb + 209);
        PpmPerfGetCurrentState(
          Prcb,
          (_DWORD *)(a1 + 8 + 24LL * v10),
          (unsigned int *)(a1 + 12 + 24LL * v10),
          0LL,
          0LL,
          0LL);
        v13 = *(_QWORD *)(Prcb + 35392);
        if ( v13 )
        {
          v14 = *(_DWORD *)(v13 + 456);
        }
        else
        {
          v14 = *(_DWORD *)(Prcb + 68);
        }
        *(_DWORD *)(a1 + 24LL * v10 + 4) = v14;
        v15 = *(_QWORD *)(Prcb + 35008);
        if ( v15 )
        {
          *(_DWORD *)(a1 + 24LL * v10 + 16) = *(_DWORD *)(v15 + 40);
          v16 = *(_DWORD *)(v15 + 24) + 1;
        }
        else
        {
          *(_DWORD *)(a1 + 24LL * v10 + 16) = 0;
          v16 = 0;
        }
        *(_DWORD *)(a1 + 24LL * v10++ + 20) = v16;
      }
LABEL_15:
      PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
      v5 = a4;
    }
    *v5 = 24 * v8;
  }
  return v9;
}
