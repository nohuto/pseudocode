/*
 * XREFs of ?NotifyNewBinding@CPresentRate@@QEAAXXZ
 * Callers:
 *     ?Bind@CCompositionSurface@@QEAAJPEAVCCompositionBuffer@@PEA_K@Z
 * Callees:
 *     <none>
 */

void __fastcall CPresentRate::NotifyNewBinding(CPresentRate *this)
{
  __int64 i; // rax

  for ( i = 0LL; i != 5; ++i )
  {
    *((_QWORD *)this + i) = 0LL;
  }
  *((_DWORD *)this + 10) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
}
