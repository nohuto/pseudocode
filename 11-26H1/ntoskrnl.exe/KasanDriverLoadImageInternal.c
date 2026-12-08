/*
 * XREFs of KasanDriverLoadImageInternal
 * Callers:
 *     KasanDriverLoadImage
 *     KasanInitializeLoadedModules
 *     MiInitializeLoadedModuleList
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KasaniSendTelemetryDriver
 *     KasanMarkAddressRedZoneNoInline
 *     KasanMarkAddressValidNoInline
 *     KasanTrackAddressNoInline
 *     KasanUnloadInfoCompare
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     RtlLookupImageSectionByName
 *     RtlRbInsertNodeEx
 */

__int64 __fastcall KasanDriverLoadImageInternal(__int64 a1, int a2)
{
  unsigned __int64 v2; // rbx
  __int64 v5; // rsi
  _IMAGE_NT_HEADERS64 *v6; // rcx
  const char *v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rsi
  unsigned __int64 i; // rdx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rax
  _RTL_BALANCED_NODE *Pool2; // rax
  _RTL_BALANCED_NODE *v18; // r13
  unsigned __int64 v20; // rbp
  int v21; // r12d
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int64 j; // rbx
  KIRQL v25; // al
  __int64 Root; // rsi
  KIRQL v27; // r15
  BOOLEAN v28; // r8
  int v29; // ebp
  __int64 v30; // rax

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    return 0LL;
  }
  if ( *(_WORD *)v2 != 23117 )
  {
    return 0LL;
  }
  v5 = *(unsigned int *)(a1 + 152);
  v6 = (_IMAGE_NT_HEADERS64 *)(v2 + *(unsigned int *)(v2 + 60));
  if ( (unsigned __int64)v6 < v2
    || v2 < 0x7FFFFFFF0000LL && ((unsigned __int64)&v6[1] > 0x7FFFFFFF0000LL || &v6[1] <= v6) )
  {
    return 0LL;
  }
  if ( v6->Signature != 17744 )
  {
    return 0LL;
  }
  if ( !v6 )
  {
    return 0LL;
  }
  v7 = RtlLookupImageSectionByName(v6, "KASAN");
  if ( !v7 )
  {
    return 0LL;
  }
  v8 = *((unsigned int *)v7 + 2);
  v9 = v2 + *((unsigned int *)v7 + 3);
  if ( !v9 )
  {
    return 0LL;
  }
  if ( !byte_140FC9B48 || (unsigned int)v8 < 0x40 || (v8 & 0x3F) != 0 || *(_DWORD *)v9 != 2 )
  {
    return 3221225473LL;
  }
  **(_QWORD **)(v9 + 8) = qword_140FC0300;
  if ( a2 )
  {
    return 0LL;
  }
  v10 = v2 + v5;
  v11 = (unsigned __int64)(v8 - 64) >> 6;
  for ( i = 0LL; i < v11; ++i )
  {
    v13 = i << 6;
    v14 = *(_QWORD *)(v9 + (i << 6) + 80);
    if ( !v14 )
    {
      return 3221225473LL;
    }
    if ( *(_QWORD *)(v9 + v13 + 72) > v14 )
    {
      return 3221225473LL;
    }
    v15 = *(_QWORD *)(v9 + v13 + 64);
    if ( v15 < v2 || v15 >= v10 || (v15 & 7) != 0 )
    {
      return 3221225473LL;
    }
    if ( v14 + v15 < v15 )
    {
      return 3221225621LL;
    }
    if ( v14 + v15 > v10 )
    {
      return 3221225473LL;
    }
  }
  v16 = 16 * v11;
  if ( !is_mul_ok(v11, 0x10uLL) || v16 + 40 < v16 )
  {
    return 3221225621LL;
  }
  Pool2 = (_RTL_BALANCED_NODE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v16 + 40, 'nUaK');
  v18 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[1].Children[0] = (_RTL_BALANCED_NODE *)a1;
  v20 = 0LL;
  Pool2[1].Children[1] = (_RTL_BALANCED_NODE *)v11;
  while ( v20 < v11 )
  {
    if ( byte_140FC9B48 )
    {
      v21 = KasanTrackAddressNoInline(*(_QWORD *)(v9 + (v20 << 6) + 64), *(_QWORD *)(v9 + (v20 << 6) + 80), 0);
      if ( v21 < 0 )
      {
        for ( j = 0LL; j < v20; ++j )
        {
          if ( byte_140FC9B48 )
          {
            KasanMarkAddressValidNoInline(*(_QWORD *)(v9 + (j << 6) + 64), *(_QWORD *)(v9 + (j << 6) + 80));
          }
        }
        ExFreePoolWithTag(v18, 0);
        return (unsigned int)v21;
      }
      if ( byte_140FC9B48 )
      {
        KasanMarkAddressRedZoneNoInline(
          *(_QWORD *)(v9 + (v20 << 6) + 64),
          *(_QWORD *)(v9 + (v20 << 6) + 72),
          *(_QWORD *)(v9 + (v20 << 6) + 80),
          132);
      }
    }
    v22 = v20 << 6;
    v23 = 2 * v20++;
    *(&v18[1].ParentValue + v23) = *(_QWORD *)(v9 + v22 + 64);
    v18[2].Children[v23] = *(_RTL_BALANCED_NODE **)(v9 + v22 + 80);
  }
  v25 = KeAcquireSpinLockRaiseToDpc(&KasanDriverUnloadInfosLock);
  Root = (__int64)KasanDriverUnloadInfos.Root;
  v27 = v25;
  if ( (*(_BYTE *)&KasanDriverUnloadInfos.0 & 1) == 0 )
  {
LABEL_45:
    v28 = 0;
    v29 = *(_BYTE *)&KasanDriverUnloadInfos.0 & 1;
    if ( !Root )
    {
      goto LABEL_53;
    }
    while ( 1 )
    {
      if ( (int)KasanUnloadInfoCompare(v2, Root) < 0 )
      {
        v30 = *(_QWORD *)Root;
        if ( v29 )
        {
          if ( !v30 )
          {
            goto LABEL_52;
          }
          v30 ^= Root;
        }
        if ( !v30 )
        {
          goto LABEL_52;
        }
      }
      else
      {
        v30 = *(_QWORD *)(Root + 8);
        if ( v29 )
        {
          if ( !v30 )
          {
            goto LABEL_51;
          }
          v30 ^= Root;
        }
        if ( !v30 )
        {
LABEL_51:
          v28 = 1;
          goto LABEL_53;
        }
      }
      Root = v30;
    }
  }
  if ( KasanDriverUnloadInfos.Root )
  {
    Root = (unsigned __int64)&KasanDriverUnloadInfos ^ (unsigned __int64)KasanDriverUnloadInfos.Root;
    goto LABEL_45;
  }
LABEL_52:
  v28 = 0;
LABEL_53:
  RtlRbInsertNodeEx(&KasanDriverUnloadInfos, (PRTL_BALANCED_NODE)Root, v28, v18);
  if ( byte_140FC9B49 )
  {
    KasaniSendTelemetryDriver(a1);
  }
  KeReleaseSpinLock(&KasanDriverUnloadInfosLock, v27);
  return 0LL;
}
