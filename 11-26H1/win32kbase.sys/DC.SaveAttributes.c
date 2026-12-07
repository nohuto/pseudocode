/*
 * XREFs of ?SaveAttributes@DC@@QEAAHPEAU_DC_ATTR@@@Z
 * Callers:
 *     ?FreeDCAttributes@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVDC@@@Z
 *     ?SaveAttributes@DCOBJ@@AEAAHXZ
 *     ?SaveAttributesHelper@DCOBJ@@AEAAHXZ
 *     ?vLock@DCOBJ@@QEAAXPEAUHDC__@@@Z
 *     GrepDeleteDC
 * Callees:
 *     ?GreProbeAndReadFromUntrustedVa@@YAXPEAX_KPEBX11@Z
 */

__int64 __fastcall DC::SaveAttributes(DC *this, struct _DC_ATTR *a2)
{
  char *v2; // rcx
  void *v3; // rax

  v2 = (char *)this + 544;
  v3 = v2 + 144;
  if ( !v2 )
  {
    v3 = 0LL;
  }
  GreProbeAndReadFromUntrustedVa(v3, 0xD0uLL, (char *)a2 + 144, 0xD0uLL, 1uLL);
  return 1LL;
}
