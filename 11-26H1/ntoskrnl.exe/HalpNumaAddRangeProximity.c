/*
 * XREFs of HalpNumaAddRangeProximity
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     HalpCheckSratMemoryRanges
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     HalpNumaQueryProximityNode
 *     memmove
 *     qsort
 */

__int64 __fastcall HalpNumaAddRangeProximity(unsigned __int64 a1, __int64 a2, int a3)
{
  int ProximityNode; // ebx
  KIRQL v6; // al
  KIRQL v7; // r15
  __int64 i; // rcx
  __int64 v9; // rbx
  int v11; // eax
  void *v12; // rax
  void *v13; // rsi
  __int64 v14; // rcx
  int v15; // ecx
  __int64 v16; // rdx
  unsigned int v17; // r9d
  __int64 v18; // rcx
  int v19; // [rsp+30h] [rbp-69h] BYREF
  __int64 v20; // [rsp+38h] [rbp-61h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-59h] BYREF
  __int64 v22; // [rsp+48h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v23[2]; // [rsp+50h] [rbp-49h] BYREF
  __int64 *v24; // [rsp+70h] [rbp-29h]
  __int64 v25; // [rsp+78h] [rbp-21h]
  unsigned __int64 *v26; // [rsp+80h] [rbp-19h]
  __int64 v27; // [rsp+88h] [rbp-11h]
  __int64 *v28; // [rsp+90h] [rbp-9h]
  __int64 v29; // [rsp+98h] [rbp-1h]
  __int64 *v30; // [rsp+A0h] [rbp+7h]
  __int64 v31; // [rsp+A8h] [rbp+Fh]

  LOWORD(v19) = 0;
  if ( (unsigned int)dword_140E024B8 > 5 && tlgKeywordOn((__int64)&dword_140E024B8, 0x400000000000LL) )
  {
    v20 = 0x1000000LL;
    v24 = &v20;
    v25 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E024B8, (unsigned __int8 *)&byte_140046007, 0LL, 0LL, 3u, v23);
  }
  HalpCheckSratMemoryRanges(a1);
  if ( a3 == -1 )
  {
    return 0;
  }
  else
  {
    ProximityNode = HalpNumaQueryProximityNode(a3, (unsigned __int16 *)&v19);
    if ( ProximityNode < 0 )
    {
LABEL_13:
      if ( (unsigned int)dword_140E024B8 > 5 && tlgKeywordOn((__int64)&dword_140E024B8, 0x400000000000LL) )
      {
        v19 = ProximityNode;
        v24 = (__int64 *)&v19;
        v25 = 4LL;
        v26 = &v21;
        v21 = a1;
        v28 = &v20;
        v27 = 8LL;
        v30 = &v22;
        LODWORD(v20) = a3;
        v29 = 4LL;
        v22 = 0x1000000LL;
        v31 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E024B8,
          (unsigned __int8 *)&dword_140045F44,
          0LL,
          0LL,
          6u,
          v23);
      }
    }
    else
    {
      v6 = ExAcquireSpinLockExclusive(&HalpNumaMemoryRangeLock);
      v7 = v6;
      for ( i = 0LL; (unsigned int)i < HalpNumaMemoryRangeCount; i = (unsigned int)(i + 1) )
      {
        if ( *((_QWORD *)HalpNumaMemoryRanges + 2 * (unsigned int)i) == a1 )
        {
          v9 = *((unsigned __int16 *)HalpNumaMemoryRanges + 8 * (unsigned int)i + 4);
          ExReleaseSpinLockExclusive(&HalpNumaMemoryRangeLock, v6);
          if ( *(_DWORD *)(*(_QWORD *)(HalpNumaConfig + 24) + 4 * v9) == a3 )
          {
            return 0;
          }
          ProximityNode = -1073741800;
          goto LABEL_13;
        }
      }
      v11 = HalpNumaMaxMemoryRangeCount;
      if ( HalpNumaMemoryRangeCount >= (unsigned int)HalpNumaMaxMemoryRangeCount )
      {
        HalpNumaMaxMemoryRangeCount += 5;
        v12 = (void *)HalpMmAllocCtxAlloc(i, (unsigned int)(16 * (v11 + 5) + 16));
        v13 = v12;
        if ( !v12 )
        {
          HalpNumaMaxMemoryRangeCount -= 5;
          ExReleaseSpinLockExclusive(&HalpNumaMemoryRangeLock, v7);
          ProximityNode = -1073741670;
          goto LABEL_13;
        }
        memmove(v12, HalpNumaMemoryRanges, 16LL * (unsigned int)HalpNumaMemoryRangeCount);
        if ( HalpNumaDynamicMemoryRanges )
        {
          HalpMmAllocCtxFree(v14, (__int64)HalpNumaMemoryRanges);
        }
        HalpNumaDynamicMemoryRanges = 1;
        HalpNumaMemoryRanges = v13;
      }
      v15 = (unsigned __int16)v19;
      v16 = 2LL * (unsigned int)HalpNumaMemoryRangeCount++;
      v17 = HalpNumaMemoryRangeCount;
      *((_QWORD *)HalpNumaMemoryRanges + v16) = a1;
      *((_DWORD *)HalpNumaMemoryRanges + 2 * v16 + 2) = v15;
      qsort(HalpNumaMemoryRanges, v17, 0x10uLL, (int (__cdecl *)(const void *, const void *))HalpNodeCostSort);
      v18 = 2LL * (unsigned int)HalpNumaMemoryRangeCount;
      *((_QWORD *)HalpNumaMemoryRanges + v18) = -1LL;
      *((_DWORD *)HalpNumaMemoryRanges + 2 * v18 + 2) = 0;
      ExReleaseSpinLockExclusive(&HalpNumaMemoryRangeLock, v7);
    }
  }
  return (unsigned int)ProximityNode;
}
