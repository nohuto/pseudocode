/*
 * XREFs of DpiGdoDispatchGdiPnp
 * Callers:
 *     DpiDispatchPnp
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiGdoDispatchGdiPnp(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  _QWORD *Pool2; // rax
  _QWORD *v7; // rdi

  v2 = *(_QWORD *)(a2 + 184);
  v4 = -1073741637;
  if ( *(_BYTE *)(v2 + 1) == 7 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL) + 64LL);
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'trpD');
    v7 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 1;
      Pool2[1] = *(_QWORD *)(v5 + 152);
      ObfReferenceObject(*(PVOID *)(v5 + 152));
      v4 = 0;
      *(_QWORD *)(a2 + 56) = v7;
    }
    else
    {
      v4 = -1073741670;
      WdLogSingleEntry1(6LL, -1073741670LL);
      WdLogGlobalForLineNumber = 1596;
    }
  }
  else if ( *(_BYTE *)(v2 + 1) != 8 )
  {
    WdLogSingleEntry1(2LL, *(unsigned __int8 *)(v2 + 1));
    WdLogGlobalForLineNumber = 1627;
  }
  return v4;
}
