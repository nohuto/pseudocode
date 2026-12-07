/*
 * XREFs of ?InitTimerTickInterval@CUserEventTimer@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUserEventTimer::InitTimerTickInterval(CUserEventTimer *this, int a2)
{
  int *v2; // rax
  __int64 result; // rax

  v2 = (int *)*((_QWORD *)this + 2);
  if ( v2 && *v2 > 0 )
  {
    return 2147500037LL;
  }
  if ( !a2 )
  {
    a2 = 5000;
  }
  result = 0LL;
  *((_DWORD *)this + 11) = a2;
  return result;
}
