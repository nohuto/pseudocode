/*
 * XREFs of Ipv4pReceiveFragmentList @ 0x1C00A7B70
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4pReceiveFragment @ 0x1C00A7BE0 (Ipv4pReceiveFragment.c)
 */

void __fastcall Ipv4pReceiveFragmentList(__int64 *a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rax

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = v1[1];
      if ( v2 && *(int *)(v2 + 140) >= 0 && byte_1C01B9558[64 * (unsigned __int64)*((unsigned int *)v1 + 11)] )
      {
        if ( *((_DWORD *)v1 + 11) != 44 )
          return;
        Ipv4pReceiveFragment(v1);
      }
      v1 = (__int64 *)*v1;
    }
    while ( v1 );
  }
}
