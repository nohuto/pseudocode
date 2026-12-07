/*
 * XREFs of CmFcManagerFlushFeatureUsage
 * Callers:
 *     CmFcManagerUnregisterFeatureUsageProvider
 *     RtlFlushFeatureUsage
 * Callees:
 *     CmFcpManagerComputeMinimumFeatureUsageFlushTimestampIncrement
 *     CmpWorkItemQueueWork
 *     ExBlockOnAddressPushLock
 */

void __fastcall CmFcManagerFlushFeatureUsage(__int64 a1, char a2, __int64 a3)
{
  unsigned int v3; // ebx
  volatile signed __int32 *v6; // r14
  unsigned int v7; // ebx
  unsigned int v8; // ebp
  unsigned int v9; // ebx
  unsigned int v10; // edi
  int v11; // ebx
  unsigned int v12; // ebx
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = a1;
  v3 = dword_140EFC5A0;
  if ( a3 )
  {
    v6 = (volatile signed __int32 *)(a3 + 100);
    v7 = *(_DWORD *)(a3 + 100);
    v8 = CmFcpManagerComputeMinimumFeatureUsageFlushTimestampIncrement(*(_BYTE *)(a3 + 100) & 1, (v7 & 8) != 0);
    if ( v8 >= 2 )
    {
      _InterlockedOr(v6, 2u);
      _InterlockedOr(&dword_140EFC5A0, 8u);
      CmpWorkItemQueueWork(&stru_140EFC4E0);
    }
    if ( (a2 & 1) != 0 && v8 )
    {
      v9 = v7 >> 3;
      while ( 1 )
      {
        LODWORD(v13) = *(_DWORD *)(a3 + 100);
        if ( ((((unsigned int)v13 >> 3) - v9) & 0x1FFFFFFF) >= v8 )
        {
          break;
        }
        ExBlockOnAddressPushLock((signed __int64 *)(a3 + 104), v6, &v13, 4LL, 0LL);
      }
    }
  }
  else
  {
    v10 = CmFcpManagerComputeMinimumFeatureUsageFlushTimestampIncrement(
            dword_140EFC5A0 & 1,
            (dword_140EFC5A0 & 0x20) != 0);
    if ( v10 >= 2 )
    {
      _InterlockedOr(&dword_140EFC5A0, 0x10u);
      CmpWorkItemQueueWork(&stru_140EFC4E0);
    }
    if ( (a2 & 2) != 0 && byte_140EFC5C8 )
    {
      v11 = (v10 + (v3 >> 5)) & 0x7FFFFFF;
      while ( 1 )
      {
        LODWORD(v13) = dword_140EFC5A4;
        if ( ((dword_140EFC5A4 - v11) & 0x4000000) == 0 )
        {
          break;
        }
        ExBlockOnAddressPushLock(&qword_140EFC440, &dword_140EFC5A4, &v13, 4LL, 0LL);
      }
    }
    else if ( (a2 & 1) != 0 && v10 )
    {
      v12 = v3 >> 5;
      while ( 1 )
      {
        LODWORD(v13) = dword_140EFC5A0;
        if ( ((((unsigned int)dword_140EFC5A0 >> 5) - v12) & 0x7FFFFFF) >= v10 )
        {
          break;
        }
        ExBlockOnAddressPushLock((signed __int64 *)&xmmword_140EFC430 + 1, &dword_140EFC5A0, &v13, 4LL, 0LL);
      }
    }
  }
}
