/*
 * XREFs of NtfsCleanupTieringInfo @ 0x140178134
 * Callers:
 *     NtfsCreateDefaultTier @ 0x1400B90A4 (NtfsCreateDefaultTier.c)
 *     NtfsUpdateTieringInfo @ 0x140176AE4 (NtfsUpdateTieringInfo.c)
 *     NtfsDeleteVcb @ 0x140177288 (NtfsDeleteVcb.c)
 * Callees:
 *     NtfsUninitializeCachedRunsInTier @ 0x1401761F0 (NtfsUninitializeCachedRunsInTier.c)
 */

_QWORD *__fastcall NtfsCleanupTieringInfo(_QWORD **a1)
{
  _QWORD *result; // rax
  _QWORD *v3; // rcx
  _QWORD *v4; // rsi
  _QWORD **v5; // rdi
  _QWORD *v6; // rcx
  wchar_t *v7; // rcx
  _QWORD *v8; // rax

  while ( 1 )
  {
    result = *a1;
    if ( *a1 == a1 )
      return result;
    if ( (_QWORD **)result[1] != a1 || (v3 = (_QWORD *)*result, *(_QWORD **)(*result + 8LL) != result) )
LABEL_9:
      __fastfail(3u);
    *a1 = v3;
    v4 = result - 1;
    v3[1] = a1;
    NtfsUninitializeCachedRunsInTier((__int64)(result - 1));
    v5 = (_QWORD **)(v4 + 9);
    while ( 1 )
    {
      v6 = *v5;
      if ( *v5 == v5 )
        break;
      if ( (_QWORD **)v6[1] != v5 )
        goto LABEL_9;
      v8 = (_QWORD *)*v6;
      if ( *(_QWORD **)(*v6 + 8LL) != v6 )
        goto LABEL_9;
      *v5 = v8;
      v8[1] = v5;
      ExFreePoolWithTag(v6, 0);
    }
    v7 = (wchar_t *)v4[7];
    if ( v7 )
    {
      if ( v7 != L"Default" )
        ExFreePoolWithTag(v7, 0);
      v4[7] = 0LL;
    }
    ExFreePoolWithTag(v4, 0);
  }
}
