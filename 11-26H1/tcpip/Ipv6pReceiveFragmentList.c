/*
 * XREFs of Ipv6pReceiveFragmentList @ 0x140113A70
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pReceiveFragment @ 0x140113AC8 (Ipv6pReceiveFragment.c)
 */

void __fastcall Ipv6pReceiveFragmentList(__int64 **a1)
{
  __int64 **v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rcx

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = (__int64)v1[1];
      if ( v2 )
      {
        if ( *(int *)(v2 + 140) >= 0 )
        {
          v3 = *((unsigned int *)v1 + 11);
          if ( *((_BYTE *)&unk_1402245C8 + 72 * v3) )
          {
            if ( (_DWORD)v3 != 44 )
              return;
            Ipv6pReceiveFragment(v1);
          }
        }
      }
      v1 = (__int64 **)*v1;
    }
    while ( v1 );
  }
}
