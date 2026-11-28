/*
 * XREFs of ?StartCommitTimer@CStartMenuHost@@UEAAJI@Z @ 0x1802A1890
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CStartMenuHost::StartCommitTimer(HWND *this, UINT a2)
{
  UINT_PTR v2; // rax
  unsigned int v3; // ecx

  v2 = SetTimer(this[13], 2uLL, a2, 0LL);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
