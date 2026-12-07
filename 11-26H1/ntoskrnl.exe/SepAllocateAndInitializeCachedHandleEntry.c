/*
 * XREFs of SepAllocateAndInitializeCachedHandleEntry
 * Callers:
 *     SepGetCachedHandlesEntry
 * Callees:
 *     ExAllocatePool2
 *     RtlCopySid
 *     RtlCopyUnicodeString
 */

__int64 __fastcall SepAllocateAndInitializeCachedHandleEntry(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  int v5; // esi
  char *Pool2; // rax
  char *v7; // rbx

  *a2 = 0LL;
  v4 = 72LL;
  if ( *(_DWORD *)a1 )
  {
    if ( *(_DWORD *)a1 == 1 )
    {
      v4 = *(unsigned __int16 *)(a1 + 10) + 72LL;
    }
  }
  else
  {
    v4 = 4LL * *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 1LL) + 80;
  }
  v5 = (v4 + 3) & 0xFFFFFFFC;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (v4 + 3) & 0xFFFFFFFCLL, 'sLeS');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_QWORD *)Pool2 + 3) = 1LL;
  *((_QWORD *)Pool2 + 8) = 0LL;
  *((_DWORD *)Pool2 + 14) = 0;
  *((_DWORD *)Pool2 + 8) = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 )
  {
    if ( *(_DWORD *)a1 == 1 )
    {
      *((_WORD *)Pool2 + 20) = *(_WORD *)(a1 + 8);
      *((_WORD *)Pool2 + 21) = *(_WORD *)(a1 + 10);
      *((_QWORD *)Pool2 + 6) = Pool2 + 72;
      RtlCopyUnicodeString((PUNICODE_STRING)(Pool2 + 40), (PCUNICODE_STRING)(a1 + 8));
    }
  }
  else
  {
    *((_QWORD *)Pool2 + 5) = Pool2 + 72;
    RtlCopySid(v5 - 72, Pool2 + 72, *(PSID *)(a1 + 8));
  }
  *a2 = v7;
  return 0LL;
}
