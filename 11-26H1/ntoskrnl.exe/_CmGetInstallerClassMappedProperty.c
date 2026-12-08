/*
 * XREFs of _CmGetInstallerClassMappedProperty
 * Callers:
 *     _PnpDispatchInstallerClass
 * Callees:
 *     _CmGetInstallerClassMappedPropertyFromCoInstallers
 *     _CmGetInstallerClassMappedPropertyFromComposite
 *     _CmGetInstallerClassMappedPropertyFromRegProp
 *     _CmGetInstallerClassMappedPropertyFromRegValue
 */

__int64 __fastcall CmGetInstallerClassMappedProperty(
        __int64 a1,
        const WCHAR *a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        __int64 a7,
        unsigned int a8,
        unsigned int *a9)
{
  void *v9; // r11
  unsigned int InstallerClassMappedPropertyFromRegProp; // r10d
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // r9
  _DWORD *v18; // rsi
  __int64 v19; // r8
  __int64 v20; // rcx
  unsigned int i; // edx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v25; // rax

  v9 = a3;
  InstallerClassMappedPropertyFromRegProp = -1073741802;
  *a9 = 0;
  if ( !a4 )
  {
    v13 = 0x140000000uLL;
    while ( (unsigned int)a4 < 9 )
    {
      v14 = (__int64)*(&CmClassRegPropMap + 3 * a4);
      if ( v14 && *(_DWORD *)(a5 + 16) == *(_DWORD *)(v14 + 16) )
      {
        v15 = *(_QWORD *)a5 - *(_QWORD *)v14;
        if ( *(_QWORD *)a5 == *(_QWORD *)v14 )
        {
          v15 = *(_QWORD *)(a5 + 8) - *(_QWORD *)(v14 + 8);
        }
        if ( !v15 )
        {
          InstallerClassMappedPropertyFromRegProp = CmGetInstallerClassMappedPropertyFromRegProp(
                                                      a1,
                                                      (__int64)a2,
                                                      v9,
                                                      (DEVPROPKEY *)a5,
                                                      a6,
                                                      a7,
                                                      a8,
                                                      a9);
          if ( InstallerClassMappedPropertyFromRegProp != -1073741802 )
          {
            return InstallerClassMappedPropertyFromRegProp;
          }
          v9 = a3;
          v13 = 0x140000000uLL;
          break;
        }
      }
      a4 = (unsigned int)(a4 + 1);
    }
    v16 = 0;
    v17 = a5 + 16;
    while ( 1 )
    {
      v18 = (_DWORD *)v17;
      if ( v16 >= 0xD )
      {
        break;
      }
      v17 = a5 + 16;
      v19 = (__int64)*(&off_140BE74A0 + 4 * v16);
      if ( *(_DWORD *)(a5 + 16) == *(_DWORD *)(v19 + 16) )
      {
        v20 = *(_QWORD *)a5 - *(_QWORD *)v19;
        if ( *(_QWORD *)a5 == *(_QWORD *)v19 )
        {
          v20 = *(_QWORD *)(a5 + 8) - *(_QWORD *)(v19 + 8);
        }
        if ( !v20 )
        {
          InstallerClassMappedPropertyFromRegProp = CmGetInstallerClassMappedPropertyFromRegValue(
                                                      a1,
                                                      a2,
                                                      v9,
                                                      (DEVPROPKEY *)a5,
                                                      a6,
                                                      a7,
                                                      a8,
                                                      a9);
          if ( InstallerClassMappedPropertyFromRegProp != -1073741802 )
          {
            return InstallerClassMappedPropertyFromRegProp;
          }
          break;
        }
      }
      ++v16;
      v13 = 0x140000000uLL;
    }
    if ( *v18 != 2 )
    {
      goto LABEL_21;
    }
    v25 = *(_QWORD *)a5 - *(_QWORD *)&DEVPKEY_DeviceClass_ClassCoInstallers.fmtid.Data1;
    if ( *(_QWORD *)a5 == *(_QWORD *)&DEVPKEY_DeviceClass_ClassCoInstallers.fmtid.Data1 )
    {
      v25 = *(_QWORD *)(a5 + 8) - *(_QWORD *)DEVPKEY_DeviceClass_ClassCoInstallers.fmtid.Data4;
    }
    if ( v25
      || (InstallerClassMappedPropertyFromRegProp = CmGetInstallerClassMappedPropertyFromCoInstallers(
                                                      a1,
                                                      a2,
                                                      v13,
                                                      a6,
                                                      a7,
                                                      a8,
                                                      a9),
          InstallerClassMappedPropertyFromRegProp == -1073741802) )
    {
LABEL_21:
      for ( i = 0; i < 4; ++i )
      {
        v22 = (__int64)*(&off_140BE5BA0 + 2 * i);
        if ( *v18 == *(_DWORD *)(v22 + 16) )
        {
          v23 = *(_QWORD *)a5 - *(_QWORD *)v22;
          if ( *(_QWORD *)a5 == *(_QWORD *)v22 )
          {
            v23 = *(_QWORD *)(a5 + 8) - *(_QWORD *)(v22 + 8);
          }
          if ( !v23 )
          {
            return (unsigned int)CmGetInstallerClassMappedPropertyFromComposite(
                                   a1,
                                   a2,
                                   a3,
                                   (DEVPROPKEY *)a5,
                                   a6,
                                   a7,
                                   a8,
                                   a9);
          }
        }
      }
    }
  }
  return InstallerClassMappedPropertyFromRegProp;
}
