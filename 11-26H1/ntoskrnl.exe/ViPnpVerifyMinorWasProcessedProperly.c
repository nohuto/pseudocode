/*
 * XREFs of ViPnpVerifyMinorWasProcessedProperly
 * Callers:
 *     VfPnpVerifyIrpStackDownward
 *     VfPnpVerifyIrpStackUpward
 * Callees:
 *     IovUtilGetBottomDeviceObjectWithTag
 *     IovUtilIsDeviceObjectMarked
 *     IovUtilMarkDeviceObject
 *     MmIsNonPagedSystemAddressValid
 *     ObfDereferenceObjectWithTag
 *     ViErrorReport1
 *     ViErrorReport10
 */

void __fastcall ViPnpVerifyMinorWasProcessedProperly(__int64 a1, __int64 a2, int a3, int a4, const void *a5, int a6)
{
  int v6; // r10d
  int v9; // r10d
  int v10; // r10d
  int v11; // r10d
  int v12; // r10d
  int v13; // r10d
  int v14; // r10d
  int v15; // ecx
  _DWORD *v16; // rdi
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  __int64 i; // rsi
  _QWORD *v21; // rbp
  _QWORD *BottomDeviceObjectWithTag; // r15
  int v23; // ecx
  int v24; // r10d
  int v25; // r10d
  int v26; // r10d
  int v27; // r10d
  int v28; // r10d
  int v29; // r10d
  int v30; // r10d
  int v31; // ecx
  int v32; // ecx

  v6 = *(unsigned __int8 *)(a2 + 1);
  if ( (unsigned __int8)v6 > 0xAu )
  {
    v24 = v6 - 11;
    if ( v24 )
    {
      v25 = v24 - 1;
      if ( v25 )
      {
        v26 = v25 - 3;
        if ( v26 )
        {
          v27 = v26 - 1;
          if ( v27 )
          {
            v28 = v27 - 1;
            if ( v28 )
            {
              v29 = v28 - 1;
              if ( v29 )
              {
                v30 = v29 - 1;
                if ( v30 )
                {
                  if ( v30 != 2 )
                  {
                    return;
                  }
                }
                else
                {
                  v31 = *(_DWORD *)(a2 + 8);
                  if ( v31 )
                  {
                    v32 = v31 - 1;
                    if ( v32 )
                    {
                      if ( (unsigned int)(v32 - 1) > 1 )
                      {
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_54;
  }
  if ( (_BYTE)v6 == 10 )
  {
LABEL_54:
    if ( !a3 || a4 != 2 )
    {
      return;
    }
    v23 = 536;
LABEL_57:
    ViErrorReport1(v23, a5, (const void *)a1);
    return;
  }
  if ( !*(_BYTE *)(a2 + 1) )
  {
    goto LABEL_39;
  }
  v9 = v6 - 1;
  if ( !v9 )
  {
    goto LABEL_39;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( a6 || a4 == 2 )
    {
      return;
    }
    v23 = 774;
    goto LABEL_57;
  }
  v11 = v10 - 1;
  if ( !v11 || (v12 = v11 - 1) == 0 || (v13 = v12 - 1) == 0 || (v14 = v13 - 1) == 0 )
  {
LABEL_39:
    if ( a6 || a4 )
    {
      return;
    }
    v23 = 535;
    goto LABEL_57;
  }
  if ( v14 != 1 )
  {
    return;
  }
  if ( *(_DWORD *)(a2 + 8) != 4 )
  {
    goto LABEL_21;
  }
  if ( a3 )
  {
    if ( a4 != 2 )
    {
      goto LABEL_21;
    }
    v15 = 536;
  }
  else if ( a4 )
  {
    if ( *(int *)(a1 + 48) < 0 || *(_QWORD *)(a1 + 56) )
    {
      goto LABEL_21;
    }
    v15 = 555;
  }
  else
  {
    v15 = 554;
  }
  ViErrorReport1(v15, a5, (const void *)a1);
LABEL_21:
  if ( !VfIoDisabled && *(int *)(a1 + 48) >= 0 )
  {
    v16 = *(_DWORD **)(a1 + 56);
    if ( v16 )
    {
      v17 = *(_DWORD *)(a2 + 8);
      if ( !v17 || (v18 = v17 - 1) == 0 || (v19 = v18 - 1) == 0 || (unsigned int)(v19 - 1) <= 1 )
      {
        if ( MmIsNonPagedSystemAddressValid(*(PVOID *)(a1 + 56)) )
        {
          for ( i = 0LL; (unsigned int)i < *v16; i = (unsigned int)(i + 1) )
          {
            v21 = *(_QWORD **)&v16[2 * i + 2];
            if ( !IovUtilIsDeviceObjectMarked((__int64)v21, 5) )
            {
              BottomDeviceObjectWithTag = IovUtilGetBottomDeviceObjectWithTag(v21);
              if ( BottomDeviceObjectWithTag != v21 )
              {
                ViErrorReport10(584, a5, (const void *)a1, v21);
              }
              IovUtilMarkDeviceObject((__int64)v21, 5);
              ObfDereferenceObjectWithTag(BottomDeviceObjectWithTag, 'IfrV');
            }
          }
        }
      }
    }
  }
}
