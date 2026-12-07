/*
 * XREFs of PspInitializeQuotaBlock
 * Callers:
 *     PspAssignProcessQuotaBlock
 * Callees:
 *     IopQueryProcessorInitValues
 *     KeQueryActiveProcessorCountEx
 *     KeSynchronizeWithDynamicProcessors
 *     memset_0
 *     PspExpandLimit
 *     PspInsertExpansionEntry
 */

__int64 __fastcall PspInitializeQuotaBlock(__int64 a1, int *a2, _DWORD *a3)
{
  signed int i; // edi
  char v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  ULONG ActiveProcessorCount; // eax
  __int64 v12; // rdx
  int v13; // r9d
  __int64 v14; // r8
  __int128 v15; // [rsp+20h] [rbp-58h] BYREF
  __int128 v16; // [rsp+30h] [rbp-48h]
  __int64 v17; // [rsp+80h] [rbp+8h] BYREF

  v17 = 0LL;
  memset_0(a3, 0, 0x240uLL);
  a3[129] = 1;
  a3[128] = 1;
  if ( a1 && (*(_DWORD *)(a1 + 80) & 0x10) != 0 )
  {
    if ( *(_QWORD *)a1 || *(_QWORD *)(a1 + 32) || *(_QWORD *)(a1 + 8) || *(_QWORD *)(a1 + 48) )
    {
      return 3221225485LL;
    }
    a1 = 0LL;
    a2 = PspDefaultResourceLimits;
  }
  for ( i = 0; i < 4; ++i )
  {
    v7 = PspResourceFlags[8 * i];
    if ( (v7 & 2) == 0 )
    {
      v8 = (__int64)&a3[32 * (__int64)i];
      v9 = a2 ? a2[i] : *(_QWORD *)(a1 + PspQuotaLimitOffsets[i]);
      *(_QWORD *)(v8 + 64) = v9;
      if ( (v7 & 1) != 0 )
      {
        if ( v9 == -1 )
        {
          *(_QWORD *)(v8 + 64) = 0LL;
          PspInsertExpansionEntry((__int64)&PspQuotaExpansionDescriptors[14 * i], v8);
        }
        else if ( v9 )
        {
          v17 = 0LL;
          if ( !PspExpandLimit(i, v8, v9, (__int64)&v17) )
          {
            return 3221225626LL;
          }
          if ( !i )
          {
            v15 = 0LL;
            v16 = 0LL;
            if ( IopIrpCreditsEnabled < 1 && !_InterlockedCompareExchange(&IopIrpCreditsEnabled, 1, 0) )
            {
              IopQueryProcessorInitValues((__int64)&v15);
              KeSynchronizeWithDynamicProcessors();
              ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
              v12 = 0LL;
              if ( ActiveProcessorCount )
              {
                v13 = HIDWORD(v16);
                do
                {
                  v14 = KiProcessorBlock[v12];
                  if ( *(_DWORD *)(v14 + 11804) != 0x7FFFFFFF )
                  {
                    break;
                  }
                  v12 = (unsigned int)(v12 + 1);
                  *(_DWORD *)(v14 + 11804) = v13;
                }
                while ( (unsigned int)v12 < ActiveProcessorCount );
              }
              _InterlockedAdd(&IopIrpCreditsEnabled, 1u);
            }
          }
        }
      }
    }
  }
  return 0LL;
}
