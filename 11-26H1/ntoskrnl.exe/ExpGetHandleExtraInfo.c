/*
 * XREFs of ExpGetHandleExtraInfo
 * Callers:
 *     ExCreateHandleEx
 *     ExDestroyHandle
 *     ExDupHandleTable
 *     ObCloseHandleTableEntry2
 *     ObpAuditObjectAccess
 *     ObpReferenceObjectByHandleWithTag
 *     ObpReferenceProcessObjectByHandle
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpGetHandleExtraInfo(unsigned int *a1, __int64 a2)
{
  unsigned int v2; // r10d
  unsigned __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rax
  _QWORD *v6; // rcx

  v2 = a2;
  v3 = a2 & 0xFFFFFFFFFFFFFC00uLL;
  if ( (a2 & 0xFFFFFFFFFFFFFC00uLL) >= *a1 )
  {
    return 0LL;
  }
  v4 = *((_QWORD *)a1 + 1);
  if ( (v4 & 3) == 1 )
  {
    v5 = *(_QWORD *)(v4 + 8 * (v3 >> 10) - 1);
  }
  else
  {
    if ( (v4 & 3) == 0 )
    {
      v6 = (_QWORD *)(v4 + 4 * v3);
      goto LABEL_5;
    }
    v5 = *(_QWORD *)(*(_QWORD *)(v4 + 8 * (v3 >> 19) - 2) + 8 * ((v3 >> 10) & 0x1FF));
  }
  v6 = (_QWORD *)(v5 + 4 * (v3 & 0x3FF));
LABEL_5:
  if ( v6 && *v6 )
  {
    return *v6 + 8LL * (unsigned __int8)(v2 >> 2);
  }
  return 0LL;
}
