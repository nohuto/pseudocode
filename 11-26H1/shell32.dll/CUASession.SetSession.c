/*
 * XREFs of ?SetSession@CUASession@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 */

void __fastcall CUASession::SetSession(CUASession *this)
{
  int v2; // ebx

  v2 = *((_DWORD *)this + 2) + 1;
  memset_0((char *)this + 12, 0, 0x648uLL);
  *((_DWORD *)this + 405) |= 2u;
  *((_DWORD *)this + 2) = v2;
}
