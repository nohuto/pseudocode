/*
 * XREFs of _CmGetDeviceInterfaceMappedPropertyLocales
 * Callers:
 *     _PnpDispatchDeviceInterface
 * Callees:
 *     <none>
 */

__int64 __fastcall CmGetDeviceInterfaceMappedPropertyLocales(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        int a6,
        _DWORD *a7)
{
  unsigned int v7; // edx
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned int v10; // ecx
  unsigned int i; // r8d
  __int64 v12; // r10
  __int64 v13; // rdx

  v7 = 0;
  *a7 = 0;
  while ( v7 < 3 )
  {
    v8 = (__int64)*(&off_140BE5380 + 2 * v7);
    if ( v8 && *(_DWORD *)(a4 + 16) == *(_DWORD *)(v8 + 16) )
    {
      v9 = *(_QWORD *)a4 - *(_QWORD *)v8;
      if ( *(_QWORD *)a4 == *(_QWORD *)v8 )
      {
        v9 = *(_QWORD *)(a4 + 8) - *(_QWORD *)(v8 + 8);
      }
      if ( !v9 )
      {
LABEL_16:
        *a7 = 1;
        if ( a6 )
        {
          v10 = 0;
          *a5 = 0;
        }
        else
        {
          return (unsigned int)-1073741789;
        }
        return v10;
      }
    }
    ++v7;
  }
  v10 = -1073741802;
  for ( i = 0; i < 4; ++i )
  {
    v12 = (__int64)*(&off_140BE5BE0 + 2 * i);
    if ( *(_DWORD *)(a4 + 16) == *(_DWORD *)(v12 + 16) )
    {
      v13 = *(_QWORD *)a4 - *(_QWORD *)v12;
      if ( *(_QWORD *)a4 == *(_QWORD *)v12 )
      {
        v13 = *(_QWORD *)(a4 + 8) - *(_QWORD *)(v12 + 8);
      }
      if ( !v13 )
      {
        goto LABEL_16;
      }
    }
  }
  return v10;
}
