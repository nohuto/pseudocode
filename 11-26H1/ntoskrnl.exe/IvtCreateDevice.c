/*
 * XREFs of IvtCreateDevice
 * Callers:
 *     <none>
 * Callees:
 *     ExtEnvFreeMemory
 *     IvtAllocateDevice
 *     IvtIommuFindDevice
 */

__int64 __fastcall IvtCreateDevice(__int64 a1, __int64 a2, char a3, __int64 a4, unsigned __int64 *a5)
{
  __int64 v8; // r9
  int v9; // edi
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rdx
  unsigned __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v15 = 0LL;
  if ( IvtIommuFindDevice(a1, a2, a3) )
  {
    v9 = IvtAllocateDevice(*(unsigned __int16 *)(a2 + 12), *(_WORD *)(a2 + 10) & 3, a4, v8, &v15);
    if ( v9 < 0 )
    {
      v12 = v15;
      if ( v15 )
      {
        v13 = *(_QWORD *)(v15 + 72);
        if ( v13 )
        {
          ExtEnvFreeMemory(v10, v13);
        }
        ExtEnvFreeMemory(v10, v12);
      }
    }
    else
    {
      v11 = v15;
      *(_BYTE *)(v15 + 35) = (a3 & 8) != 0;
      *(_BYTE *)(v11 + 48) = (a3 & 0x10) != 0;
      *a5 = v11;
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v9;
}
