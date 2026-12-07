/*
 * XREFs of HalpEfiBugCheckAddPagesCallback
 * Callers:
 *     <none>
 * Callees:
 *     HalQueryMaximumProcessorCount
 */

void __fastcall HalpEfiBugCheckAddPagesCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        unsigned int **ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  bool v4; // zf
  unsigned int *v6; // rsi
  unsigned int v7; // edi
  unsigned int MaximumProcessorCount; // r10d
  __int64 i; // r8
  __int64 v10; // r9
  int v11; // eax

  v4 = HalFirmwareTypeEfi == 0;
  ReasonSpecificData[3] = 0LL;
  *((_DWORD *)ReasonSpecificData + 2) = 0;
  if ( !v4 && HalpInterruptProcessorPcr )
  {
    if ( !*ReasonSpecificData )
    {
      *ReasonSpecificData = (unsigned int *)&HalpEfiBugcheckCallbackNextRuntimeServiceIndex;
      HalpEfiBugcheckCallbackNextRuntimeServiceIndex = 0;
    }
    v6 = *ReasonSpecificData;
    v7 = **ReasonSpecificData;
LABEL_6:
    if ( v7 < 9 )
    {
      ++*v6;
      MaximumProcessorCount = HalQueryMaximumProcessorCount();
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= MaximumProcessorCount )
        {
          ++v7;
          goto LABEL_6;
        }
        v10 = *(_QWORD *)(HalpInterruptProcessorPcr + 8 * i);
        if ( v10 )
        {
          if ( v10 != -192 )
          {
            v11 = *(_DWORD *)(v10 + 224);
            if ( _bittest(&v11, v7) )
            {
              if ( HalEfiRuntimeServicesBlock[0] )
              {
                break;
              }
            }
          }
        }
      }
      *((_DWORD *)ReasonSpecificData + 2) = -2147483647;
      ReasonSpecificData[2] = (unsigned int *)HalEfiRuntimeServicesBlock[v7];
      ReasonSpecificData[3] = (unsigned int *)1;
    }
  }
}
