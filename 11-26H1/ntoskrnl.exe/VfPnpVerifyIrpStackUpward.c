/*
 * XREFs of VfPnpVerifyIrpStackUpward
 * Callers:
 *     <none>
 * Callees:
 *     IovUtilGetBottomDeviceObjectWithTag
 *     IovUtilGetLowerDeviceObjectWithTag
 *     IovUtilIsDeviceObjectMarked
 *     IovUtilIsWdmStack
 *     ObfDereferenceObjectWithTag
 *     PpvUtilIsPdo
 *     ViErrorReport1
 *     ViErrorReport10
 *     ViPnpVerifyMinorWasProcessedProperly
 */

void __fastcall VfPnpVerifyIrpStackUpward(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  const void *v9; // rbp
  __int64 v10; // r12
  const void *v11; // rsi
  int v12; // ebx
  int v13; // ecx
  void *LowerDeviceObjectWithTag; // rax
  _QWORD *v15; // rbx
  _QWORD *BottomDeviceObjectWithTag; // rcx
  BOOL v17; // ebx
  const void *v18; // r9

  if ( !IovUtilIsWdmStack(*(_QWORD **)(a2 + 40)) )
  {
    return;
  }
  v9 = (const void *)*a1;
  v10 = a1[30];
  v11 = *(const void **)(a4 + 40);
  v12 = *(_DWORD *)(*a1 + 48LL);
  if ( !a5 )
  {
LABEL_17:
    if ( v12 == -1073741637 )
    {
      goto LABEL_18;
    }
    goto LABEL_21;
  }
  v13 = *(_DWORD *)(a4 + 4) & 0x10000000;
  if ( *(int *)(a4 + 4) < 0 )
  {
    if ( !v13 )
    {
      goto LABEL_17;
    }
    goto LABEL_16;
  }
  if ( v13 )
  {
LABEL_16:
    ViPnpVerifyMinorWasProcessedProperly((__int64)v9, a2, 0, (v12 != -1073741637) + 1, v11, 0);
    goto LABEL_17;
  }
  if ( *(_BYTE *)(a2 + 1) == 8 )
  {
    goto LABEL_17;
  }
  if ( (a1[7] & 0x20) != 0 )
  {
    ViErrorReport1(557, *(const void **)(a4 + 40), (const void *)*a1);
    goto LABEL_17;
  }
  if ( (int)(v12 + 0x80000000) >= 0 && v12 != -1073741637 )
  {
    goto LABEL_21;
  }
  if ( VfIoSwitchedOffNoReboot )
  {
    goto LABEL_17;
  }
  if ( v12 >= 0 )
  {
    ViErrorReport1(558, *(const void **)(a4 + 40), (const void *)*a1);
    goto LABEL_21;
  }
  if ( v12 == -1073741637 )
  {
    ViErrorReport1(559, *(const void **)(a4 + 40), (const void *)*a1);
LABEL_18:
    if ( (*(_DWORD *)(a3 + 4) & 0x2000000) == 0 && *(_DWORD *)(a3 + 96) != -1073741637 )
    {
      ViErrorReport1(534, v11, v9);
      *(_DWORD *)(a3 + 4) |= 0x2000000u;
    }
  }
LABEL_21:
  if ( *(_BYTE *)(a2 + 1) == 23 )
  {
    LowerDeviceObjectWithTag = IovUtilGetLowerDeviceObjectWithTag(*(_QWORD *)(a2 + 40));
    if ( LowerDeviceObjectWithTag )
    {
      ObfDereferenceObjectWithTag(LowerDeviceObjectWithTag, 'IfrV');
    }
    else
    {
      v15 = *(_QWORD **)(a2 + 40);
      BottomDeviceObjectWithTag = IovUtilGetBottomDeviceObjectWithTag(v15);
      v17 = BottomDeviceObjectWithTag == v15 && PpvUtilIsPdo((__int64)BottomDeviceObjectWithTag);
      ObfDereferenceObjectWithTag(BottomDeviceObjectWithTag, 'IfrV');
      if ( !v17 )
      {
        ViErrorReport10(577, v11, *(const void **)(v10 + 64), *(const void **)(a2 + 40));
      }
    }
    if ( IovUtilIsDeviceObjectMarked(*(_QWORD *)(a2 + 40), 0) )
    {
      ViErrorReport10(578, v11, *(const void **)(v10 + 64), v18);
    }
  }
}
