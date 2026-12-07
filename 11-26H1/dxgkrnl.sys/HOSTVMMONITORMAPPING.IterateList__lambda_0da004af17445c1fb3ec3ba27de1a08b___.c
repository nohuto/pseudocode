/*
 * XREFs of HOSTVMMONITORMAPPING::IterateList__lambda_0da004af17445c1fb3ec3ba27de1a08b___
 * Callers:
 *     ?TriggerRemoteVsync@HOSTVMMONITORMAPPING@@QEAAXU_LUID@@IJ_K@Z
 *     HOSTVMMONITORMAPPING_TriggerRemoteVsync
 * Callees:
 *     _lambda_0da004af17445c1fb3ec3ba27de1a08b_::operator()
 */

char __fastcall HOSTVMMONITORMAPPING::IterateList__lambda_0da004af17445c1fb3ec3ba27de1a08b___(_QWORD **a1, __int64 a2)
{
  _QWORD *v2; // rax
  _QWORD *v5; // rdi

  v2 = *a1;
  if ( *a1 != a1 )
  {
    do
    {
      v5 = (_QWORD *)*v2;
      LOBYTE(v2) = lambda_0da004af17445c1fb3ec3ba27de1a08b_::operator()(a2, (__int64)v2);
      if ( !(_BYTE)v2 )
      {
        break;
      }
      v2 = v5;
    }
    while ( v5 != a1 );
  }
  return (char)v2;
}
