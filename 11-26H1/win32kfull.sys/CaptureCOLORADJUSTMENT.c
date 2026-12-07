/*
 * XREFs of ?CaptureCOLORADJUSTMENT@@YAXPEAPEAUtagCOLORADJUSTMENT@@PEAU1@@Z
 * Callers:
 *     NtGdiEngPlgBlt
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 * Callees:
 *     <none>
 */

void __fastcall CaptureCOLORADJUSTMENT(struct tagCOLORADJUSTMENT **a1, struct tagCOLORADJUSTMENT *a2)
{
  if ( *a1 )
  {
    GreProbeAndReadFromUntrustedVa((__int64)a2, 24LL, (__int64)*a1, 24LL, 1LL);
    *a1 = a2;
  }
}
