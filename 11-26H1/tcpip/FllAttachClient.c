/*
 * XREFs of FllAttachClient @ 0x1401C4E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FllAttachClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _QWORD *a7)
{
  _QWORD *Pool2; // rax
  void *v12; // rdi
  int v13; // esi

  if ( *(_WORD *)(a5 + 4) != *(_WORD *)(a2 + 84) )
    return 3221226169LL;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 48LL, 1131441222LL);
  v12 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 208), (signed __int64)Pool2, 0LL) )
  {
    v13 = -1073741823;
LABEL_9:
    ExFreePoolWithTag(v12, 0);
    return (unsigned int)v13;
  }
  Pool2[1] = a5;
  Pool2[5] = a2 - 8;
  *Pool2 = a4;
  Pool2[3] = a1;
  *(_DWORD *)(*(_QWORD *)(a2 + 208) + 32LL) = 2;
  *a7 = a2 + 96;
  *a6 = *(_QWORD *)(a2 + 208);
  v13 = NsiRegisterChangeNotification(&NPI_MS_NDIS_MODULEID, 7LL);
  if ( v13 < 0 )
  {
    *(_QWORD *)(a2 + 208) = 0LL;
    goto LABEL_9;
  }
  return 0LL;
}
