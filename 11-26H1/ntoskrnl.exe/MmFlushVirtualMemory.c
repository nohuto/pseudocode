/*
 * XREFs of MmFlushVirtualMemory
 * Callers:
 *     CMFFlushHitsFile
 *     NtFlushVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlReleaseFileForCcFlush
 *     KeAreAllApcsDisabled
 *     KeDelayExecutionThread
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiDereferenceControlAreaFile
 *     MiFindLastSubsection
 *     MiFlushAcquire
 *     MiFlushDirtyBitsToPfn
 *     MiFlushRelease
 *     MiFlushSection
 *     MiGetProtoPteAddress
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags
 *     MiReferenceControlAreaFile
 *     MiUnlockAndDereferenceVadShared
 */

__int64 __fastcall MmFlushVirtualMemory(_KPROCESS *a1, unsigned __int64 *a2, __int64 *a3, signed int *a4)
{
  unsigned __int64 v4; // rdi
  int v5; // r12d
  __int64 v6; // r15
  unsigned __int64 v7; // r13
  unsigned int v8; // ebx
  int v9; // r14d
  ULONG_PTR v10; // rax
  ULONG_PTR v11; // rsi
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdi
  __int64 VadFlags; // rax
  unsigned __int64 v15; // rdx
  __int64 v16; // r14
  signed int v17; // edi
  unsigned __int64 v18; // rcx
  signed int v19; // eax
  signed int *v20; // rdx
  __int64 result; // rax
  struct _KTHREAD *ProtoPteAddress; // rax
  __int64 LastSubsection; // r15
  __int64 *v24; // r13
  unsigned __int64 v25; // rax
  __int64 v26; // r14
  struct _KTHREAD *v27; // rbx
  struct _FILE_OBJECT *v28; // rsi
  unsigned __int64 v29; // rax
  __int64 v30; // r14
  BOOLEAN v31; // [rsp+40h] [rbp-69h]
  int v32; // [rsp+44h] [rbp-65h] BYREF
  __int64 v33; // [rsp+48h] [rbp-61h] BYREF
  unsigned __int64 v34; // [rsp+50h] [rbp-59h]
  struct _KTHREAD *CurrentThread; // [rsp+58h] [rbp-51h]
  __int64 *v36; // [rsp+60h] [rbp-49h] BYREF
  __int64 v37; // [rsp+68h] [rbp-41h]
  signed int *v38; // [rsp+70h] [rbp-39h]
  __int128 v39; // [rsp+78h] [rbp-31h] BYREF
  _OWORD v40[3]; // [rsp+88h] [rbp-21h] BYREF

  v4 = *a2;
  v5 = 0;
  v6 = *a3;
  v40[0] = 0LL;
  v38 = a4;
  v7 = v4 & 0xFFFFFFFFFFFFF000uLL;
  v36 = 0LL;
  *a2 = v4 & 0xFFFFFFFFFFFFF000uLL;
  memset(&v40[1], 0, 32);
  v33 = 0LL;
  v32 = 0;
  v39 = 0LL;
  v34 = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread->ApcState.Process == a1 )
  {
    v8 = 0;
    v9 = 1;
  }
  else
  {
    v8 = 2;
    KiStackAttachProcess(a1, 0, (__int64)v40);
    v9 = 3;
  }
  v31 = KeAreAllApcsDisabled();
  v10 = MiObtainReferencedVadEx(v4 & 0xFFFFFFFFFFFFF000uLL, 2, &v32);
  v11 = v10;
  if ( v10 )
  {
    if ( v6 )
    {
      v12 = v6 + v4 - 1;
    }
    else
    {
      v12 = (*(unsigned int *)(v10 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v10 + 33) << 32)) << 12;
    }
    v13 = v12 | 0xFFF;
    if ( v6 )
    {
      v9 = v8;
    }
    v8 = v9;
    v32 = v9;
    VadFlags = MiReadVadFlags(v10);
    if ( (VadFlags & 0x80000) != 0 || v13 >> 12 > v15 )
    {
      v17 = -1073741799;
    }
    else
    {
      v16 = **(_QWORD **)(v11 + 80);
      v37 = v16;
      if ( !*(_QWORD *)(v16 + 64) || (VadFlags & 0x1C) == 8 )
      {
        v17 = -1073741688;
      }
      else if ( *(_QWORD *)(v16 + 32) )
      {
        if ( !v31 && (*(_DWORD *)(v16 + 56) & 0x20000) != 0 )
        {
          v5 = 4;
        }
        MiFlushDirtyBitsToPfn(v7, v13, (__int64)CurrentThread);
        MiGetProtoPteAddress(v11, v13 >> 12, 0, &v33);
        ProtoPteAddress = (struct _KTHREAD *)MiGetProtoPteAddress(v11, v7 >> 12, 0, (__int64 *)&v36);
        LastSubsection = v33;
        v24 = v36;
        CurrentThread = ProtoPteAddress;
        if ( v33 )
        {
          v33 = MiGetProtoPteAddress(v11, v13 >> 12, 0, &v33);
        }
        else
        {
          if ( !v36 || (v8 & 1) == 0 )
          {
            v17 = (v8 & 1) == 0 ? 0xC0000019 : 0;
            goto LABEL_12;
          }
          LastSubsection = MiFindLastSubsection(v16, 0);
          v33 = *(_QWORD *)(LastSubsection + 8)
              + 8 * ((unsigned int)(*(_DWORD *)(LastSubsection + 44) - *(_DWORD *)(LastSubsection + 52)) - 1LL);
        }
        if ( (unsigned int)MiFlushAcquire(v16, v24, (__int64 *)LastSubsection) )
        {
          MiUnlockAndDereferenceVadShared(v11);
          if ( v8 >= 2 )
          {
            KiUnstackDetachProcess((__int64)v40, 0);
            v32 = -3;
          }
          v25 = MiReferenceControlAreaFile(v16);
          v26 = v33;
          v27 = CurrentThread;
          v28 = (struct _FILE_OBJECT *)v25;
          while ( 1 )
          {
            v17 = FsRtlAcquireFileForCcFlushEx(v28);
            if ( v17 < 0 )
            {
              break;
            }
            v17 = MiFlushSection((__int64)v27, v26, v24, LastSubsection, 0LL, v5, 0LL, &v39);
            FsRtlReleaseFileForCcFlush(v28);
            v29 = v34;
            if ( v34 < *((_QWORD *)&v39 + 1) )
            {
              v29 = *((_QWORD *)&v39 + 1);
            }
            v34 = v29;
            if ( v17 != -1073741740 )
            {
              break;
            }
            KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
          }
          v30 = v37;
          MiDereferenceControlAreaFile(v37, (ULONG_PTR)v28);
          MiFlushRelease(v30, (ULONG_PTR)v24, LastSubsection);
          LOBYTE(v8) = v32;
          goto LABEL_13;
        }
        v17 = -1073741670;
      }
      else
      {
        v17 = 0;
      }
    }
LABEL_12:
    MiUnlockAndDereferenceVadShared(v11);
    goto LABEL_13;
  }
  v17 = v32;
  if ( v32 == -1073741664 )
  {
    v17 = -1073741799;
  }
LABEL_13:
  if ( (v8 & 2) != 0 )
  {
    KiUnstackDetachProcess((__int64)v40, 0);
  }
  if ( v17 >= 0 )
  {
    v19 = 0;
    v18 = 0LL;
  }
  else
  {
    v18 = v34;
    v19 = v17;
  }
  v20 = v38;
  *v38 = v19;
  result = (unsigned int)v17;
  *((_QWORD *)v20 + 1) = v18;
  return result;
}
