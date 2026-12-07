/*
 * XREFs of IopRetrieveSystemDeviceName
 * Callers:
 *     IoQuerySystemDeviceName
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ProbeForWrite
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall IopRetrieveSystemDeviceName(__int64 a1, _QWORD *a2, unsigned int a3, int *a4)
{
  int v7; // ebx
  char PreviousMode; // r12
  unsigned int v9; // r13d
  __int64 v10; // r15
  int v11; // eax
  int v12; // edi
  _DWORD v14[3]; // [rsp+24h] [rbp-64h] BYREF
  __int128 v15; // [rsp+30h] [rbp-58h]
  __int128 v16; // [rsp+40h] [rbp-48h]

  v7 = 0;
  v14[0] = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( a2 && a3 > 0x10 )
  {
    if ( PreviousMode )
    {
      ProbeForWrite(a2, 0x10uLL, 8u);
    }
    v9 = a3 - 16;
    v10 = (__int64)(a2 + 2);
  }
  else
  {
    v9 = 0;
    v10 = 0LL;
  }
  if ( v9 > 0xFFFF )
  {
    v9 = 0xFFFF;
  }
  v11 = guard_dispatch_icall_no_overrides(v10, v9, v14);
  v12 = v11;
  if ( v11 >= 0 )
  {
    DWORD1(v15) = 0;
    LOWORD(v15) = LOWORD(v14[0]) - 2;
    WORD1(v15) = v9;
    *((_QWORD *)&v15 + 1) = v10;
    v16 = v15;
    if ( PreviousMode )
    {
      RtlWriteULongToUser(a2, v15);
      RtlWriteULong64ToUser(a2 + 1, v10);
    }
    else
    {
      *(_DWORD *)a2 = v15;
      a2[1] = v10;
    }
    if ( v12 >= 0 )
    {
      v7 = v14[0] + 16;
    }
    goto LABEL_13;
  }
  if ( v11 != -1073741789 )
  {
LABEL_13:
    *a4 = v7;
    return (unsigned int)v12;
  }
  *a4 = v14[0] + 16;
  return (unsigned int)v12;
}
