/*
 * XREFs of PopulateLogicalHandsetElement @ 0x14002519C
 * Callers:
 *     PopulateFunctionDescriptorArray @ 0x140024F8C (PopulateFunctionDescriptorArray.c)
 * Callees:
 *     BuildIds @ 0x140023B1C (BuildIds.c)
 *     DestroyFunctionDescriptorElement @ 0x1400246D8 (DestroyFunctionDescriptorElement.c)
 */

__int64 __fastcall PopulateLogicalHandsetElement(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *Pool2; // rax
  int v7; // ebx

  *(_BYTE *)(a3 + 1) = 1;
  *(_DWORD *)(a3 + 64) = 0;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 8LL, 1130525525LL);
  *(_QWORD *)(a3 + 8) = Pool2;
  if ( !Pool2 )
  {
    v7 = -1073741670;
LABEL_5:
    DestroyFunctionDescriptorElement((_QWORD *)a3);
    return (unsigned int)v7;
  }
  *Pool2 = *(_QWORD *)(a2 + 32);
  v7 = BuildIds(a1, a2, (_UNICODE_STRING *)a3);
  if ( v7 < 0 )
    goto LABEL_5;
  return (unsigned int)v7;
}
