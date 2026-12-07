/*
 * XREFs of PopCalculateHiberFileSize
 * Callers:
 *     PopAdjustHiberFile
 *     PopEnableHiberFile
 *     PopHiberInitializeResources
 *     PopSetHiberFileSize
 *     PopSetHiberFileType
 * Callees:
 *     MmGetNumberOfPhysicalPages
 */

__int64 __fastcall PopCalculateHiberFileSize(_QWORD *a1, unsigned __int8 *a2)
{
  unsigned __int8 v4; // bl
  __int64 NumberOfPhysicalPages; // rax
  unsigned int v6; // r8d
  __int64 i; // rdx
  unsigned __int64 v8; // rcx
  __int64 result; // rax
  unsigned __int64 v10; // [rsp+20h] [rbp-28h]
  _OWORD v11[2]; // [rsp+28h] [rbp-20h]

  v4 = 2;
  NumberOfPhysicalPages = MmGetNumberOfPhysicalPages(0);
  v6 = PopHiberFileSizePercent;
  if ( (unsigned int)PopHiberFileSizePercent < 0x28 )
  {
    v6 = 100;
    if ( (unsigned int)(PopHiberFileType - 1) <= 1 )
    {
      v4 = PopHiberFileType;
    }
    for ( i = 0LL; (unsigned int)i < 7; i = (unsigned int)(i + 1) )
    {
      v10 = *((_QWORD *)&PopHiberFileBucket + 3 * i);
      v11[0] = *(_OWORD *)((char *)&PopHiberFileBucket + 24 * i + 8);
      if ( NumberOfPhysicalPages << 12 <= v10 )
      {
        if ( *((_DWORD *)v11 + v4) < 0x64u )
        {
          v6 = *((_DWORD *)v11 + v4);
        }
        break;
      }
    }
  }
  v8 = NumberOfPhysicalPages * v6;
  result = 0x47AE147AE147AE15LL * v8;
  *a1 = (v8 / 0x64) << 12;
  if ( a2 )
  {
    *a2 = v4;
  }
  return result;
}
