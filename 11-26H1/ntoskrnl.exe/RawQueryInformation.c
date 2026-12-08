/*
 * XREFs of RawQueryInformation
 * Callers:
 *     RawDispatch
 * Callees:
 *     IofCompleteRequest
 *     RawBeginOperation
 *     RawEndOperation
 */

__int64 __fastcall RawQueryInformation(__int64 a1, IRP *a2, __int64 a3)
{
  unsigned int v6; // ebx
  ULONG_PTR v8; // rdx

  if ( RawBeginOperation(a1, *(_QWORD *)(a3 + 48)) )
  {
    if ( *(_DWORD *)(a3 + 16) == 14 )
    {
      v8 = 8LL;
      if ( *(_DWORD *)(a3 + 8) >= 8u )
      {
        *(_QWORD *)a2->AssociatedIrp.MasterIrp = *(_QWORD *)(*(_QWORD *)(a3 + 48) + 104LL);
        *(_DWORD *)(a3 + 8) -= 8;
        v6 = 0;
      }
      else
      {
        v6 = -2147483643;
        v8 = 0LL;
      }
      a2->IoStatus.Information = v8;
    }
    else
    {
      v6 = -1073741808;
    }
    RawEndOperation(a1, *(_QWORD *)(a3 + 48));
  }
  else
  {
    v6 = -1073741202;
  }
  a2->IoStatus.Status = v6;
  IofCompleteRequest(a2, 1);
  return v6;
}
