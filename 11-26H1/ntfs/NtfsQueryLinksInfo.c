/*
 * XREFs of NtfsQueryLinksInfo @ 0x14021F950
 * Callers:
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x14003F1B4 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfIsNameVisibleInParent @ 0x1400FC268 (TxfIsNameVisibleInParent.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsQueryLinksInfo(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  _DWORD *v9; // r12
  __int64 v10; // rcx
  __int64 v11; // r15
  char v12; // al
  __int64 v13; // rcx
  __int64 v14; // rdi
  char IsNameVisibleInParent; // cl
  unsigned int v16; // ebx
  char v17; // al
  unsigned int v18; // r14d
  __int64 v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rdi
  unsigned int v23; // r14d
  unsigned __int16 v25; // ax
  size_t v26; // [rsp+38h] [rbp-D0h]
  char v27; // [rsp+60h] [rbp-A8h]
  char v28; // [rsp+61h] [rbp-A7h]
  int v29; // [rsp+64h] [rbp-A4h]
  _QWORD v30[12]; // [rsp+80h] [rbp-88h] BYREF
  char v31; // [rsp+110h] [rbp+8h]
  __int64 v32; // [rsp+130h] [rbp+28h]

  memset(v30, 0, 0x58uLL);
  v9 = 0LL;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( a5 && (*(_DWORD *)(a5 + 4) & 0x80u) == 0 )
  {
    if ( *(_BYTE *)(a2 + 64) )
      ProbeForWrite(*(volatile void **)(a2 + 112), *a4, 1u);
    if ( *a4 < 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0xF1940u);
      NtfsRaiseStatusInternal(a1, 3221225507LL, 0LL, 0LL, 989504LL);
    }
    v10 = *(_QWORD *)(a3 + 328);
    if ( v10 && (*(_DWORD *)(v10 + 4) & 1) != 0 && *(_QWORD *)(a1 + 400) != *(_QWORD *)(v10 + 24) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 136), 1u);
      v28 = 1;
      v19 = *(_QWORD *)(a3 + 328);
      if ( (*(_DWORD *)(v19 + 4) & 1) == 0 || *(_QWORD *)(a1 + 400) == *(_QWORD *)(v19 + 24) )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v19 + 136));
        v28 = 0;
        v31 = 0;
      }
      else
      {
        v31 = 1;
      }
    }
    else
    {
      v31 = 0;
    }
    *a4 -= 8;
    v32 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)v32 = 8LL;
    v11 = v32 + 8;
    v12 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v30);
    v13 = 0LL;
    if ( v12 )
      v13 = v30[0];
    while ( v13 )
    {
      v14 = v13 + *(unsigned __int16 *)(v13 + 20);
      IsNameVisibleInParent = 1;
      if ( (*(_BYTE *)(v14 + 65) & 3) != 2 )
      {
        if ( v31 )
          IsNameVisibleInParent = TxfIsNameVisibleInParent(a1, a3, (int *)v14, 0);
        if ( IsNameVisibleInParent )
        {
          v16 = (2 * *(unsigned __int8 *)(v14 + 64) + 27) & 0xFFFFFFF8;
          *(_DWORD *)v32 += v16;
          if ( !v27 )
          {
            if ( *a4 < v16 )
            {
              v29 = -2147483643;
              v27 = 1;
            }
            else
            {
              *(_QWORD *)(v11 + 8) = *(_QWORD *)v14;
              *(_DWORD *)(v11 + 16) = *(unsigned __int8 *)(v14 + 64);
              memmove((void *)(v11 + 20), (const void *)(v14 + 66), 2LL * *(unsigned __int8 *)(v14 + 64));
              ++*(_DWORD *)(v32 + 4);
              *a4 -= v16;
              v9 = (_DWORD *)v11;
              *(_DWORD *)v11 = v16;
              v11 += v16;
            }
          }
        }
      }
      if ( v30[5] )
      {
        LODWORD(v26) = 0;
        v17 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v26, (__int64)v30);
      }
      else
      {
        v17 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v30);
      }
      v13 = 0LL;
      if ( v17 )
        v13 = v30[0];
    }
    if ( v31
      && !ClfsLsnNull((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 24LL) + 48LL))
      && (*(_DWORD *)(a3 + 4) & 0x40000) != 0
      && (v20 = *(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL)) != 0 )
    {
      v21 = (_QWORD *)(v20 + 64);
      v22 = (_QWORD *)*v21;
      v18 = v29;
      if ( (_QWORD *)*v21 != v21 )
      {
        while ( 1 )
        {
          if ( v22 == (_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 64LL) )
            goto LABEL_25;
          v23 = (*((unsigned __int16 *)v22 + 8) + 27) & 0xFFFFFFF8;
          *(_DWORD *)v32 += v23;
          if ( v27 )
            goto LABEL_46;
          if ( *a4 >= v23 )
            break;
          v18 = -2147483643;
          v29 = -2147483643;
          v27 = 1;
LABEL_47:
          v22 = (_QWORD *)*v22;
        }
        *(_QWORD *)(v11 + 8) = v22[4];
        *(_DWORD *)(v11 + 16) = *((unsigned __int16 *)v22 + 8) >> 1;
        memmove((void *)(v11 + 20), (const void *)v22[3], *((unsigned __int16 *)v22 + 8));
        ++*(_DWORD *)(v32 + 4);
        *a4 -= v23;
        v9 = (_DWORD *)v11;
        *(_DWORD *)v11 = v23;
        v11 += v23;
LABEL_46:
        v18 = v29;
        goto LABEL_47;
      }
    }
    else
    {
      v18 = v29;
    }
LABEL_25:
    if ( v9 )
      *v9 = 0;
    if ( v30[2] )
    {
      CcUnpinData((PVOID)v30[2]);
      v30[2] = 0LL;
    }
    if ( v30[5] )
    {
      CcUnpinData((PVOID)v30[5]);
      v30[5] = 0LL;
    }
    if ( v30[9] )
    {
      CcUnpinData((PVOID)v30[9]);
      v30[9] = 0LL;
    }
    if ( v28 )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL));
    return v18;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v25 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 248LL) + 6LL);
      if ( v25 > 0x40u || (v25 & 1) != 0 )
        v25 = 0;
      McTemplateU0ppwwpid_EtwWriteTransfer(v25 >> 1, &fileinfo_c6424, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF1925u);
    return 3221225506LL;
  }
}
