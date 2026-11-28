/*
 * XREFs of PciCxlInterfaceDereference @ 0x140077B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciCxlInterfaceDereference(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 2384);
    if ( v1 )
    {
      v2 = *(_QWORD *)(a1 + 136);
      if ( v2 )
      {
        if ( *(_BYTE *)(v2 + 76) )
        {
          *(_QWORD *)(v1 + 8) = 0LL;
          *(_QWORD *)(v1 + 16) = 0LL;
        }
      }
    }
  }
}
