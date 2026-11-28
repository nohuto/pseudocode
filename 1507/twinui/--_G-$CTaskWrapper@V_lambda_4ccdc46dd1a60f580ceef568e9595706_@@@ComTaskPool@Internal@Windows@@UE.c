/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_4ccdc46dd1a60f580ceef568e9595706_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020BD20
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_4ccdc46dd1a60f580ceef568e9595706_::__lambda_4ccdc46dd1a60f580ceef568e9595706_ @ 0x1802092BC (_lambda_4ccdc46dd1a60f580ceef568e9595706_--__lambda_4ccdc46dd1a60f580ceef568e9595706_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4ccdc46dd1a60f580ceef568e9595706_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_4ccdc46dd1a60f580ceef568e9595706_::__lambda_4ccdc46dd1a60f580ceef568e9595706_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
