/*
 * XREFs of PopulateFunctionDescriptorArray @ 0x140024F8C
 * Callers:
 *     CdcCallback @ 0x1400242F0 (CdcCallback.c)
 *     PopulateFunctionDescriptorArray @ 0x140024F8C (PopulateFunctionDescriptorArray.c)
 * Callees:
 *     DestroyFunctionDescriptorElement @ 0x1400246D8 (DestroyFunctionDescriptorElement.c)
 *     PopulateFunctionDescriptorArray @ 0x140024F8C (PopulateFunctionDescriptorArray.c)
 *     PopulateFunctionDescriptorElement @ 0x1400250C4 (PopulateFunctionDescriptorElement.c)
 *     PopulateLogicalHandsetElement @ 0x14002519C (PopulateLogicalHandsetElement.c)
 */

__int64 __fastcall PopulateFunctionDescriptorArray(
        __int64 a1,
        __int64 **a2,
        unsigned __int8 a3,
        _QWORD *a4,
        unsigned __int8 *a5)
{
  __int64 *v5; // rdi
  int v6; // ebp
  unsigned __int8 v7; // bl
  __int64 v12; // rax
  unsigned __int8 v14; // [rsp+68h] [rbp+10h] BYREF

  v5 = *a2;
  v6 = 0;
  v7 = 0;
  do
  {
    while ( 1 )
    {
      if ( v5 == (__int64 *)a2 )
        goto LABEL_18;
      if ( v7 >= a3 )
        goto LABEL_16;
      v12 = v5[4];
      if ( *(_BYTE *)(v12 + 5) == 2 && *(_BYTE *)(v12 + 6) == 8 )
        break;
      v6 = PopulateFunctionDescriptorElement(a1, v5, a4);
      if ( v6 < 0 )
        goto LABEL_15;
      a4 += 10;
      ++v7;
LABEL_14:
      v5 = (__int64 *)*v5;
    }
    if ( *((_DWORD *)v5 + 11) )
    {
      v6 = PopulateLogicalHandsetElement(a1, v5, a4);
      if ( v6 < 0 )
        goto LABEL_15;
      a4 += 10;
      ++v7;
    }
    if ( v7 < a3 )
    {
      v14 = 0;
      v6 = PopulateFunctionDescriptorArray(a1, (int)v5 + 16, a3 - v7, (_DWORD)a4, (__int64)&v14);
      if ( v6 >= 0 )
      {
        a4 += 10 * v14;
        v7 += v14;
        goto LABEL_14;
      }
    }
LABEL_15:
    v5 = (__int64 *)*v5;
  }
  while ( v6 >= 0 );
LABEL_16:
  if ( v6 < 0 )
    goto LABEL_21;
  if ( v5 == (__int64 *)a2 )
  {
LABEL_18:
    if ( v7 <= a3 )
    {
      *a5 = v7;
      return (unsigned int)v6;
    }
  }
  v6 = -1073741595;
LABEL_21:
  while ( v7 )
  {
    a4 -= 10;
    DestroyFunctionDescriptorElement(a4);
    --v7;
  }
  return (unsigned int)v6;
}
