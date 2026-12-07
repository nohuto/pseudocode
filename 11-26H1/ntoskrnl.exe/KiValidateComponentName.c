/*
 * XREFs of KiValidateComponentName
 * Callers:
 *     IopLiveDumpAddTriageDumpData
 *     KiInvokeBugCheckAddTriageDumpDataCallbacks
 * Callees:
 *     MmIsAddressValidEx
 *     RtlStringCbLengthA
 */

char __fastcall KiValidateComponentName(__int64 psz, _DWORD *a2)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rcx
  size_t pcbLength; // [rsp+60h] [rbp+18h] BYREF

  pcbLength = 0LL;
  if ( !MmIsAddressValidEx(psz) )
  {
    return 0;
  }
  v4 = 257;
  if ( ((unsigned __int16)psz & 0xFFFu) > 0xEFFuLL )
  {
    v5 = (psz & 0xFFFFFFFFFFFFF000uLL) + 4096;
    if ( v5 < (psz & 0xFFFFFFFFFFFFF000uLL)
      || (psz & 0xFFFFFFFFFFFFF000uLL) == 0xFFFFFFFFFFFFF000uLL
      || !MmIsAddressValidEx(v5) )
    {
      v4 = (psz & 0xFFFFF000) - psz + 4096;
    }
  }
  if ( RtlStringCbLengthA((STRSAFE_PCNZCH)psz, v4, &pcbLength) < 0 )
  {
    return 0;
  }
  *a2 = pcbLength;
  return 1;
}
