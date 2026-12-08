/*
 * XREFs of MiCopyVmReadBytes
 * Callers:
 *     MiCopyVirtualMemory
 * Callees:
 *     ExAllocatePoolMm
 *     MiCloneTreeActive
 *     MiDbgReadWriteEnclave
 *     MiModeCopyExceptionFilterEx
 *     MiProbeAndLockPages
 *     MmGetCurrentProcessorColor
 *     MmMapLockedPagesSpecifyCache
 *     MmUnlockPages
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     VslDebugReadWriteSecureProcess
 */

__int64 __fastcall MiCopyVmReadBytes(__int64 a1)
{
  int v2; // r8d
  int v3; // edx
  int v4; // eax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  struct _MDL **v7; // rcx
  $C789146539E50352BDD8D6F18ED47378 *v8; // rdi
  char SameThreadTransientFlags; // si
  int v10; // eax
  int v11; // edx
  int v12; // r14d
  size_t v13; // r8
  volatile void *v14; // rdx
  struct _MDL *v15; // rcx
  PVOID v17; // rax
  __int64 v18; // r10
  __int64 v19; // r8
  __int64 v20; // r9
  int CurrentProcessorColor; // eax
  PVOID PoolMm; // rax
  int v23; // eax
  _QWORD v24[7]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v25; // [rsp+70h] [rbp+8h] BYREF
  char v26; // [rsp+78h] [rbp+10h]
  int v27; // [rsp+80h] [rbp+18h]
  $C789146539E50352BDD8D6F18ED47378 *v28; // [rsp+88h] [rbp+20h]

  v25 = 0LL;
  v2 = *(_DWORD *)(a1 + 108);
  *(_DWORD *)(a1 + 108) = v2 & 0xFFFFFFFD;
  if ( (v2 & 4) != 0 || *(_DWORD *)(a1 + 104) || MiCloneTreeActive(*(_QWORD *)a1) || (v2 & 1) == 0 )
  {
    v4 = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 108) = v3 | 2;
    v4 = 2;
  }
  v5 = *(_QWORD *)(a1 + 56);
  if ( v5 >= 0x200 && v4 )
  {
    v18 = 57344LL;
    if ( v5 <= 0xE000 )
    {
      v18 = *(_QWORD *)(a1 + 56);
    }
    else
    {
      *(_QWORD *)(a1 + 56) = 57344LL;
    }
    v19 = *(_QWORD *)(a1 + 32);
    v20 = *(_QWORD *)(a1 + 176);
    *(_QWORD *)v20 = 0LL;
    *(_WORD *)(v20 + 8) = 8 * ((v18 + (unsigned __int64)(v19 & 0xFFF) + 4095) >> 12) + 48;
    *(_WORD *)(v20 + 10) = 0;
    *(_QWORD *)(v20 + 32) = v19 & 0xFFFFFFFFFFFFF000uLL;
    *(_DWORD *)(v20 + 44) = v19 & 0xFFF;
    *(_DWORD *)(v20 + 40) = v18;
    v7 = (struct _MDL **)(a1 + 80);
  }
  else
  {
    *(_DWORD *)(a1 + 108) = v2 & 0xFFFFFFFD;
    v6 = *(_QWORD *)(a1 + 160);
    if ( !v6 )
    {
      if ( v5 > 0x200 )
      {
        v6 = *(_QWORD *)(a1 + 64);
        if ( v6 > 0x10000 )
        {
          v6 = 0x10000LL;
        }
        do
        {
          CurrentProcessorColor = MmGetCurrentProcessorColor();
          PoolMm = ExAllocatePoolMm(256LL, v6, 2001890637LL, CurrentProcessorColor | 0x80000000);
          *(_QWORD *)(a1 + 80) = PoolMm;
          if ( PoolMm )
          {
            *(_QWORD *)(a1 + 160) = v6;
            goto LABEL_10;
          }
          v6 >>= 1;
        }
        while ( v6 > 0x200 );
        *(_QWORD *)(a1 + 80) = a1 + 352;
        v6 = 512LL;
      }
      else
      {
        *(_QWORD *)(a1 + 80) = a1 + 352;
        v6 = v5;
      }
    }
LABEL_10:
    v7 = (struct _MDL **)(a1 + 80);
    if ( *(_QWORD *)(a1 + 56) > v6 )
    {
      *(_QWORD *)(a1 + 56) = v6;
    }
  }
  *(_QWORD *)(a1 + 168) = *v7;
  v8 = &KeGetCurrentThread()->125;
  v28 = v8;
  SameThreadTransientFlags = v8->SameThreadTransientFlags;
  v26 = SameThreadTransientFlags;
  v8->SameThreadTransientFlags = SameThreadTransientFlags | 4;
  v10 = *(_DWORD *)(a1 + 108);
  if ( (v10 & 2) == 0 )
  {
    if ( (v10 & 4) != 0 || (v11 = *(_DWORD *)(a1 + 104), v11 == 2) )
    {
      v23 = VslDebugReadWriteSecureProcess(*(_QWORD *)a1, *(_QWORD *)(a1 + 32), *v7, *(_QWORD *)(a1 + 56), 1u, &v25);
    }
    else
    {
      if ( v11 != 1 )
      {
        v12 = 0;
        LOBYTE(v25) = (v10 & 0x20) == 0;
        v27 = 2;
        v13 = *(_QWORD *)(a1 + 56);
        v14 = *(volatile void **)(a1 + 32);
        v15 = *v7;
        if ( (v10 & 0x20) != 0 )
        {
          RtlCopyVolatileMemory(v15, v14, v13);
        }
        else
        {
          RtlCopyFromUser(v15, v14, v13);
        }
        goto LABEL_19;
      }
      v23 = MiDbgReadWriteEnclave(*(_QWORD *)(a1 + 32), (__int64 *)*v7, *(_QWORD *)(a1 + 56), 1, &v25);
    }
    v12 = v23;
    goto LABEL_19;
  }
  v24[1] = 0LL;
  v24[0] = *(_BYTE *)(a1 + 88) & 1;
  v12 = MiProbeAndLockPages(*(struct _MDL **)(a1 + 176), v24);
  if ( v12 >= 0 )
  {
    v17 = MmMapLockedPagesSpecifyCache(*(PMDL *)(a1 + 176), 0, MmCached, 0LL, 0, 0xC0000020);
    *(_QWORD *)(a1 + 168) = v17;
    if ( !v17 )
    {
      MmUnlockPages(*(PMDL *)(a1 + 176));
      v12 = -1073741670;
    }
  }
LABEL_19:
  if ( (SameThreadTransientFlags & 4) == 0 )
  {
    v8->SameThreadTransientFlags &= ~4u;
  }
  return (unsigned int)v12;
}
