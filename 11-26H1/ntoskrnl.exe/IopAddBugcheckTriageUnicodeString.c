/*
 * XREFs of IopAddBugcheckTriageUnicodeString
 * Callers:
 *     IopAddBugcheckTriageDevice
 *     IopAddBugcheckTriageDeviceNode
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopIsAddressRangeValid
 */

__int64 __fastcall IopAddBugcheckTriageUnicodeString(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v3; // edi
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // r8
  SIZE_T v7; // r9
  __int64 v8; // r8
  SIZE_T v9; // r9

  v1 = *(unsigned __int16 *)(a1 + 2);
  v3 = 0;
  if ( (_WORD)v1 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    if ( (unsigned __int16)v1 > 0x100u )
    {
      if ( IopIsAddressRangeValid(v4, 256LL) )
      {
        IoAddTriageDumpDataBlock(*(_QWORD *)(a1 + 8), (PVOID)0x100, v8, v9);
        return (unsigned int)-2147483643;
      }
    }
    else
    {
      v5 = v1 + 7;
      if ( IopIsAddressRangeValid(v4, (v1 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
      {
        IoAddTriageDumpDataBlock(*(_QWORD *)(a1 + 8), (PVOID)(v5 & 0xFFFFFFF8), v6, v7);
      }
      else
      {
        return (unsigned int)-1073741823;
      }
    }
  }
  return v3;
}
