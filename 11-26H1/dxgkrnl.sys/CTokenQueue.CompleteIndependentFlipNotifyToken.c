/*
 * XREFs of ?CompleteIndependentFlipNotifyToken@CTokenQueue@@QEAA_N_KI@Z
 * Callers:
 *     ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 * Callees:
 *     _guard_dispatch_icall
 */

char __fastcall CTokenQueue::CompleteIndependentFlipNotifyToken(CTokenQueue **this, __int64 a2, unsigned int a3)
{
  CTokenQueue *v3; // rbx
  char i; // si

  v3 = *this;
  for ( i = 0; v3 != (CTokenQueue *)this; v3 = *(CTokenQueue **)v3 )
  {
    if ( *((_QWORD *)v3 + 6) == a2
      && (*(unsigned int (__fastcall **)(_QWORD *))(*((_QWORD *)v3 - 1) + 112LL))((_QWORD *)v3 - 1) <= a3 )
    {
      i |= (*(__int64 (__fastcall **)(_QWORD *))(*((_QWORD *)v3 - 1) + 160LL))((_QWORD *)v3 - 1);
    }
  }
  return i;
}
