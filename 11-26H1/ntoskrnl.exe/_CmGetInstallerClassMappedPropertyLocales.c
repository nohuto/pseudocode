/*
 * XREFs of _CmGetInstallerClassMappedPropertyLocales
 * Callers:
 *     _PnpDispatchInstallerClass
 * Callees:
 *     <none>
 */

__int64 __fastcall CmGetInstallerClassMappedPropertyLocales(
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
  unsigned int i; // edx
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned int j; // edx
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned int v16; // ecx
  __int64 v17; // rax

  v7 = 0LL;
  *a7 = 0;
  while ( (unsigned int)v7 < 9 )
  {
    v8 = (__int64)*(&CmClassRegPropMap + 3 * v7);
    if ( v8 && *(_DWORD *)(a4 + 16) == *(_DWORD *)(v8 + 16) )
    {
      v9 = *(_QWORD *)a4 - *(_QWORD *)v8;
      if ( *(_QWORD *)a4 == *(_QWORD *)v8 )
      {
        v9 = *(_QWORD *)(a4 + 8) - *(_QWORD *)(v8 + 8);
      }
      if ( !v9 )
      {
        goto LABEL_28;
      }
    }
    v7 = (unsigned int)(v7 + 1);
  }
  for ( i = 0; i < 0xD; ++i )
  {
    v11 = (__int64)*(&off_140BE74A0 + 4 * i);
    if ( v11 && *(_DWORD *)(a4 + 16) == *(_DWORD *)(v11 + 16) )
    {
      v12 = *(_QWORD *)a4 - *(_QWORD *)v11;
      if ( *(_QWORD *)a4 == *(_QWORD *)v11 )
      {
        v12 = *(_QWORD *)(a4 + 8) - *(_QWORD *)(v11 + 8);
      }
      if ( !v12 )
      {
        goto LABEL_28;
      }
    }
  }
  for ( j = 0; j < 4; ++j )
  {
    v14 = (__int64)*(&off_140BE5BA0 + 2 * j);
    if ( *(_DWORD *)(a4 + 16) == *(_DWORD *)(v14 + 16) )
    {
      v15 = *(_QWORD *)a4 - *(_QWORD *)v14;
      if ( *(_QWORD *)a4 == *(_QWORD *)v14 )
      {
        v15 = *(_QWORD *)(a4 + 8) - *(_QWORD *)(v14 + 8);
      }
      if ( !v15 )
      {
        goto LABEL_28;
      }
    }
  }
  v16 = -1073741802;
  if ( *(_DWORD *)(a4 + 16) == 2 )
  {
    v17 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceClass_ClassCoInstallers.fmtid.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceClass_ClassCoInstallers.fmtid.Data1 )
    {
      v17 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceClass_ClassCoInstallers.fmtid.Data4;
    }
    if ( !v17 )
    {
LABEL_28:
      *a7 = 1;
      if ( a6 )
      {
        v16 = 0;
        *a5 = 0;
      }
      else
      {
        return (unsigned int)-1073741789;
      }
    }
  }
  return v16;
}
