/*
 * XREFs of HsaProcessIvmd
 * Callers:
 *     HalpIommuProcessIvhdEntry
 * Callees:
 *     ExtEnvAllocateMemory
 *     IvmdFindDeviceEntry
 *     IvmdProcessRange
 */

__int64 __fastcall HsaProcessIvmd(__int64 a1, unsigned __int64 a2, _BYTE *a3, __int64 *a4)
{
  unsigned __int64 v5; // rdi
  __int64 v8; // r14
  int v9; // r8d
  unsigned __int64 i; // rbx
  char v11; // cl
  char v12; // al
  __int64 v13; // rax
  unsigned __int64 v14; // rsi
  unsigned __int16 v15; // di
  unsigned __int64 v16; // r13
  __int64 v17; // rax
  unsigned __int16 v18; // r15
  __int64 *DeviceEntry; // rax
  __int64 v21[11]; // [rsp+20h] [rbp-58h] BYREF

  v21[0] = 0LL;
  v5 = a2;
  if ( (int)ExtEnvAllocateMemory(a1, 0x18u, v21) < 0 )
  {
    return 3221225626LL;
  }
  v8 = v21[0];
  v9 = 0;
  *a4 = v21[0];
  *a3 = 0;
  *(_QWORD *)(v8 + 16) = v8 + 8;
  *(_QWORD *)(v8 + 8) = v8 + 8;
  *(_DWORD *)v8 = 0;
  for ( i = a1 + *(unsigned __int16 *)(a1 + 2); i < v5; i += *(unsigned __int16 *)(i + 2) )
  {
    v11 = *(_BYTE *)i;
    if ( *(_BYTE *)i == *(_BYTE *)a1 )
    {
      return 0LL;
    }
    if ( v11 == 32 )
    {
      *a3 = 1;
    }
    else if ( (unsigned __int8)(v11 - 33) <= 1u )
    {
      if ( *(_WORD *)(i + 2) != 32 )
      {
        return 3221225485LL;
      }
      v12 = *(_BYTE *)(i + 1);
      if ( (v12 & 8) != 0 || (v12 & 1) != 0 && (v12 & 6) != 0 )
      {
        v13 = *(_QWORD *)(i + 24);
        if ( !v13 )
        {
          return 3221225485LL;
        }
        v14 = *(_QWORD *)(i + 16);
        if ( v13 + v14 < v14 )
        {
          return 3221225485LL;
        }
        v15 = *(_WORD *)(i + 4);
        v16 = v13 + v14 - 1;
        v17 = 6LL;
        if ( v11 != 34 )
        {
          v17 = 4LL;
        }
        v18 = *(_WORD *)(i + v17);
        while ( v15 <= v18 )
        {
          DeviceEntry = IvmdFindDeviceEntry(v8, v15);
          if ( !DeviceEntry )
          {
            return 3221225626LL;
          }
          v9 = IvmdProcessRange((unsigned __int64)DeviceEntry, v14, v16);
          if ( v9 < 0 )
          {
            return 3221225626LL;
          }
          ++v15;
        }
        v5 = a2;
      }
    }
  }
  return (unsigned int)v9;
}
