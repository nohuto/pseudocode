/*
 * XREFs of PciDoeFreeResponse @ 0x14007B780
 * Callers:
 *     PciDoeCompleteDoeRequest @ 0x14007A0FC (PciDoeCompleteDoeRequest.c)
 *     PciDoeGetPreviousResponse @ 0x14007A61C (PciDoeGetPreviousResponse.c)
 *     PciDoeAllocateResponse @ 0x14007B568 (PciDoeAllocateResponse.c)
 *     PciDoeClearResponseQueue @ 0x14007B6F8 (PciDoeClearResponseQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall PciDoeFreeResponse(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx
  _QWORD *v4; // rax
  void *v5; // rcx

  if ( a2 )
  {
    v2 = *a2;
    if ( *(_QWORD **)(*a2 + 8LL) != a2 || (v4 = (_QWORD *)a2[1], (_QWORD *)*v4 != a2) )
      __fastfail(3u);
    *v4 = v2;
    *(_QWORD *)(v2 + 8) = v4;
    v5 = (void *)a2[5];
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 0x42696350u);
      a2[5] = 0LL;
    }
    ExFreePoolWithTag(a2, 0x42696350u);
  }
}
