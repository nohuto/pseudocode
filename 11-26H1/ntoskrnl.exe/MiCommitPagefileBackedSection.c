/*
 * XREFs of MiCommitPagefileBackedSection
 * Callers:
 *     MiAllocateVirtualMemory
 * Callees:
 *     MiAddViewsForSection
 *     MiChargeSegmentCommit
 *     MiGetProtoPteAddress
 *     MiReadVadFlags
 *     MiSetProtectionOnSection
 *     MiVadPureReserve
 */

__int64 __fastcall MiCommitPagefileBackedSection(__int64 a1, ULONG_PTR a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v4; // r13
  int v6; // r12d
  int v7; // ecx
  unsigned __int64 v8; // rdi
  __int64 *ProtoPteAddress; // rbp
  __int64 result; // rax
  ULONG_PTR i; // rbx
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp+8h] BYREF
  __int64 v13; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v14; // [rsp+90h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)a1;
  v6 = *(_DWORD *)(a1 + 44);
  v14 = v2;
  BugCheckParameter2 = 0LL;
  v13 = 0LL;
  v7 = MmCompatibleProtectionMask[(unsigned __int8)MiReadVadFlags(a2) >> 5];
  if ( (v7 | v6 | 0x700) != (v7 | 0x700) )
  {
    return 3221225550LL;
  }
  v8 = v2 >> 12;
  ProtoPteAddress = (__int64 *)MiGetProtoPteAddress(a2, v4 >> 12, 0, (__int64 *)&BugCheckParameter2);
  MiGetProtoPteAddress(a2, v2 >> 12, 0, &v13);
  if ( MiVadPureReserve(a2) )
  {
    for ( i = BugCheckParameter2; ; i = *(_QWORD *)(i + 16) )
    {
      result = MiAddViewsForSection((LONG **)i, 1uLL, 4u);
      if ( (int)result < 0 )
      {
        break;
      }
      if ( i == v13 )
      {
        if ( !ProtoPteAddress )
        {
          ProtoPteAddress = (__int64 *)MiGetProtoPteAddress(a2, v4 >> 12, 0, (__int64 *)&BugCheckParameter2);
        }
        v2 = v14;
        goto LABEL_3;
      }
    }
  }
  else
  {
LABEL_3:
    if ( (unsigned int)MiChargeSegmentCommit((__int64 *)BugCheckParameter2, ProtoPteAddress, v8 - (v4 >> 12) + 1) )
    {
      return MiSetProtectionOnSection(*(_QWORD *)(a1 + 88), a2, v4, v2, v6, 0, &BugCheckParameter2, 0LL);
    }
    else
    {
      return 3221225773LL;
    }
  }
  return result;
}
