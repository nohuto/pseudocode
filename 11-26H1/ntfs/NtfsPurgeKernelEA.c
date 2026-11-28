/*
 * XREFs of NtfsPurgeKernelEA @ 0x1401828BC
 * Callers:
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x140182410 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDeleteMdlAndBuffer @ 0x140012B60 (NtfsDeleteMdlAndBuffer.c)
 *     Feature_1568901433__private_IsEnabledDeviceUsageNoInline @ 0x140046CE0 (Feature_1568901433__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsMapExistingEas @ 0x140161DA0 (NtfsMapExistingEas.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsReplaceFileEas @ 0x14021667C (NtfsReplaceFileEas.c)
 *     NtfsDeleteEa @ 0x1402173EC (NtfsDeleteEa.c)
 *     NtfsCreateMdlAndBuffer @ 0x14021A7F0 (NtfsCreateMdlAndBuffer.c)
 */

char __fastcall NtfsPurgeKernelEA(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rdx
  int v5; // eax
  _DWORD *v6; // rcx
  _DWORD *v7; // rdi
  unsigned int v8; // esi
  char *v9; // r14
  char v10; // r12
  char v11; // r13
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  CHAR *v15; // rdi
  BOOL v16; // ecx
  int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  size_t Size[2]; // [rsp+58h] [rbp-E0h] BYREF
  void *Src; // [rsp+68h] [rbp-D0h]
  unsigned int v24; // [rsp+70h] [rbp-C8h]
  void *v25; // [rsp+78h] [rbp-C0h] BYREF
  void *v26; // [rsp+80h] [rbp-B8h]
  STRING String2; // [rsp+88h] [rbp-B0h] BYREF
  _QWORD v28[19]; // [rsp+A0h] [rbp-98h] BYREF
  int v29; // [rsp+150h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+158h] [rbp+20h] BYREF

  memset(v28, 0, 0x58uLL);
  *(_OWORD *)Size = 0LL;
  Src = 0LL;
  String2 = 0LL;
  v4 = (_DWORD *)(a2 + 4);
  v5 = *(_DWORD *)(a2 + 4);
  if ( (v5 & 0x18020181) != 0 )
    goto LABEL_41;
  v6 = (_DWORD *)(a2 + 176);
  if ( (v5 & 8) != 0 )
  {
    if ( (*v6 & 0x40000) == 0 )
    {
LABEL_41:
      *v4 = *(_DWORD *)(a2 + 4) & 0xDFFFFFFF;
      *v4 = *(_DWORD *)(a2 + 4) | 0x10000000;
      return 0;
    }
    v7 = (_DWORD *)(a2 + 4);
  }
  else
  {
    v7 = (_DWORD *)(a2 + 4);
  }
  if ( (*v6 & 0x30000000) != 0 )
    goto LABEL_41;
  v8 = 0;
  Bcb = 0LL;
  v9 = 0LL;
  v25 = 0LL;
  v10 = 0;
  v11 = 0;
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 5);
  if ( (*v7 & 0x10000000) != 0 )
    goto LABEL_34;
  v10 = 1;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v28) )
  {
    *(_DWORD *)(a2 + 4) &= ~0x20000000u;
    v12 = *(_DWORD *)(a2 + 4) | 0x10000000;
    goto LABEL_10;
  }
  v13 = *(unsigned __int16 *)(v28[0] + 20LL);
  LODWORD(Size[0]) = *(unsigned __int16 *)(v13 + v28[0]);
  WORD2(Size[0]) = *(_WORD *)(v13 + v28[0] + 2);
  LODWORD(Size[1]) = *(_DWORD *)(v13 + v28[0] + 4);
  Src = NtfsMapExistingEas(a1, a2, &Bcb, (_DWORD *)&Size[1] + 1);
  if ( (unsigned int)Feature_1568901433__private_IsEnabledDeviceUsageNoInline() )
  {
    v14 = Size[1];
    if ( LODWORD(Size[1]) > HIDWORD(Size[1]) )
      v14 = HIDWORD(Size[1]);
    LODWORD(Size[1]) = v14;
  }
  v24 = 0;
  v15 = (CHAR *)Src;
  v26 = Src;
  while ( v8 < HIDWORD(Size[1]) && *(_DWORD *)v15 )
  {
    if ( (unsigned int)Feature_1568901433__private_IsEnabledDeviceUsageNoInline() )
    {
      v16 = *(_DWORD *)v15 <= HIDWORD(Size[1]) - v8;
    }
    else
    {
      if ( v8 + *(_DWORD *)v15 <= HIDWORD(Size[1]) )
        goto LABEL_23;
      v16 = 0;
    }
    if ( !v16 )
      break;
LABEL_23:
    v17 = (unsigned __int8)v15[5];
    if ( v8 + v17 + 8 > HIDWORD(Size[1]) )
      goto LABEL_34;
    String2.Length = (unsigned __int8)v15[5];
    String2.MaximumLength = v17;
    String2.Buffer = v15 + 8;
    if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
    {
      if ( !v9 )
      {
        v29 = HIDWORD(Size[1]);
        NtfsCreateMdlAndBuffer(a1, v18, 3LL, (unsigned int)PoolType, &v29, 0LL, &v25);
        v9 = (char *)v25;
        memmove(v25, Src, HIDWORD(Size[1]));
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        Src = v9;
        v15 = &v9[v8];
        v26 = v15;
      }
      NtfsDeleteEa(a1, Size, v8);
      v11 = 1;
    }
    else
    {
      v19 = *(unsigned int *)v15;
      v8 += v19;
      v24 = v8;
      v15 += v19;
      v26 = v15;
    }
  }
  if ( v11 )
    NtfsReplaceFileEas(a1, a2);
  *(_DWORD *)(a2 + 4) &= ~0x20000000u;
  v12 = *(_DWORD *)(a2 + 4) | 0x10000000;
LABEL_10:
  *(_DWORD *)(a2 + 4) = v12;
LABEL_34:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, a2, 0);
  if ( v9 )
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 104), 0LL, v9);
  if ( v10 )
    NtfsCleanupAttributeContext(v20, v28);
  return v11;
}
