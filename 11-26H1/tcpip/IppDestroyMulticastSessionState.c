/*
 * XREFs of IppDestroyMulticastSessionState @ 0x1400219C8
 * Callers:
 *     IppCreateMulticastSessionStateComplete @ 0x14001FD9C (IppCreateMulticastSessionStateComplete.c)
 *     IppCreateMulticastSessionState @ 0x14002058C (IppCreateMulticastSessionState.c)
 *     IppModifyMulticastSessionState @ 0x140020D00 (IppModifyMulticastSessionState.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDestroyMulticastSessionState(char *P)
{
  char *v1; // rdi
  char *v3; // rbx
  char *v4; // rcx

  v1 = P + 32;
  v3 = (char *)*((_QWORD *)P + 4);
  while ( v3 != v1 )
  {
    v4 = v3;
    v3 = *(char **)v3;
    ExFreePoolWithTag(v4, 0);
  }
  ExFreePoolWithTag(P, 0x73735049u);
}
