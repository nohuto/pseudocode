/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_1eb0f2fd87e87f32e2331900b48c2d75_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18039C1F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_42b74404b992bd9d9317a13466107e94_::__lambda_42b74404b992bd9d9317a13466107e94_ @ 0x18009F930 (_lambda_42b74404b992bd9d9317a13466107e94_--__lambda_42b74404b992bd9d9317a13466107e94_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1eb0f2fd87e87f32e2331900b48c2d75_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_42b74404b992bd9d9317a13466107e94_::__lambda_42b74404b992bd9d9317a13466107e94_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
