/*
 * XREFs of PfTReplaceCurrentBuffer
 * Callers:
 *     PfpCopyEvent
 *     PfpFlushBuffers
 *     PfpLogPageAccess
 * Callees:
 *     KeSetEvent
 *     PfTGetFreeBuffer
 */

__int64 __fastcall PfTReplaceCurrentBuffer(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  _DWORD *v3; // rcx
  __int64 v4; // r10
  __int64 v5; // r11
  _QWORD *v6; // r9
  _QWORD *v7; // rax
  __int64 v8; // rcx
  unsigned __int16 v10; // r8
  __int64 v11; // rcx

  v2 = PfTGetFreeBuffer(a2);
  v6 = v2;
  if ( !v2 )
  {
    return 3221225473LL;
  }
  if ( (*v3 & 0xF) == 1 )
  {
    v10 = *((_WORD *)v2 + 16) + *(_WORD *)(*(_QWORD *)(v4 + 24) + 36LL);
    v11 = 0xFFFF - (unsigned int)v10;
    *((_WORD *)v2 + 18) = v10;
    if ( (unsigned int)v11 < *((_DWORD *)v2 + 8) )
    {
      *(_QWORD *)((((unsigned __int64)v2 + 47) & 0xFFFFFFFFFFFFFFF8uLL) + 40 * v11) = -1LL;
    }
  }
  v7 = (_QWORD *)(v4 + 24);
  v8 = *(_QWORD *)(v4 + 24);
  if ( *(_QWORD *)(v8 + 8) != v4 + 24 )
  {
    __fastfail(3u);
  }
  *v6 = v8;
  v6[1] = v7;
  *(_QWORD *)(v8 + 8) = v6;
  *v7 = v6;
  if ( *(_WORD *)(v4 + 10) <= *(_WORD *)(v4 + 8) )
  {
    KeSetEvent((PRKEVENT)(v5 + 176), 0, 0);
  }
  return 0LL;
}
