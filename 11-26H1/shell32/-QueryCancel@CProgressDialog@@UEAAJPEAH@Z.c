/*
 * XREFs of ?QueryCancel@CProgressDialog@@UEAAJPEAH@Z @ 0x1803C3AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOperationStatus@CProgressDialog@@UEAAJPEAW4PDOPSTATUS@@@Z @ 0x18017E5F0 (-GetOperationStatus@CProgressDialog@@UEAAJPEAW4PDOPSTATUS@@@Z.c)
 */

__int64 __fastcall CProgressDialog::QueryCancel(CProgressDialog *this, int *a2)
{
  __int64 result; // rax
  PDOPSTATUS v4; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v4 = 0;
  result = CProgressDialog::GetOperationStatus((CProgressDialog *)((char *)this - 40), &v4);
  if ( (int)result >= 0 )
    *a2 = v4 == PDOPS_CANCELLED;
  return result;
}
