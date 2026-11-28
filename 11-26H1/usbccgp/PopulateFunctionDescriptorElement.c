/*
 * XREFs of PopulateFunctionDescriptorElement @ 0x1400250C4
 * Callers:
 *     PopulateFunctionDescriptorArray @ 0x140024F8C (PopulateFunctionDescriptorArray.c)
 * Callees:
 *     BuildIds @ 0x140023B1C (BuildIds.c)
 *     CountListEntries @ 0x14002464C (CountListEntries.c)
 *     DestroyFunctionDescriptorElement @ 0x1400246D8 (DestroyFunctionDescriptorElement.c)
 */

__int64 __fastcall PopulateFunctionDescriptorElement(__int64 a1, __int64 a2, _UNICODE_STRING *a3)
{
  _QWORD *v3; // rbx
  char v7; // di
  __int64 v8; // r8
  __int64 v9; // rdx
  _QWORD *Pool2; // rax
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  int v13; // ebx

  v3 = (_QWORD *)(a2 + 16);
  v7 = CountListEntries((_QWORD **)(a2 + 16));
  *(_DWORD *)(v8 + 64) = 0;
  v9 = (unsigned __int8)(v7 + 1);
  *(_BYTE *)(v8 + 1) = v9;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 8 * v9, 1130525525LL);
  a3->Buffer = (wchar_t *)Pool2;
  if ( !Pool2 )
  {
    v13 = -1073741670;
LABEL_11:
    DestroyFunctionDescriptorElement(a3);
    return (unsigned int)v13;
  }
  v11 = (_QWORD *)*v3;
  *Pool2 = *(_QWORD *)(a2 + 32);
  v12 = Pool2 + 1;
  if ( v7 )
  {
    while ( v11 != v3 )
    {
      *v12++ = v11[4];
      v11 = (_QWORD *)*v11;
      if ( !--v7 )
        goto LABEL_5;
    }
  }
  else
  {
LABEL_5:
    if ( v11 == v3 )
    {
      v13 = BuildIds(a1, a2, a3);
      goto LABEL_8;
    }
  }
  v13 = -1073741595;
LABEL_8:
  if ( v13 < 0 )
    goto LABEL_11;
  return (unsigned int)v13;
}
