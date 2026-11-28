/*
 * XREFs of ??_G?$InvokeHelper@UIAsyncCallback@@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@$00@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180444D50
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_65e747bbf5ace63318f6164edc5040ba_::__lambda_65e747bbf5ace63318f6164edc5040ba_ @ 0x180444BF0 (_lambda_65e747bbf5ace63318f6164edc5040ba_--__lambda_65e747bbf5ace63318f6164edc5040ba_.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_65e747bbf5ace63318f6164edc5040ba_,1>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_65e747bbf5ace63318f6164edc5040ba_::__lambda_65e747bbf5ace63318f6164edc5040ba_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
