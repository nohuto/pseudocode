/*
 * XREFs of ?Release@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ
 * Callers:
 *     ?Release@?$CComObject@VCTransferConfirmationProxy@@@ATL@@W7EAAKXZ
 * Callees:
 *     ??_G?$CComObject@VCTransferConfirmationProxy@@@ATL@@QEAAPEAXI@Z
 */

__int64 __fastcall ATL::CComObject<CTransferConfirmationProxy>::Release(_DWORD *a1)
{
  int v1; // ebx
  unsigned int v2; // ebx

  v1 = a1[4];
  if ( v1 == 0x7FFFFFFF )
  {
    return 2147483646;
  }
  else
  {
    v2 = v1 - 1;
    a1[4] = v2;
    if ( !v2 )
    {
      _InterlockedIncrement(&dword_1807260C8);
      if ( a1 )
      {
        ATL::CComObject<CTransferConfirmationProxy>::`scalar deleting destructor'(a1);
      }
      _InterlockedDecrement(&dword_1807260C8);
    }
  }
  return v2;
}
