/*
 * XREFs of _CmGetDeviceMappedPropertyLocales
 * Callers:
 *     _PnpDispatchDevice
 * Callees:
 *     <none>
 */

__int64 __fastcall CmGetDeviceMappedPropertyLocales(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        int a6,
        _DWORD *a7)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned int v10; // ecx
  unsigned int i; // edx
  __int64 v13; // r8
  unsigned int j; // r8d
  __int64 v15; // r10
  __int64 v16; // rdx
  __int64 v17; // rcx

  v7 = 0LL;
  *a7 = 0;
  while ( (unsigned int)v7 < 0x21 )
  {
    v8 = (__int64)*(&CmDeviceRegPropMap + 3 * v7);
    if ( v8 && *(_DWORD *)(a4 + 16) == *(_DWORD *)(v8 + 16) )
    {
      v9 = *(_QWORD *)a4 - *(_QWORD *)v8;
      if ( *(_QWORD *)a4 == *(_QWORD *)v8 )
      {
        v9 = *(_QWORD *)(a4 + 8) - *(_QWORD *)(v8 + 8);
      }
      if ( !v9 )
      {
LABEL_9:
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
    v7 = (unsigned int)(v7 + 1);
  }
  for ( i = 0; i < 2; ++i )
  {
    v13 = (__int64)*(&off_140BE58C0 + 4 * i);
    if ( v13 && *(_DWORD *)(a4 + 16) == *(_DWORD *)(v13 + 16) )
    {
      v17 = *(_QWORD *)a4 - *(_QWORD *)v13;
      if ( *(_QWORD *)a4 == *(_QWORD *)v13 )
      {
        v17 = *(_QWORD *)(a4 + 8) - *(_QWORD *)(v13 + 8);
      }
      if ( !v17 )
      {
        goto LABEL_9;
      }
    }
  }
  v10 = -1073741802;
  for ( j = 0; j < 0x1C; ++j )
  {
    v15 = (__int64)*(&off_140BE7D20 + 2 * j);
    if ( *(_DWORD *)(a4 + 16) == *(_DWORD *)(v15 + 16) )
    {
      v16 = *(_QWORD *)a4 - *(_QWORD *)v15;
      if ( *(_QWORD *)a4 == *(_QWORD *)v15 )
      {
        v16 = *(_QWORD *)(a4 + 8) - *(_QWORD *)(v15 + 8);
      }
      if ( !v16 )
      {
        goto LABEL_9;
      }
    }
  }
  return v10;
}
