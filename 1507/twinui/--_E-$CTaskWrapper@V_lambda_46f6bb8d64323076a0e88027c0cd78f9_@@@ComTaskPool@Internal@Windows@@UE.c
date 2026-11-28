/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_46f6bb8d64323076a0e88027c0cd78f9_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18021C8A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_46f6bb8d64323076a0e88027c0cd78f9_::__lambda_46f6bb8d64323076a0e88027c0cd78f9_ @ 0x1802181E0 (_lambda_46f6bb8d64323076a0e88027c0cd78f9_--__lambda_46f6bb8d64323076a0e88027c0cd78f9_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_46f6bb8d64323076a0e88027c0cd78f9_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_46f6bb8d64323076a0e88027c0cd78f9_::__lambda_46f6bb8d64323076a0e88027c0cd78f9_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
