/*
 * XREFs of IppDequeueForwardInjectedPacketsAtDpc @ 0x1C0159668
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0012460 (IppFlcReceivePacketsCore.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C00108D0 (IppFragmentPackets.c)
 */

unsigned int __fastcall IppDequeueForwardInjectedPacketsAtDpc(unsigned int a1)
{
  __int64 v1; // rdi
  char *v2; // rax
  char *v3; // rbx
  char *v4; // rbx

  v1 = 112LL * a1;
  v2 = (char *)ForwardInjectionPerProcessorState;
  v3 = (char *)ForwardInjectionPerProcessorState + v1 + 80;
  if ( *(_QWORD *)v3 )
  {
    IppFragmentPackets((__int64)&Ipv4Global, *(_QWORD **)v3);
    *(_QWORD *)v3 = 0LL;
    v2 = (char *)ForwardInjectionPerProcessorState;
    *((_QWORD *)v3 + 1) = v3;
  }
  v4 = &v2[v1 + 96];
  if ( *(_QWORD *)v4 )
  {
    IppFragmentPackets((__int64)&Ipv6Global, *(_QWORD **)v4);
    *(_QWORD *)v4 = 0LL;
    *((_QWORD *)v4 + 1) = v4;
  }
  return IppClearForwardInjectionParametersAtDpc();
}
