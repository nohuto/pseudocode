/*
 * XREFs of MiCallCreateSectionFilters
 * Callers:
 *     MiCreateImageOrDataSection
 * Callees:
 *     Feature_Servicing_SecImageNoExecuteFlag__private_IsEnabledDeviceUsageNoInline
 *     FsRtlAcquireToCreateMappedSection
 *     FsRtlReleaseFile
 */

__int64 __fastcall MiCallCreateSectionFilters(__int64 a1)
{
  int v1; // eax
  __int64 result; // rax
  struct _FILE_OBJECT *v4; // rdi
  unsigned int v5; // r9d
  char v6; // r10
  int v7; // r11d
  int v8; // edx
  int v9; // r8d
  int v10; // ecx
  int v11; // ecx
  int v12; // eax
  unsigned int v13; // eax
  int v14; // [rsp+40h] [rbp+8h] BYREF
  int v15; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_DWORD *)a1;
  v14 = 0;
  v15 = 0;
  if ( (v1 & 1) != 0 )
  {
    return 0LL;
  }
  v4 = *(struct _FILE_OBJECT **)(a1 + 56);
  Feature_Servicing_SecImageNoExecuteFlag__private_IsEnabledDeviceUsageNoInline();
  result = FsRtlAcquireToCreateMappedSection(v4, *(_DWORD *)(a1 + 28), 0, *(_DWORD *)(a1 + 16), &v14, &v15);
  v5 = result;
  if ( (int)result >= 0 )
  {
    v6 = v14;
    v7 = v14 & 6;
    if ( (v14 & 6) != 0 )
    {
      v8 = *(_DWORD *)a1;
      if ( (*(_DWORD *)a1 & 0x1000000) != 0 )
      {
        FsRtlReleaseFile(v4);
        return 3221227793LL;
      }
      if ( _bittest((const signed __int32 *)(a1 + 16), 0x18u) )
      {
        v9 = 0x4000;
        *(_DWORD *)a1 = v8 | 0x4000;
        if ( (v6 & 4) != 0 )
        {
          v10 = 147456;
        }
        else
        {
          v9 = 81920;
          v10 = 212992;
          *(_DWORD *)a1 = v8 | 0x14000;
        }
        if ( (v6 & 8) != 0 )
        {
          v10 = v9;
        }
        else
        {
          *(_DWORD *)a1 = v8 | v10;
        }
        v11 = v8 | v10;
      }
      else
      {
        v11 = *(_DWORD *)a1;
        if ( (v14 & 2) != 0 )
        {
          v11 = v8 | 0x4000;
          *(_DWORD *)a1 = v8 | 0x4000;
        }
      }
      if ( v7 == 6 )
      {
        *(_DWORD *)a1 = v11 | 0x8000;
      }
    }
    v12 = *(_DWORD *)a1;
    if ( v5 == 299 )
    {
      v13 = v12 | 0x40;
    }
    else
    {
      v13 = v12 & 0xFFFFFFBF;
    }
    *(_DWORD *)a1 = v13;
    return v5;
  }
  return result;
}
