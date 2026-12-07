/*
 * XREFs of MiAddPhysicalMemory
 * Callers:
 *     MiAddPhysicalMemoryChunks
 *     MiCreateFileOnlyPfns
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     KeConfigureDynamicMemory
 *     memset_0
 *     MiAcquireAddMemoryLocks
 *     MiAcquireAddMemoryResources
 *     MiCompleteMemoryAddition
 *     MiIsExtentDangling
 *     MiLockDynamicMemoryShared
 *     MiLogAddPhysicalMemory
 *     MiMapNewPfns
 *     MiMemoryRangeAlreadyExists
 *     MiReapFileOnlyPfns
 *     MiReleaseAddMemoryLocks
 *     MiReturnAddMemoryResources
 *     MiUnlockDynamicMemoryShared
 *     MiUnmapPfns
 *     MiValidateAddPhysicalMemoryParameters
 */

__int64 __fastcall MiAddPhysicalMemory(ULONG_PTR *a1, _DWORD *a2, _DWORD *a3, int a4, __int64 a5)
{
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  ULONG_PTR v14; // rax
  int v15; // ebx
  int v16; // eax
  ULONG_PTR IsExtentDangling; // rax
  unsigned __int64 v18; // rcx
  ULONG_PTR v19; // rcx
  int v20; // eax
  int v21; // eax
  int v22[4]; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v23[2]; // [rsp+40h] [rbp-E8h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+50h] [rbp-D8h]
  ULONG_PTR v25; // [rsp+58h] [rbp-D0h]
  ULONG_PTR v26; // [rsp+60h] [rbp-C8h]
  unsigned int v27; // [rsp+68h] [rbp-C0h]
  _DWORD *v28; // [rsp+78h] [rbp-B0h]
  __int64 v29; // [rsp+A8h] [rbp-80h]
  _QWORD v30[8]; // [rsp+B0h] [rbp-78h] BYREF

  memset_0(v23, 0, 0xB0uLL);
  result = MiValidateAddPhysicalMemoryParameters(a1, a2, a3, a4, a5, (__int64)v23);
  if ( (int)result < 0 )
  {
    return result;
  }
  CurrentThread = KeGetCurrentThread();
  v11 = 0LL;
  v29 = 0LL;
  do
  {
    v12 = 3 * v11++;
    v13 = &v30[v12];
    v30[v12 + 1] = v13;
    *v13 = v13;
  }
  while ( v11 != 2 );
  MiReapFileOnlyPfns(0);
  if ( (v27 & 2) == 0 )
  {
    MiAcquireAddMemoryLocks((__int64)v23);
    if ( LOBYTE(stru_140E2D510.ThreadLock) )
    {
      IsExtentDangling = MiIsExtentDangling(BugCheckParameter2, v26, v27);
      if ( IsExtentDangling >= BugCheckParameter2 && IsExtentDangling < v25 )
      {
        goto LABEL_7;
      }
    }
    if ( (v27 & 0x40000) == 0 )
    {
      if ( qword_140E2DAE0 == qword_140E3D790 )
      {
        goto LABEL_34;
      }
      if ( v26 > qword_140E2DAE0 - qword_140E3D790 )
      {
        if ( (v27 & 0x100000) != 0 )
        {
          v16 = -1073741585;
          v22[0] = -1073741585;
LABEL_16:
          v15 = v16;
          goto LABEL_47;
        }
        if ( (v27 & 0x1000) != 0 )
        {
          v18 = -262144LL;
        }
        else
        {
          v18 = (-(__int64)((v27 & 0x800) != 0) & 0xFFFFFFFFFFFFFE01uLL) - 1;
        }
        v19 = (qword_140E2DAE0 - qword_140E3D790) & v18;
        v26 = v19;
        if ( !v19 )
        {
LABEL_34:
          v22[0] = -1073741637;
          v16 = -1073741637;
          goto LABEL_16;
        }
        v25 = BugCheckParameter2 + v19;
      }
    }
    if ( (unsigned int)MiMemoryRangeAlreadyExists(BugCheckParameter2, v25) )
    {
      goto LABEL_7;
    }
    v22[0] = MiAcquireAddMemoryResources((__int64)v23);
    v15 = v22[0];
    if ( v22[0] < 0 )
    {
      goto LABEL_47;
    }
    v22[0] = MiMapNewPfns((__int64)v23);
    v15 = v22[0];
    if ( v22[0] < 0 )
    {
      goto LABEL_47;
    }
    if ( (v27 & 0x400) == 0 )
    {
      MiReleaseAddMemoryLocks((__int64)v23);
      v22[0] = KeConfigureDynamicMemory(BugCheckParameter2, v25 - 1, 0);
      v15 = v22[0];
      if ( v22[0] >= 0 )
      {
        v20 = KeConfigureDynamicMemory(BugCheckParameter2, v25 - 1, 1u);
        v15 = v20;
        v22[0] = v20;
        if ( v20 < 0 )
        {
          KeBugCheckEx(0x1Au, 0x515A1uLL, BugCheckParameter2, v25 - 1, v20);
        }
      }
      MiAcquireAddMemoryLocks((__int64)v23);
      if ( v15 < 0 )
      {
        MiUnmapPfns((__int64)v23);
        goto LABEL_47;
      }
    }
    MiCompleteMemoryAddition((__int64)v23);
    goto LABEL_46;
  }
  v14 = MiIsExtentDangling(BugCheckParameter2, v26, v27);
  if ( v14 >= BugCheckParameter2 && v14 < v25 )
  {
    goto LABEL_7;
  }
  if ( (*(_DWORD *)(**(_QWORD **)v28 + 56LL) & 0x20) != 0 && (MiFlags & 0x4000) != 0 )
  {
    if ( (MiFlags & 0x10000) == 0 )
    {
      BYTE2(stru_140E2D510.ThreadLock) = 1;
      v15 = -1073741637;
      goto LABEL_8;
    }
    v16 = KeConfigureDynamicMemory(BugCheckParameter2, v25 - 1, 0);
    v22[0] = v16;
    if ( v16 < 0 )
    {
      if ( v16 == -1073741637 )
      {
        BYTE2(stru_140E2D510.ThreadLock) = 1;
      }
      goto LABEL_16;
    }
    v28[9] |= 1u;
  }
  MiLockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
  if ( (unsigned int)MiMemoryRangeAlreadyExists(BugCheckParameter2, v25) )
  {
    MiUnlockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
LABEL_7:
    v15 = -1073741800;
LABEL_8:
    v22[0] = v15;
    goto LABEL_47;
  }
  LOBYTE(stru_140E2D510.ThreadLock) = 1;
  MiUnlockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
  v22[0] = MiMapNewPfns((__int64)v23);
  v15 = v22[0];
  if ( v22[0] >= 0 )
  {
LABEL_46:
    v15 = 0;
    *(_QWORD *)a3 = v26 << 12;
    v22[0] = 0;
  }
LABEL_47:
  if ( v28 )
  {
    if ( (v28[9] & 1) != 0 && (MiFlags & 0x4000) != 0 )
    {
      v21 = KeConfigureDynamicMemory(BugCheckParameter2, v25 - 1, ((v15 >> 31) & 7u) + 1);
      if ( v21 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x515A1uLL, BugCheckParameter2, v25 - 1, v21);
      }
    }
  }
  MiReturnAddMemoryResources(v23);
  if ( *(_QWORD *)&qword_140E369A0 && **(_DWORD **)&qword_140E369A0 && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 256LL) )
  {
    MiLogAddPhysicalMemory(v27, (unsigned __int16 *)a1, (__int64)a2, (__int64)a3, v27, (__int64)v22);
  }
  return (unsigned int)v15;
}
