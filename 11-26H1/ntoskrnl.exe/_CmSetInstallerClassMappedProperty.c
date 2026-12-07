/*
 * XREFs of _CmSetInstallerClassMappedProperty
 * Callers:
 *     _CmDeleteInstallerClassWorker
 *     _PnpDispatchInstallerClass
 * Callees:
 *     _CmDeleteInstallerClassMappedPropertyFromCoInstallers
 *     _CmDeleteInstallerClassMappedPropertyFromRegValue
 *     _CmSetInstallerClassMappedPropertyFromCoInstallers
 *     _CmSetInstallerClassMappedPropertyFromRegProp
 *     _CmSetInstallerClassMappedPropertyFromRegValue
 *     _PnpObjectRaisePropertyChangeEvent
 */

__int64 __fastcall CmSetInstallerClassMappedProperty(
        __int64 a1,
        const WCHAR *a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int *a7,
        ULONG a8)
{
  unsigned int v9; // edi
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // edx
  _DWORD *v16; // r14
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rax
  int v21; // eax
  unsigned int i; // edx
  __int64 v23; // r8
  __int64 v24; // rcx

  v9 = -1073741802;
  if ( !a4 )
  {
    v12 = 0x140000000uLL;
    while ( 1 )
    {
      if ( (unsigned int)a4 >= 9 )
      {
        goto LABEL_12;
      }
      v13 = (__int64)*(&CmClassRegPropMap + 3 * a4);
      if ( v13 && *(_DWORD *)(a5 + 16) == *(_DWORD *)(v13 + 16) )
      {
        v14 = *(_QWORD *)a5 - *(_QWORD *)v13;
        if ( *(_QWORD *)a5 == *(_QWORD *)v13 )
        {
          v14 = *(_QWORD *)(a5 + 8) - *(_QWORD *)(v13 + 8);
        }
        if ( !v14 )
        {
          break;
        }
      }
      a4 = (unsigned int)(a4 + 1);
    }
    v9 = CmSetInstallerClassMappedPropertyFromRegProp(a1, a2, (__int64)a3, a5, a6, a7, a8);
    if ( v9 == -1073741802 )
    {
      v12 = 0x140000000uLL;
LABEL_12:
      v15 = 0;
      v16 = (_DWORD *)(a5 + 16);
      while ( 1 )
      {
        if ( v15 >= 0xD )
        {
          goto LABEL_24;
        }
        v16 = (_DWORD *)(a5 + 16);
        v17 = (__int64)*(&off_140BE74A0 + 4 * v15);
        if ( *(_DWORD *)(a5 + 16) == *(_DWORD *)(v17 + 16) )
        {
          v18 = *(_QWORD *)a5 - *(_QWORD *)v17;
          if ( *(_QWORD *)a5 == *(_QWORD *)v17 )
          {
            v18 = *(_QWORD *)(a5 + 8) - *(_QWORD *)(v17 + 8);
          }
          if ( !v18 )
          {
            break;
          }
        }
        ++v15;
        v12 = 0x140000000uLL;
      }
      if ( a6 < 2 )
      {
        v19 = CmDeleteInstallerClassMappedPropertyFromRegValue(a1, a2, a3, a5);
      }
      else
      {
        v19 = CmSetInstallerClassMappedPropertyFromRegValue(a1, a2, a3, a5, a6, a7, a8);
      }
      v9 = v19;
      if ( v19 >= 0 )
      {
LABEL_32:
        PnpObjectRaisePropertyChangeEvent(a1, a2, 2LL, a3, 0LL, a5);
        return v9;
      }
      if ( v19 != -1073741802 )
      {
        return v9;
      }
LABEL_24:
      if ( *v16 != 2 )
      {
        goto LABEL_34;
      }
      v20 = *(_QWORD *)a5 - *(_QWORD *)&DEVPKEY_DeviceClass_ClassCoInstallers.fmtid.Data1;
      if ( *(_QWORD *)a5 == *(_QWORD *)&DEVPKEY_DeviceClass_ClassCoInstallers.fmtid.Data1 )
      {
        v20 = *(_QWORD *)(a5 + 8) - *(_QWORD *)DEVPKEY_DeviceClass_ClassCoInstallers.fmtid.Data4;
      }
      if ( v20 )
      {
        goto LABEL_34;
      }
      if ( a6 < 2 )
      {
        v21 = CmDeleteInstallerClassMappedPropertyFromCoInstallers(a1, a2);
      }
      else
      {
        v21 = CmSetInstallerClassMappedPropertyFromCoInstallers(a1, a2, v12, a6, a7, a8);
      }
      v9 = v21;
      if ( v21 >= 0 )
      {
        goto LABEL_32;
      }
      if ( v21 == -1073741802 )
      {
LABEL_34:
        for ( i = 0; i < 4; ++i )
        {
          v23 = (__int64)*(&off_140BE5BA0 + 2 * i);
          if ( *v16 == *(_DWORD *)(v23 + 16) )
          {
            v24 = *(_QWORD *)a5 - *(_QWORD *)v23;
            if ( *(_QWORD *)a5 == *(_QWORD *)v23 )
            {
              v24 = *(_QWORD *)(a5 + 8) - *(_QWORD *)(v23 + 8);
            }
            if ( !v24 )
            {
              return (unsigned int)-1073741790;
            }
          }
        }
      }
    }
  }
  return v9;
}
