/*
 * XREFs of MiZeroLargePage
 * Callers:
 *     MiAllocateLargeProcessPagesFromCache
 *     MiGetLargePage
 *     MiGetPage
 *     MiPartitionTransferAllocateLargePages
 *     MiZeroAndConvertPage
 *     MiZeroAndReleasePages
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     AccelFillMemory
 *     KeZeroPages
 *     memset_0
 *     MiAssignDefaultChannel
 *     MiCreateUltraThreadContext
 *     MiDeleteUltraThreadContext
 *     MiDereferenceAccelerator
 *     MiGetUltraMapping
 *     MiInitializeAcceleratorDescriptor
 *     MiMakeProtectionPfnCompatible
 *     MiPageToNode
 *     MiReferenceAccelerator
 *     MiWriteLargePte
 *     MiZeroPhysicalPage
 *     MiZeroWithUltraSpace
 */

void __fastcall MiZeroLargePage(__int64 a1, __int64 a2, unsigned int a3, int a4, int a5)
{
  __int64 v5; // r12
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rdi
  unsigned int v10; // r9d
  int v11; // esi
  void *MmInternal; // rcx
  unsigned int v13; // r10d
  unsigned int v14; // r9d
  unsigned __int8 v15; // al
  unsigned int v16; // r10d
  char v17; // r9
  __int64 *v18; // r13
  __int64 v19; // r15
  __int64 v20; // r11
  _QWORD *v21; // rax
  __m128i *UltraMapping; // r14
  int v23; // esi
  unsigned __int64 v24; // rbx
  unsigned int v25; // esi
  int v26; // r14d
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rax
  void *v29; // rsp
  __int64 v30; // [rsp+30h] [rbp+0h] BYREF
  __int64 v31; // [rsp+38h] [rbp+8h]
  __int64 v32; // [rsp+40h] [rbp+10h] BYREF
  int v33; // [rsp+48h] [rbp+18h]
  int v34; // [rsp+4Ch] [rbp+1Ch]
  _OWORD v35[4]; // [rsp+50h] [rbp+20h] BYREF
  _BYTE v36[64]; // [rsp+90h] [rbp+60h] BYREF

  v5 = a3;
  v31 = a1;
  HIDWORD(v30) = a4;
  v34 = 0;
  memset_0(v35, 0, 0x80uLL);
  v8 = MiPageSizes[v5];
  v9 = (a2 + 0x220000000000LL) / 48;
  if ( v9 <= qword_140E2DB60 && (*(_QWORD *)(48 * v9 - 0x220000000000LL + 40) & 0x40000000000000LL) != 0 )
  {
    LODWORD(v30) = MiMakeProtectionPfnCompatible(4, a2);
  }
  else
  {
    v10 = 4;
    LODWORD(v30) = 4;
  }
  if ( (_DWORD)v5 )
  {
    v11 = v10;
    if ( (_DWORD)v5 == 1 )
    {
      v11 = 2;
    }
  }
  else
  {
    v11 = 1;
  }
  if ( a5 )
  {
    MmInternal = KeGetCurrentPrcb()->MmInternal;
    if ( MmInternal )
    {
      MiZeroWithUltraSpace((__int64)MmInternal + 8, 0LL, a2, v10);
    }
    else
    {
      for ( ; v8; --v8 )
      {
        MiZeroPhysicalPage(0LL, v9++, 2, a4);
      }
    }
    return;
  }
  v13 = MiPageToNode((a2 + 0x220000000000LL) / 48);
  if ( v13 == -1 )
  {
    v14 = *(_DWORD *)(KiProcessorBlock[KeGetCurrentThread()->IdealProcessor] + 34772);
  }
  else
  {
    v14 = v13;
  }
  v15 = MiAssignDefaultChannel(v14);
  v18 = 0LL;
  v19 = 0LL;
  v32 = v20 + 34768;
  v33 = ((v15 & 1 | (2 * (v17 & 0x3F | 0x180))) << 8) | 0x40000;
  if ( !v31 && (MiFlags & 0x10000000000LL) != 0 )
  {
    v21 = MiReferenceAccelerator(v16);
    v19 = (__int64)v21;
    if ( v21 )
    {
      v27 = v21[4] + 32LL;
      v28 = v21[4] + 47LL;
      if ( v28 <= v27 )
      {
        v28 = 0xFFFFFFFFFFFFFF0LL;
      }
      v29 = alloca(v28 & 0xFFFFFFFFFFFFFFF0uLL);
      v18 = MiInitializeAcceleratorDescriptor(v19, &v30);
    }
  }
  if ( !KeGetCurrentPrcb()->MmInternal
    || !(unsigned int)MiCreateUltraThreadContext((__int64)v35, (__int64)&v32, v11, 0LL) )
  {
    v25 = 0;
    if ( v8 )
    {
      v26 = HIDWORD(v30);
      do
      {
        MiZeroPhysicalPage(v18, v9 + v25++, 0, v26);
      }
      while ( v25 < v8 );
    }
    goto LABEL_26;
  }
  UltraMapping = (__m128i *)MiGetUltraMapping(&v35[2 * v5], (unsigned int)v5, v8, 0LL);
  v23 = v30 | 0xA0000000;
  if ( (_DWORD)v5 == 2 )
  {
    UltraMapping = (__m128i *)MiGetUltraMapping(v36, 2LL, v8, 0LL);
  }
  else if ( (unsigned int)v5 <= 1 )
  {
    v23 = v30 | 0xA4000000;
  }
  MiWriteLargePte((unsigned __int64)UltraMapping, v9, v5, v23);
  v24 = v8 << 12;
  if ( v18 )
  {
    if ( (int)AccelFillMemory(v18, (__int64)UltraMapping, v24, 0, 3LL) >= 0 )
    {
      goto LABEL_25;
    }
    _InterlockedIncrement(&dword_140EF5334);
  }
  KeZeroPages(UltraMapping, v24);
LABEL_25:
  MiWriteLargePte((unsigned __int64)UltraMapping, v9, v5, 0);
  MiDeleteUltraThreadContext((__int64)v35);
LABEL_26:
  if ( v19 )
  {
    MiDereferenceAccelerator(v19);
  }
}
