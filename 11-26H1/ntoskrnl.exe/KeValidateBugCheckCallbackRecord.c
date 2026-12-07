/*
 * XREFs of KeValidateBugCheckCallbackRecord
 * Callers:
 *     IopDumpCallAddPagesCallbacks
 *     IopDumpCallRemovePagesCallbacks
 *     IopLiveDumpAddTriageDumpData
 *     IopLiveDumpCallRemovePagesCallbacks
 *     KiInvokeBugCheckAddTriageDumpDataCallbacks
 *     KiInvokeBugCheckEntryCallbacks
 * Callees:
 *     IoIsPartialDumpRetry
 *     MmIsAddressValidEx
 */

bool __fastcall KeValidateBugCheckCallbackRecord(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v3; // r15
  bool IsAddressValid; // bp
  unsigned __int64 v8; // rsi
  unsigned __int64 i; // rdi
  __int64 v10; // r8
  __int64 v11; // rcx

  v3 = 0LL;
  IsAddressValid = 0;
  if ( (a1 & 7) == 0 )
  {
    v8 = a1 & 0xFFFFFFFFFFFFF000uLL;
    for ( i = ((unsigned __int64)(a1 & 0xFFF) + 4143) >> 12; i; --i )
    {
      if ( !MmIsAddressValidEx(v8) )
      {
        goto LABEL_14;
      }
      v8 += 4096LL;
    }
    if ( *(_QWORD *)(a1 + 8) == *a3 )
    {
      v3 = a1;
      if ( IoIsPartialDumpRetry() && (unsigned __int8)(*(_BYTE *)(a1 + 44) - 3) <= 1u )
      {
        *(_BYTE *)(a1 + 44) = 1;
      }
      if ( *(_BYTE *)(a1 + 44) == 1 )
      {
        v10 = *(int *)(a1 + 40);
        v11 = *(_QWORD *)(a1 + 16);
        if ( *(_QWORD *)(a1 + 32) == v11 + v10 + *(_QWORD *)(a1 + 24) && (_DWORD)v10 == a2 )
        {
          IsAddressValid = MmIsAddressValidEx(v11);
        }
      }
    }
  }
LABEL_14:
  *a3 = v3;
  return IsAddressValid;
}
