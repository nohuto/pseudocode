/*
 * XREFs of KiAdjustProcessIdealProcessorSetsForThreadCreation
 * Callers:
 *     KeStartThread
 * Callees:
 *     ?KiSelectIdealProcessorSetForGroup@@YAXPEAU_GROUP_AFFINITY@@GK_KPEA_KPEAU_KI_IDEAL_PROCESSOR_SET_BREAKPOINTS@@@Z
 */

__int64 __fastcall KiAdjustProcessIdealProcessorSetsForThreadCreation(unsigned __int64 a1)
{
  __int64 result; // rax
  __int64 *v3; // r9
  __int64 v4; // rbx
  unsigned int v5; // edx
  unsigned int v6; // ecx
  unsigned __int16 v7; // di
  _KI_PROCESS_CONCURRENCY_COUNT v8; // esi
  unsigned __int16 **v9; // rax
  unsigned __int64 v10; // r15
  __int64 v11; // r14
  __int64 v12; // r12
  unsigned __int16 *v13; // rax
  unsigned int v14; // r8d
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  _KI_PROCESS_CONCURRENCY_COUNT v17; // ecx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v20; // [rsp+38h] [rbp-28h]
  unsigned __int16 **v21; // [rsp+40h] [rbp-20h]
  struct _GROUP_AFFINITY v22; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+50h]
  struct _KI_IDEAL_PROCESSOR_SET_BREAKPOINTS v24; // [rsp+B8h] [rbp+58h] BYREF

  result = (unsigned int)KiCacheAwareScheduling;
  v19 = 0LL;
  v24 = 0LL;
  if ( (KiCacheAwareScheduling & 0x20) != 0 )
  {
    v3 = (__int64 *)(a1 + 184);
    v4 = *(_QWORD *)(a1 + 184);
    v20 = (__int64 *)(a1 + 184);
    result = *(unsigned int *)(v4 + 12);
    if ( (result & 1) == 0 )
    {
      v5 = (*(_DWORD *)v4 + 0x40000) ^ ((*(_DWORD *)v4 + 0x40000) ^ *(_DWORD *)v4) & 0x3FFFF;
      *(_DWORD *)v4 = v5;
      result = v5 >> 18;
      if ( (unsigned int)result <= KeMaximumProcessors )
      {
        v6 = v5;
      }
      else
      {
        v6 = (KeMaximumProcessors << 18) | 0x3FFFF;
        *(_DWORD *)v4 = v6;
      }
      if ( *(_DWORD *)(v4 + 4) > v6 || *(_DWORD *)(v4 + 8) < v6 )
      {
        v7 = 0;
        v23 = 0x2003FFFF00000000LL;
        v8.AllFields = 537133055;
        if ( KiActiveGroups )
        {
          v9 = (unsigned __int16 **)(a1 + 80);
          v10 = a1 >> 12;
          v21 = v9;
          do
          {
            v11 = 8LL * v7;
            if ( v7 >= *(_WORD *)(v4 + 208) )
            {
              v12 = 0LL;
            }
            else
            {
              v12 = *(_QWORD *)(v4 + v11 + 216);
            }
            v13 = *v9;
            v14 = *(_DWORD *)v4 >> 18;
            v22 = 0LL;
            v22.Group = v7;
            if ( v7 >= *v13 )
            {
              v15 = 0LL;
            }
            else
            {
              v15 = *(_QWORD *)&v13[(unsigned __int64)v11 / 2 + 4];
            }
            v16 = *v3;
            v22.Mask = v15;
            KiSelectIdealProcessorSetForGroup(&v22, *(_WORD *)(v16 + 2LL * v7 + 80), v14, v10, &v19, &v24);
            v17.AllFields = v23;
            v18 = v19;
            if ( (unsigned int)v23 < v24.Low.AllFields )
            {
              v17.0 = ($8E6286811530A1DBD1D5EF081D4511BD)v24.Low;
            }
            LODWORD(v23) = v17;
            if ( v8.AllFields > v24.High.AllFields )
            {
              v8.0 = ($8E6286811530A1DBD1D5EF081D4511BD)v24.High;
            }
            if ( v12 != v19 )
            {
              *(_QWORD *)(v4 + v11 + 216) = v19;
              _BitScanForward64(&v18, v18 ^ v12);
              *(_WORD *)(v4 + 2LL * v7 + 16) = v18;
            }
            v3 = v20;
            ++v7;
            v9 = v21;
          }
          while ( v7 < (unsigned __int16)KiActiveGroups );
          HIDWORD(v23) = v8;
        }
        result = v23;
        *(_QWORD *)(v4 + 4) = v23;
      }
    }
  }
  return result;
}
