/*
 * XREFs of RtlpHpPgCleanupDelayFreedAllocation
 * Callers:
 *     RtlpHpPgFreeDescriptorAndAllocation
 * Callees:
 *     RtlpLogHeapFailure
 *     ZwProtectVirtualMemory
 */

void __fastcall RtlpHpPgCleanupDelayFreedAllocation(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  __int64 v5; // rdi
  __int64 v6; // rdx
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // r11
  unsigned __int8 v9; // cl
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdi
  __int64 v14; // rdx
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  unsigned int v17; // edx
  _BYTE *v18; // r9
  NTSTATUS v19; // eax
  ULONG OldProtection; // [rsp+68h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+70h] [rbp+18h] BYREF
  PVOID BaseAddress; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a2 + 32);
  v5 = 4096LL;
  if ( (*(_BYTE *)(a2 + 25) & 2) != 0 )
  {
    v6 = (unsigned int)(*(_DWORD *)(a2 + 40) - 0x2000);
    if ( (*(_BYTE *)(a2 + 25) & 1) == 0 )
    {
      v5 = (16LL * *(unsigned __int8 *)(a2 + 26)) | 0x1000;
    }
    v7 = v3 + v5;
    v8 = (unsigned int)v6;
    v9 = *(_BYTE *)(a1 + 89) ^ ((unsigned __int64)(v3 + v5) >> 12);
    if ( (unsigned int)v6 < 8 )
    {
      v10 = 0LL;
      v12 = 0LL;
      v11 = 0LL;
      v13 = 0LL;
    }
    else
    {
      v10 = (v3 + 4103) & 0xFFFFFFFFFFFFFFF8uLL;
      v11 = (v6 + v3 + 4096) & 0xFFFFFFFFFFFFFFF8uLL;
      v12 = v11 - v10;
      v8 = v10 - (v3 + 4096);
      v13 = ((_DWORD)v6 + (_DWORD)v3 + 4096) & 7;
    }
    v14 = 0LL;
    if ( v8 )
    {
      while ( *(_BYTE *)(v14 + v3 + 4096) == v9 )
      {
        v14 = (unsigned int)(v14 + 1);
        if ( (unsigned int)v14 >= v8 )
        {
          goto LABEL_10;
        }
      }
      v18 = (_BYTE *)(v14 + v3 + 4096);
    }
    else
    {
LABEL_10:
      v15 = v12 >> 3;
      v16 = 0LL;
      if ( (_DWORD)v15 )
      {
        while ( *(_QWORD *)(v10 + 8 * v16) == 0x101010101010101LL * v9 )
        {
          v16 = (unsigned int)(v16 + 1);
          if ( (unsigned int)v16 >= (unsigned int)v15 )
          {
            goto LABEL_13;
          }
        }
        v18 = (_BYTE *)(v10 + 8 * v16);
      }
      else
      {
LABEL_13:
        v17 = 0;
        if ( !v13 )
        {
          return;
        }
        while ( 1 )
        {
          v18 = (_BYTE *)(v11 + v17);
          if ( *v18 != v9 )
          {
            break;
          }
          if ( ++v17 >= v13 )
          {
            return;
          }
        }
      }
    }
    RtlpLogHeapFailure(11, *(_QWORD *)(a1 + 56), v7, (__int64)v18, a2, 0LL);
  }
  else
  {
    BaseAddress = *(PVOID *)(a2 + 32);
    RegionSize = 4096LL;
    OldProtection = 0;
    v19 = ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 4u, &OldProtection);
    if ( (int)(v19 + 0x80000000) >= 0 && v19 != STATUS_NOT_COMMITTED )
    {
      RtlpLogHeapFailure(0, *(_QWORD *)(a1 + 56), *(_QWORD *)(a2 + 32), 4096LL, a2, v19);
    }
  }
}
