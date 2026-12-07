/*
 * XREFs of IoGetGenericIrpExtension
 * Callers:
 *     StRtlIoStorInfoSetNvCachePriority
 * Callees:
 *     memmove
 */

__int64 __fastcall IoGetGenericIrpExtension(__int64 a1, void *a2, unsigned __int16 a3)
{
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 v6; // rdx

  if ( a3 > 4u )
  {
    return 3221225485LL;
  }
  v4 = *(_QWORD *)(a1 + 200);
  if ( *(char *)(a1 + 71) < 0 )
  {
    v6 = a1 + 196;
LABEL_7:
    memmove(a2, (const void *)(v6 + 4), a3);
    return 0LL;
  }
  result = 3221226021LL;
  if ( v4 && (*(_BYTE *)(v4 + 2) & 4) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 200);
    goto LABEL_7;
  }
  return result;
}
