/*
 * XREFs of IoGetDumpHiberRanges
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     PoSetHiberRange
 *     RtlImageNtHeaderEx
 */

void __fastcall IoGetDumpHiberRanges(_IMAGE_NT_HEADERS64 *a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 *v4; // r14
  __int64 *i; // rbx
  __int64 j; // rsi
  void *v7; // r8
  void *v8; // r8
  ULONG_PTR v9; // r9
  __int64 ***v10; // rdi
  __int64 **k; // rbx
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+50h] [rbp+8h] BYREF

  if ( !a2 )
  {
    return;
  }
  OutHeaders = a1;
  v2 = *(_QWORD *)(a2 + 272);
  if ( !v2 )
  {
    return;
  }
  if ( *(_BYTE *)(a2 + 280) )
  {
    v4 = (__int64 *)(v2 + 40);
    for ( i = *(__int64 **)(v2 + 40); i != v4; i = (__int64 *)*i )
    {
      for ( j = 0LL; j != 2; ++j )
      {
        v7 = (void *)i[j + 9];
        if ( v7 )
        {
          PoSetHiberRange(0LL, 0x10000u, v7, *((unsigned int *)i + 16), 'fubc');
        }
      }
    }
    goto LABEL_19;
  }
  if ( (unsigned int)(*(_DWORD *)v2 - 2) > 2 || (unsigned int)(*(_DWORD *)(v2 + 4) - 48) > 0x38 )
  {
    v8 = *(void **)(v2 + 24);
    if ( v8 )
    {
      v9 = *(unsigned int *)(v2 + 40);
      goto LABEL_18;
    }
  }
  else
  {
    v8 = *(void **)(v2 + 16);
    if ( v8 )
    {
      v9 = *(unsigned int *)(v2 + 24);
LABEL_18:
      PoSetHiberRange(0LL, 0x10000u, v8, v9, 'fubc');
    }
  }
LABEL_19:
  if ( CrashdmpImageBase )
  {
    OutHeaders = 0LL;
    RtlImageNtHeaderEx(1u, CrashdmpImageBase, 0LL, &OutHeaders);
    PoSetHiberRange(0LL, 0x10000u, CrashdmpImageBase, OutHeaders->OptionalHeader.SizeOfImage, 'gmID');
  }
  v10 = (__int64 ***)(a2 + 296);
  for ( k = *v10; k != (__int64 **)v10; k = (__int64 **)*k )
  {
    PoSetHiberRange(0LL, 0x10000u, k[3], *((unsigned int *)k + 8), 'gmID');
  }
}
