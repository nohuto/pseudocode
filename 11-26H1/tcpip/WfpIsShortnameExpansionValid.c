/*
 * XREFs of WfpIsShortnameExpansionValid @ 0x1401771D8
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x140041208 (WfpAleFindPeerInformationForPeerName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpIsShortnameExpansionValid(__int64 a1, __int64 a2, _DWORD *a3)
{
  wchar_t *v6; // rax
  wchar_t *v7; // rbx
  wchar_t v8; // si

  *a3 = 0;
  v6 = wcschr(*(const wchar_t **)(*(_QWORD *)(a2 + 64) + 8LL), 0x2Eu);
  v7 = v6;
  if ( v6 )
  {
    v8 = *v6;
    *v6 = 0;
    if ( !_wcsicmp(*(const wchar_t **)(*(_QWORD *)(a1 + 64) + 8LL), *(const wchar_t **)(*(_QWORD *)(a2 + 64) + 8LL)) )
      *a3 = 1;
    *v7 = v8;
  }
  return 0LL;
}
