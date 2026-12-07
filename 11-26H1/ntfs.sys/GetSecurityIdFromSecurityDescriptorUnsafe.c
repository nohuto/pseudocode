/*
 * XREFs of GetSecurityIdFromSecurityDescriptorUnsafe
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsUpgradeSecurity
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedFcb
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsAddRecords
 *     NtOfsLookupSecurityDescriptorInIndex
 *     NtOfsPutData
 *     NtOfsQueryLength
 *     NtOfsSetLength
 */

__int64 __fastcall GetSecurityIdFromSecurityDescriptorUnsafe(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rsi
  int v5; // ebx
  _DWORD *v6; // r15
  _QWORD *v7; // r12
  __int64 Length; // rax
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // rbx
  __int64 v11; // r8
  unsigned __int64 v12; // rdx
  unsigned int v13; // ebx
  _QWORD v15[4]; // [rsp+38h] [rbp-80h] BYREF
  _QWORD v16[12]; // [rsp+58h] [rbp-60h] BYREF

  v4 = a1 + 13;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a1[13] + 104LL) + 184LL), *(_QWORD *)(a1[13] + 104LL), 0);
  v5 = *(_DWORD *)(*v4 + 4496LL);
  NtOfsLookupSecurityDescriptorInIndex(a1, (_DWORD *)a2);
  v6 = (_DWORD *)(a2 + 12);
  if ( !*(_DWORD *)(a2 + 12) )
  {
    if ( (*(_DWORD *)(*v4 + 4LL) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x1F1750u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2037584LL);
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*v4 + 104LL) + 184LL), 0);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*v4 + 104LL), 0);
    v7 = v4;
    if ( v5 != *(_DWORD *)(*v4 + 4496LL) )
    {
      NtOfsLookupSecurityDescriptorInIndex(a1, (_DWORD *)a2);
      if ( *v6 )
      {
        goto LABEL_12;
      }
      v7 = a1 + 13;
    }
    *v6 = (*(_DWORD *)(*v4 + 4496LL))++;
    Length = NtOfsQueryLength(*(_QWORD *)(*v4 + 104LL));
    v9 = Length & 0xFFFFFFFFFFFBFFFFuLL;
    v10 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFFFFF0uLL;
    *(_QWORD *)(a2 + 16) = v10;
    v11 = *(unsigned int *)(a2 + 24);
    v12 = v10;
    if ( 0x40000 - (((Length & 0xFFFBFFFF) + 15) & 0x3FFF0) < (((_DWORD)v11 + 15) & 0xFFFFFFF0) + 20 )
    {
      v10 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFC0000uLL;
      v12 = v10 + 0x80000;
      *(_QWORD *)(a2 + 16) = v10 + 0x80000;
      LODWORD(v10) = v10 + 0x40000;
      v4 = v7;
    }
    NtOfsSetLength((__int64)a1, *(_QWORD *)(*v4 + 104LL), v12 + v11 + 0x40000);
    v13 = v10 - v9;
    NtOfsPutData((__int64)a1, *(_QWORD *)(*v4 + 104LL), v9 + 0x40000, v13, 0LL);
    NtOfsPutData((__int64)a1, *(_QWORD *)(*v4 + 104LL), v9, v13, 0LL);
    NtOfsPutData((__int64)a1, *(_QWORD *)(*v4 + 104LL), *(_QWORD *)(a2 + 16), *(_DWORD *)(a2 + 24), (char *)(a2 + 8));
    NtOfsPutData(
      (__int64)a1,
      *(_QWORD *)(*v4 + 104LL),
      *(_QWORD *)(a2 + 16) + 0x40000LL,
      *(_DWORD *)(a2 + 24),
      (char *)(a2 + 8));
    v15[0] = 4LL;
    v15[1] = a2 + 12;
    v15[2] = 20LL;
    v15[3] = a2 + 8;
    NtOfsAddRecords(a1, *(_QWORD *)(*v4 + 112LL), 1LL, (__int64)v15);
    v16[0] = 8LL;
    v16[1] = a2 + 8;
    v16[2] = 20LL;
    v16[3] = a2 + 8;
    NtOfsAddRecords(a1, *(_QWORD *)(*v4 + 120LL), 1LL, (__int64)v16);
  }
LABEL_12:
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a1[13] + 104LL) + 184LL), 0);
  return *(unsigned int *)(a2 + 12);
}
