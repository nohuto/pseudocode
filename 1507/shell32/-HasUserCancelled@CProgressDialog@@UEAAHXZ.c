/*
 * XREFs of ?HasUserCancelled@CProgressDialog@@UEAAHXZ @ 0x18032A410
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOperationStatus@CProgressDialog@@UEAAJPEAW4PDOPSTATUS@@@Z @ 0x18000C270 (-GetOperationStatus@CProgressDialog@@UEAAJPEAW4PDOPSTATUS@@@Z.c)
 */

__int64 __fastcall CProgressDialog::HasUserCancelled(CProgressDialog *this)
{
  unsigned int v1; // ebx
  enum PDOPSTATUS v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( (int)CProgressDialog::GetOperationStatus((CProgressDialog *)((char *)this - 8), &v3) >= 0 )
    LOBYTE(v1) = v3 == PDOPS_CANCELLED;
  return v1;
}
