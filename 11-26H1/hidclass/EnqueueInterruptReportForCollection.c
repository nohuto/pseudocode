/*
 * XREFs of EnqueueInterruptReportForCollection @ 0x18002280C
 * Callers:
 *     HidpInterruptReadComplete @ 0x180002310 (HidpInterruptReadComplete.c)
 *     HidpProcessInterruptReportForCollection @ 0x18001DB14 (HidpProcessInterruptReportForCollection.c)
 * Callees:
 *     <none>
 */

void __fastcall EnqueueInterruptReportForCollection(__int64 a1, __int64 **a2)
{
  __int64 *v3; // rcx
  __int64 **v4; // rax
  __int64 *v5; // r9
  __int64 ***v6; // r9

  v3 = 0LL;
  v4 = (__int64 **)(a1 + 48);
  if ( *(_DWORD *)(a1 + 64) >= 0xCu )
  {
    v3 = *v4;
    if ( (__int64 **)(*v4)[1] != v4 || (v5 = (__int64 *)*v3, *(__int64 **)(*v3 + 8) != v3) )
LABEL_6:
      __fastfail(3u);
    *v4 = v5;
    v5[1] = (__int64)v4;
    --*(_DWORD *)(a1 + 64);
  }
  v6 = *(__int64 ****)(a1 + 56);
  if ( *v6 != v4 )
    goto LABEL_6;
  *a2 = (__int64 *)v4;
  a2[1] = (__int64 *)v6;
  *v6 = a2;
  *(_QWORD *)(a1 + 56) = a2;
  ++*(_DWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 72) = MEMORY[0xFFFFF78000000014];
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
}
