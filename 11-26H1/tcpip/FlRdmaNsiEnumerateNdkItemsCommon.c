/*
 * XREFs of FlRdmaNsiEnumerateNdkItemsCommon @ 0x1401B38D8
 * Callers:
 *     FlRdmaNsiEnumerateConnections @ 0x1401B3740 (FlRdmaNsiEnumerateConnections.c)
 *     FlRdmaNsiEnumerateLocalEndpoints @ 0x1401B38C0 (FlRdmaNsiEnumerateLocalEndpoints.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 */

__int64 __fastcall FlRdmaNsiEnumerateNdkItemsCommon(_DWORD *a1, char a2)
{
  int v2; // r8d
  _DWORD *v3; // r15
  int v4; // r8d
  __int64 v6; // rbx
  __int64 v7; // rsi
  unsigned int v8; // r13d
  volatile signed __int32 *v9; // r12
  unsigned int v10; // r14d
  __int64 v11; // rdi
  PEX_RUNDOWN_REF_CACHE_AWARE *v12; // rsi
  unsigned int v13; // ebx
  unsigned int v14; // ecx
  unsigned int v15; // eax
  __int64 Memory; // rdi
  __int64 v17; // rsi
  char v18; // r14
  __int64 v19; // r13
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v20; // rcx
  int v21; // eax
  bool v22; // r11
  __int64 v23; // r10
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r15
  __int64 v27; // rcx
  unsigned __int64 v28; // r10
  __int64 v29; // rcx
  __int64 v30; // rax
  unsigned int v31; // [rsp+40h] [rbp-39h]
  unsigned int v32; // [rsp+44h] [rbp-35h]
  unsigned int v33; // [rsp+48h] [rbp-31h] BYREF
  int v34; // [rsp+4Ch] [rbp-2Dh]
  int v35; // [rsp+50h] [rbp-29h]
  __int64 v36; // [rsp+58h] [rbp-21h]
  __int64 v37; // [rsp+60h] [rbp-19h]
  unsigned int v38; // [rsp+68h] [rbp-11h]
  unsigned int v39; // [rsp+6Ch] [rbp-Dh]
  unsigned int v40; // [rsp+70h] [rbp-9h]
  PEX_RUNDOWN_REF_CACHE_AWARE *v41; // [rsp+78h] [rbp-1h]
  __int64 v42; // [rsp+80h] [rbp+7h]
  KIRQL v45; // [rsp+F0h] [rbp+77h] BYREF
  int v46; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = a1[8];
  v3 = a1;
  v33 = 0;
  v45 = 0;
  v46 = 0;
  if ( !v2 )
    return 3221225474LL;
  v4 = v2 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v32 = a1[22];
  v6 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v42 = v6;
  v7 = v6 + 464;
  v8 = a2 != 0 ? 64 : 36;
  v37 = v6 + 464;
  v40 = v8;
  v9 = (volatile signed __int32 *)(v6 + 440);
  v34 = -(a2 != 0) - 66846204;
  v38 = 0xFFFFFFEF / v8;
  v31 = 0;
  v35 = 0;
LABEL_6:
  v10 = 0;
  RtlAcquireReadLock(v9, &v45);
  v11 = *(_QWORD *)(v6 + 472);
  while ( 1 )
  {
    if ( v11 == v7 )
    {
      RtlReleaseReadLock((__int64)v9, v45);
      v13 = 0;
      if ( v32 < v10 )
      {
        v3[22] = v10;
        if ( v32 )
          return 261;
        return v13;
      }
      v39 = v31 * (a2 != 0 ? 64 : 36) + 16;
      Memory = FlpAllocateMemory(v39);
      if ( !Memory )
        return (unsigned int)-1073741670;
      v17 = 0LL;
      v18 = 0;
      RtlAcquireReadLock(v9, &v45);
      v19 = *(_QWORD *)(v42 + 472);
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v19 == v37 )
          {
            RtlReleaseReadLock((__int64)v9, v45);
            if ( v18 && v13 == -1073741637 )
              v13 = 0;
            v3[22] = v17;
            goto LABEL_72;
          }
          v20 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v19 + 64);
          v41 = (PEX_RUNDOWN_REF_CACHE_AWARE *)(v19 + 64);
          if ( ExAcquireRundownProtectionCacheAwareEx(v20, 1u) )
            break;
          v19 = *(_QWORD *)(v19 + 8);
        }
        RtlReleaseReadLock((__int64)v9, v45);
        v21 = FlpNdisRequestUnderReference(v19 - 16, 0, 0, v34, Memory, v39, 0LL);
        v13 = v21;
        if ( v21 == -1073741789 )
          break;
        v22 = 0;
        if ( v21 >= 0 )
        {
          v23 = *((_QWORD *)v3 + 2);
          v24 = 0LL;
          v25 = *((_QWORD *)v3 + 9);
          v36 = v23;
          if ( a2 )
          {
            if ( (unsigned int)v17 < v32 )
            {
              while ( 1 )
              {
                if ( (unsigned int)v24 >= *(_DWORD *)(Memory + 8) )
                {
LABEL_40:
                  v3 = a1;
                  break;
                }
                v26 = v36;
                v27 = 60LL * (unsigned int)v17;
                v28 = (unsigned __int64)(unsigned int)v24 << 6;
                *(_DWORD *)(v36 + v27) = *(_DWORD *)(v19 + 1080);
                *(_OWORD *)(v27 + v26 + 4) = *(_OWORD *)(v28 + Memory + 16);
                *(_OWORD *)(v27 + v26 + 16) = *(_OWORD *)(v28 + Memory + 28);
                *(_OWORD *)(v27 + v26 + 32) = *(_OWORD *)(v28 + Memory + 44);
                *(_OWORD *)(v27 + v26 + 44) = *(_OWORD *)(v28 + Memory + 56);
                if ( v25 )
                {
                  if ( *(_BYTE *)(Memory + 12) )
                  {
                    if ( (v24 & 1) != 0 )
                    {
                      *(_BYTE *)(v25 + 8 * v17) = 0;
                      goto LABEL_39;
                    }
                    *(_BYTE *)(v25 + 8 * v17) = 1;
                  }
                  else
                  {
                    *(_BYTE *)(v25 + 8 * v17) = 0;
                  }
                  *(_BYTE *)(v25 + 8 * v17 + 1) = *(_BYTE *)(Memory + v28 + 72);
                  *(_DWORD *)(v25 + 8 * v17 + 4) = *(_DWORD *)(Memory + v28 + 76);
                }
LABEL_39:
                v17 = (unsigned int)(v17 + 1);
                LODWORD(v24) = v24 + 1;
                if ( (unsigned int)v17 >= v32 )
                  goto LABEL_40;
              }
            }
            v18 = 1;
            if ( (unsigned int)v24 < *(_DWORD *)(Memory + 8) )
              v22 = 1;
            goto LABEL_55;
          }
          while ( 2 )
          {
            if ( (unsigned int)v17 >= v32 || (unsigned int)v24 >= *(_DWORD *)(Memory + 8) )
            {
              v18 = 1;
              v22 = (unsigned int)v24 < *(_DWORD *)(Memory + 8);
              goto LABEL_55;
            }
            v29 = 32LL * (unsigned int)v17;
            *(_DWORD *)(v23 + v29) = *(_DWORD *)(v19 + 1080);
            v30 = v36;
            *(_OWORD *)(v29 + v36 + 4) = *(_OWORD *)(Memory + 36 * v24 + 16);
            *(_OWORD *)(v29 + v30 + 16) = *(_OWORD *)(Memory + 36 * v24 + 28);
            if ( v25 )
            {
              if ( !*(_BYTE *)(Memory + 12) )
              {
                *(_BYTE *)(v25 + 8 * v17) = 0;
                goto LABEL_49;
              }
              if ( (v24 & 1) != 0 )
              {
                *(_BYTE *)(v25 + 8 * v17) = 0;
              }
              else
              {
                *(_BYTE *)(v25 + 8 * v17) = 1;
LABEL_49:
                *(_BYTE *)(v25 + 8 * v17 + 1) = *(_BYTE *)(Memory + 36 * v24 + 44);
                *(_DWORD *)(v25 + 8 * v17 + 4) = *(_DWORD *)(Memory + 36 * v24 + 48);
                *(_BYTE *)(v25 + 8 * v17 + 2) = *(_BYTE *)(Memory + 36 * v24 + 45);
              }
            }
            v23 = v36;
            v17 = (unsigned int)(v17 + 1);
            v24 = (unsigned int)(v24 + 1);
            continue;
          }
        }
        if ( v21 != -1073741637 )
        {
          ExReleaseRundownProtectionCacheAwareEx(*v41, 1u);
LABEL_72:
          ExFreePoolWithTag((PVOID)Memory, 0);
          return v13;
        }
LABEL_55:
        if ( v22 )
          break;
        RtlAcquireReadLock(v9, &v45);
        v19 = *(_QWORD *)(v19 + 8);
        ExReleaseRundownProtectionCacheAwareEx(*v41, 1u);
      }
      ExReleaseRundownProtectionCacheAwareEx(*v41, 1u);
      if ( (unsigned int)++v35 >= 0xA )
      {
        v13 = -1073741823;
        goto LABEL_72;
      }
      ExFreePoolWithTag((PVOID)Memory, 0);
      v8 = v40;
      v6 = v42;
      v7 = v37;
      goto LABEL_6;
    }
    v12 = (PEX_RUNDOWN_REF_CACHE_AWARE *)(v11 + 64);
    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v11 + 64), 1u) )
      break;
    v11 = *(_QWORD *)(v11 + 8);
LABEL_21:
    v7 = v37;
  }
  RtlReleaseReadLock((__int64)v9, v45);
  BYTE1(v46) = 0;
  v13 = FlpNdisRequestUnderReference(v11 - 16, 0, 0, v34, (__int64)&v46, 4, &v33);
  if ( v13 == -1073741789 )
  {
    if ( v33 < 0x10 || BYTE1(v46) != 1 )
    {
      v13 = -1073741262;
      goto LABEL_61;
    }
    v14 = (v33 - 16) / v8 + 20;
    if ( v14 > v38 )
      v14 = v38;
    v15 = v14;
    if ( v14 <= v31 )
      v15 = v31;
    v31 = v15;
    if ( v14 + v10 < v10 )
    {
      v13 = -1073741675;
      goto LABEL_61;
    }
    v10 += v14;
    goto LABEL_19;
  }
  if ( v13 == -1073741637 )
  {
LABEL_19:
    RtlAcquireReadLock(v9, &v45);
    v11 = *(_QWORD *)(v11 + 8);
    ExReleaseRundownProtectionCacheAwareEx(*v12, 1u);
    goto LABEL_21;
  }
  if ( (v13 & 0x80000000) == 0 )
    v13 = -1073741823;
LABEL_61:
  ExReleaseRundownProtectionCacheAwareEx(*v12, 1u);
  return v13;
}
