/*
 * XREFs of PspInitializeFullProcessImageName
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     MmGetFileObjectForSection
 *     ObQueryNameStringMode
 *     PspSetProcessShortName
 */

__int64 __fastcall PspInitializeFullProcessImageName(__int64 a1, __int64 a2)
{
  int v4; // eax
  ULONG_PTR FileObjectForSection; // rsi
  int v6; // eax
  signed int v7; // edi
  void **v8; // rax
  PVOID v9; // rbx
  PVOID Pool2; // rax
  __int64 v12; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v14[12]; // [rsp+38h] [rbp-C8h] BYREF
  void *Src[2]; // [rsp+50h] [rbp-B0h] BYREF

  memset_0(Src, 0, 0x110uLL);
  v4 = *(_DWORD *)(a2 + 1532);
  LODWORD(NumberOfBytes) = 0;
  if ( (v4 & 1) != 0 )
  {
    goto LABEL_16;
  }
  if ( a1 )
  {
    FileObjectForSection = *(_QWORD *)(a1 + 184);
  }
  else
  {
    v12 = *(_QWORD *)(a2 + 680);
    if ( !v12 )
    {
      goto LABEL_16;
    }
    FileObjectForSection = MmGetFileObjectForSection(v12);
  }
  *(_OWORD *)v14 = *(_OWORD *)(FileObjectForSection + 88);
  PspSetProcessShortName(a2, v14);
  LODWORD(NumberOfBytes) = 272;
  *(_OWORD *)Src = 0LL;
  v6 = ObQueryNameStringMode((volatile signed __int64 *)FileObjectForSection, (__int64)Src, 0x110u, &NumberOfBytes, 0);
  v7 = v6;
  if ( v6 == -2147483643 || v6 == -1073741820 || v6 == -1073741789 )
  {
    if ( (unsigned int)NumberOfBytes > 0x110 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'nIsP');
      v9 = Pool2;
      if ( Pool2 )
      {
        v7 = ObQueryNameStringMode(
               (volatile signed __int64 *)FileObjectForSection,
               (__int64)Pool2,
               NumberOfBytes,
               &NumberOfBytes,
               0);
        if ( v7 >= 0 )
        {
          goto LABEL_11;
        }
        ExFreePoolWithTag(v9, 0);
      }
    }
LABEL_16:
    LODWORD(NumberOfBytes) = 16;
    v9 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'nIsP');
    v7 = v9 == 0LL ? 0xC0000017 : 0;
    goto LABEL_11;
  }
  if ( v6 < 0 )
  {
    goto LABEL_16;
  }
  if ( (unsigned int)(NumberOfBytes - 17) > 0xFF )
  {
    goto LABEL_16;
  }
  v8 = (void **)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'nIsP');
  v9 = v8;
  if ( !v8 )
  {
    goto LABEL_16;
  }
  *v8 = Src[0];
  v8[1] = v8 + 2;
  memmove(v8 + 2, Src[1], WORD1(Src[0]));
LABEL_11:
  *(_QWORD *)(a2 + 848) = v9;
  return (unsigned int)v7;
}
