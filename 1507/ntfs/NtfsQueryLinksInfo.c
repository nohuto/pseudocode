/*
 * XREFs of NtfsQueryLinksInfo @ 0x1C0173B1C
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D1120 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfIsNameVisibleInParent @ 0x1C0040F10 (TxfIsNameVisibleInParent.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 */

__int64 __fastcall NtfsQueryLinksInfo(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  unsigned int *v9; // r13
  __int64 v10; // rcx
  bool v11; // r12
  _DWORD *v12; // r15
  unsigned int *v13; // rbx
  char v14; // al
  __int64 i; // rcx
  __int64 v16; // r14
  char IsNameVisibleInParent; // cl
  unsigned int v18; // eax
  char v19; // al
  __int64 v20; // r14
  _QWORD *v21; // r14
  _QWORD *j; // r14
  unsigned int v23; // edi
  size_t v25; // [rsp+38h] [rbp-E0h]
  char v26; // [rsp+50h] [rbp-C8h]
  char v27; // [rsp+51h] [rbp-C7h]
  unsigned int v28; // [rsp+54h] [rbp-C4h]
  unsigned int *v29; // [rsp+58h] [rbp-C0h]
  unsigned int *v30; // [rsp+60h] [rbp-B8h]
  _DWORD *v31; // [rsp+70h] [rbp-A8h]
  __int64 v32[19]; // [rsp+80h] [rbp-98h] BYREF
  unsigned int v33; // [rsp+120h] [rbp+8h]
  bool v35; // [rsp+140h] [rbp+28h]

  v9 = 0LL;
  v30 = 0LL;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( a5 && (*(_DWORD *)(a5 + 4) & 0x80u) == 0 )
  {
    if ( *(_BYTE *)(a2 + 64) )
      ProbeForWrite(*(volatile void **)(a2 + 112), *a4, 1u);
    if ( *a4 < 8 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741789, 987516);
      NtfsRaiseStatusInternal(a1, -1073741789, 0, 0, 987516LL);
    }
    v10 = *(_QWORD *)(a3 + 296);
    v11 = v10 && (*(_DWORD *)(v10 + 4) & 1) != 0 && *(_QWORD *)(a1 + 360) != *(_QWORD *)(v10 + 24);
    v35 = v11;
    *a4 -= 8;
    v12 = *(_DWORD **)(a2 + 24);
    v31 = v12;
    *v12 = 8;
    v12[1] = 0;
    v13 = v12 + 2;
    v29 = v12 + 2;
    memset(v32, 0, 0x58uLL);
    v14 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v32);
    for ( i = v32[0] & -(__int64)(v14 != 0); i; i = v32[0] & -(__int64)(v19 != 0) )
    {
      v16 = i + *(unsigned __int16 *)(i + 20);
      IsNameVisibleInParent = 1;
      if ( (*(_BYTE *)(v16 + 65) & 3) != 2 )
      {
        if ( v11 )
          IsNameVisibleInParent = TxfIsNameVisibleInParent(a1, a3, v16, 0);
        if ( IsNameVisibleInParent )
        {
          v18 = (2 * *(unsigned __int8 *)(v16 + 64) + 27) & 0xFFFFFFF8;
          v33 = v18;
          *v12 += v18;
          if ( !v26 )
          {
            if ( *a4 < v18 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 987618);
              v28 = -2147483643;
              v26 = 1;
              v9 = v30;
              v11 = v35;
              v12 = v31;
              v13 = v29;
            }
            else
            {
              *((_QWORD *)v13 + 1) = *(_QWORD *)v16;
              v13[4] = *(unsigned __int8 *)(v16 + 64);
              memmove(v13 + 5, (const void *)(v16 + 66), 2LL * *(unsigned __int8 *)(v16 + 64));
              ++v12[1];
              *a4 -= v33;
              v9 = v13;
              v30 = v13;
              *v13 = v33;
              v13 = (unsigned int *)((char *)v13 + v33);
              v29 = v13;
            }
          }
        }
      }
      if ( v32[5] )
      {
        LODWORD(v25) = 0;
        v19 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v25, (__int64)v32);
      }
      else
      {
        v19 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v32);
      }
    }
    if ( v11
      && !ClfsLsnNull((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(a3 + 296) + 24LL) + 48LL))
      && (*(_DWORD *)(a3 + 4) & 0x40000) != 0 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 296) + 136LL), 1u);
      v27 = 1;
      v20 = *(_QWORD *)(*(_QWORD *)(a3 + 296) + 48LL);
      if ( v20 )
      {
        v21 = (_QWORD *)(v20 + 64);
        if ( (_QWORD *)*v21 != v21 )
        {
          for ( j = (_QWORD *)*v21; ; j = (_QWORD *)*j )
          {
            i = *(_QWORD *)(*(_QWORD *)(a3 + 296) + 48LL) + 64LL;
            if ( j == (_QWORD *)i )
              break;
            v23 = (*((unsigned __int16 *)j + 8) + 27) & 0xFFFFFFF8;
            *v12 += v23;
            if ( !v26 )
            {
              if ( *a4 < v23 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 987684);
                v28 = -2147483643;
                v26 = 1;
                v9 = v30;
                v12 = v31;
                v13 = v29;
              }
              else
              {
                *((_QWORD *)v13 + 1) = j[4];
                v13[4] = (unsigned __int64)*((unsigned __int16 *)j + 8) >> 1;
                memmove(v13 + 5, (const void *)j[3], *((unsigned __int16 *)j + 8));
                ++v12[1];
                *a4 -= v23;
                v9 = v13;
                v30 = v13;
                *v13 = v23;
                v13 = (unsigned int *)((char *)v13 + v23);
                v29 = v13;
              }
            }
          }
        }
      }
    }
    if ( v9 )
      *v9 = 0;
    NtfsCleanupAttributeContext(i, v32);
    if ( v27 )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 296) + 136LL));
    return v28;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 987489);
    return 3221225506LL;
  }
}
