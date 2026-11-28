/*
 * XREFs of FlQuerySubInterface @ 0x1401AAD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlQuerySubInterface(__int64 a1)
{
  __int64 v3; // rcx
  _OWORD *v4; // rax

  if ( *(_DWORD *)(a1 + 16) >= 0x20u )
  {
    v3 = *(_QWORD *)(*(_QWORD *)a1 + 72LL);
    v4 = *(_OWORD **)(a1 + 8);
    *v4 = *(_OWORD *)(v3 + 1128);
    v4[1] = *(_OWORD *)(v3 + 1144);
    return 0LL;
  }
  else
  {
    *(_DWORD *)(a1 + 16) = 32;
    return 3221225507LL;
  }
}
