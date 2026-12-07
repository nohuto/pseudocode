/*
 * XREFs of KasanDriverUnloadImage
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     ExFreePoolWithTag
 *     KasanMarkAddressValidNoInline
 *     KasanUnloadInfoCompare
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     RtlRbRemoveNode
 */

void __fastcall KasanDriverUnloadImage(__int64 a1)
{
  unsigned __int64 v1; // rbp
  KIRQL v2; // al
  __int64 Root; // rbx
  KIRQL v4; // si
  int v5; // edi
  int v6; // eax
  __int64 v7; // rax
  unsigned __int64 i; // rdi

  if ( !byte_140FC9B48 )
  {
    return;
  }
  v1 = *(_QWORD *)(a1 + 48);
  v2 = KeAcquireSpinLockRaiseToDpc(&KasanDriverUnloadInfosLock);
  Root = (__int64)KasanDriverUnloadInfos.Root;
  v4 = v2;
  if ( (*(_BYTE *)&KasanDriverUnloadInfos.0 & 1) != 0 )
  {
    if ( !KasanDriverUnloadInfos.Root )
    {
LABEL_11:
      KeReleaseSpinLock(&KasanDriverUnloadInfosLock, v4);
      return;
    }
    Root = (unsigned __int64)&KasanDriverUnloadInfos ^ (unsigned __int64)KasanDriverUnloadInfos.Root;
  }
  v5 = *(_BYTE *)&KasanDriverUnloadInfos.0 & 1;
  if ( !Root )
  {
    goto LABEL_11;
  }
  while ( 1 )
  {
    v6 = KasanUnloadInfoCompare(v1, Root);
    if ( v6 < 0 )
    {
      v7 = *(_QWORD *)Root;
      if ( v5 && v7 )
      {
        goto LABEL_16;
      }
      goto LABEL_9;
    }
    if ( v6 <= 0 )
    {
      break;
    }
    v7 = *(_QWORD *)(Root + 8);
    if ( v5 && v7 )
    {
LABEL_16:
      Root ^= v7;
      goto LABEL_10;
    }
LABEL_9:
    Root = v7;
LABEL_10:
    if ( !Root )
    {
      goto LABEL_11;
    }
  }
  RtlRbRemoveNode(&KasanDriverUnloadInfos, (PRTL_BALANCED_NODE)Root);
  KeReleaseSpinLock(&KasanDriverUnloadInfosLock, v4);
  for ( i = 0LL; i < *(_QWORD *)(Root + 32); ++i )
  {
    if ( byte_140FC9B48 )
    {
      KasanMarkAddressValidNoInline(*(_QWORD *)(Root + 16 * i + 40), *(_QWORD *)(Root + 16 * i + 48));
    }
  }
  ExFreePoolWithTag((PVOID)Root, 0);
}
