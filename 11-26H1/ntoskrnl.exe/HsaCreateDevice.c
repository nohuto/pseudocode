/*
 * XREFs of HsaCreateDevice
 * Callers:
 *     <none>
 * Callees:
 *     ExtEnvAllocateMemory
 *     ExtEnvFreeMemory
 *     HsaIommuFindDevice
 */

__int64 __fastcall HsaCreateDevice(__int64 a1, __int64 a2, char a3, __int64 a4, unsigned __int64 *a5)
{
  unsigned int v6; // eax
  int Memory; // edi
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rdx
  unsigned __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  v6 = *(_DWORD *)a2 - 1;
  v16 = 0LL;
  if ( v6 <= 1 && HsaIommuFindDevice(a1, (__int128 *)a2, a3) )
  {
    v10 = ExtEnvAllocateMemory(v9, 0x48u, &v16);
    v12 = v16;
    Memory = v10;
    if ( v10 < 0 || (v13 = v16 + 56, Memory = ExtEnvAllocateMemory(v11, 8u, (_QWORD *)(v16 + 56)), Memory < 0) )
    {
      if ( v12 )
      {
        v14 = *(_QWORD *)(v12 + 56);
        if ( v14 )
        {
          ExtEnvFreeMemory(v11, v14);
        }
        ExtEnvFreeMemory(v11, v12);
      }
    }
    else
    {
      **(_DWORD **)v13 = *(unsigned __int16 *)(a2 + 12);
      *(_DWORD *)(*(_QWORD *)v13 + 4LL) = *(_WORD *)(a2 + 10) & 3;
      *(_BYTE *)(v12 + 35) = (a3 & 8) != 0;
      Memory = 0;
      *(_BYTE *)(v12 + 48) = (a3 & 0x10) != 0;
      *a5 = v12;
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)Memory;
}
