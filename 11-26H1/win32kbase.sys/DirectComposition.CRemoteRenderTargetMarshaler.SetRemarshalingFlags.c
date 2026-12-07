/*
 * XREFs of ?SetRemarshalingFlags@CRemoteRenderTargetMarshaler@DirectComposition@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall DirectComposition::CRemoteRenderTargetMarshaler::SetRemarshalingFlags(
        DirectComposition::CRemoteRenderTargetMarshaler *this)
{
  int v1; // eax
  bool v2; // zf

  v1 = *((_DWORD *)this + 4) | 0x140;
  v2 = *((_QWORD *)this + 13) == 0LL;
  *((_DWORD *)this + 4) = v1;
  if ( !v2 )
  {
    *((_DWORD *)this + 4) = v1 | 0x80;
  }
  return 1;
}
