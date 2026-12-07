/*
 * XREFs of _CmGetInstallerClassMappedPropertyKeys
 * Callers:
 *     _CmDeleteInstallerClassWorker
 *     _PnpDispatchInstallerClass
 * Callees:
 *     _CmGetInstallerClassMappedPropertyFromCoInstallers
 *     _CmGetInstallerClassMappedPropertyFromComposite
 *     _CmGetInstallerClassMappedPropertyFromRegProp
 *     _CmGetInstallerClassMappedPropertyFromRegValue
 */

__int64 __fastcall CmGetInstallerClassMappedPropertyKeys(
        __int64 a1,
        const WCHAR *a2,
        void *a3,
        char a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int *v7; // rbx
  __int64 v11; // rdi
  __int64 v12; // rbp
  unsigned int InstallerClassMappedPropertyFromRegProp; // eax
  unsigned int v14; // r10d
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // ecx
  unsigned int i; // edi
  __int64 v19; // rbp
  unsigned int InstallerClassMappedPropertyFromRegValue; // eax
  __int64 v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // ecx
  unsigned int j; // edi
  __int64 v25; // rbp
  unsigned int InstallerClassMappedPropertyFromComposite; // eax
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // ecx
  int InstallerClassMappedPropertyFromCoInstallers; // eax
  __int64 v31; // rax
  unsigned int v32; // ecx
  _DWORD v34[22]; // [rsp+40h] [rbp-58h] BYREF
  void *v35; // [rsp+B0h] [rbp+18h]

  v35 = a3;
  v7 = a7;
  v34[0] = 0;
  *a7 = 0;
  v11 = 0LL;
  LODWORD(a7) = 0;
  while ( (unsigned int)v11 < 9 )
  {
    v12 = (__int64)*(&CmClassRegPropMap + 3 * v11);
    if ( v12 )
    {
      if ( a4
        || (InstallerClassMappedPropertyFromRegProp = CmGetInstallerClassMappedPropertyFromRegProp(
                                                        a1,
                                                        (__int64)a2,
                                                        a3,
                                                        (__int64)*(&CmClassRegPropMap + 3 * v11),
                                                        v34,
                                                        0LL,
                                                        0,
                                                        (unsigned int *)&a7),
            v14 = InstallerClassMappedPropertyFromRegProp,
            InstallerClassMappedPropertyFromRegProp == -1073741789)
        || !InstallerClassMappedPropertyFromRegProp )
      {
        if ( a5 )
        {
          v15 = *v7;
          if ( (unsigned int)v15 < a6 )
          {
            v16 = 5 * v15;
            *(_OWORD *)(a5 + 4 * v16) = *(_OWORD *)v12;
            *(_DWORD *)(a5 + 4 * v16 + 16) = *(_DWORD *)(v12 + 16);
          }
        }
        v17 = *v7 + 1;
        if ( v17 < *v7 )
        {
          goto LABEL_51;
        }
        *v7 = v17;
      }
      else if ( InstallerClassMappedPropertyFromRegProp == -1073741772 )
      {
        goto LABEL_52;
      }
    }
    a3 = v35;
    v11 = (unsigned int)(v11 + 1);
  }
  for ( i = 0; i < 0xD; ++i )
  {
    v19 = (__int64)*(&off_140BE74A0 + 4 * i);
    if ( v19 )
    {
      if ( a4
        || (InstallerClassMappedPropertyFromRegValue = CmGetInstallerClassMappedPropertyFromRegValue(
                                                         a1,
                                                         a2,
                                                         a3,
                                                         (__int64)*(&off_140BE74A0 + 4 * i),
                                                         v34,
                                                         0LL,
                                                         0,
                                                         &a7),
            v14 = InstallerClassMappedPropertyFromRegValue,
            InstallerClassMappedPropertyFromRegValue == -1073741789)
        || !InstallerClassMappedPropertyFromRegValue )
      {
        if ( a5 )
        {
          v21 = *v7;
          if ( (unsigned int)v21 < a6 )
          {
            v22 = 5 * v21;
            *(_OWORD *)(a5 + 4 * v22) = *(_OWORD *)v19;
            *(_DWORD *)(a5 + 4 * v22 + 16) = *(_DWORD *)(v19 + 16);
          }
        }
        v23 = *v7 + 1;
        if ( v23 < *v7 )
        {
          goto LABEL_51;
        }
        *v7 = v23;
      }
      else if ( InstallerClassMappedPropertyFromRegValue == -1073741772 )
      {
        goto LABEL_52;
      }
    }
    a3 = v35;
  }
  for ( j = 0; j < 4; ++j )
  {
    v25 = (__int64)*(&off_140BE5BA0 + 2 * j);
    if ( a4
      || (InstallerClassMappedPropertyFromComposite = CmGetInstallerClassMappedPropertyFromComposite(
                                                        a1,
                                                        a2,
                                                        a3,
                                                        (__int64)*(&off_140BE5BA0 + 2 * j),
                                                        v34,
                                                        0LL,
                                                        0,
                                                        (unsigned int *)&a7),
          v14 = InstallerClassMappedPropertyFromComposite,
          InstallerClassMappedPropertyFromComposite == -1073741789)
      || !InstallerClassMappedPropertyFromComposite )
    {
      if ( a5 )
      {
        v27 = *v7;
        if ( (unsigned int)v27 < a6 )
        {
          v28 = 5 * v27;
          *(_OWORD *)(a5 + 4 * v28) = *(_OWORD *)v25;
          *(_DWORD *)(a5 + 4 * v28 + 16) = *(_DWORD *)(v25 + 16);
        }
      }
      v29 = *v7 + 1;
      if ( v29 < *v7 )
      {
        goto LABEL_51;
      }
      *v7 = v29;
    }
    else if ( InstallerClassMappedPropertyFromComposite == -1073741772 )
    {
      goto LABEL_52;
    }
    a3 = v35;
  }
  if ( !a4 )
  {
    InstallerClassMappedPropertyFromCoInstallers = CmGetInstallerClassMappedPropertyFromCoInstallers(
                                                     a1,
                                                     a2,
                                                     (__int64)a3,
                                                     v34,
                                                     0LL,
                                                     0,
                                                     &a7);
    if ( InstallerClassMappedPropertyFromCoInstallers != -1073741789 )
    {
      if ( InstallerClassMappedPropertyFromCoInstallers )
      {
        return a6 < *v7 ? 0xC0000023 : 0;
      }
    }
  }
  if ( a5 )
  {
    v31 = *v7;
    if ( (unsigned int)v31 < a6 )
    {
      *(DEVPROPKEY *)(a5 + 20 * v31) = DEVPKEY_DeviceClass_ClassCoInstallers;
    }
  }
  v32 = *v7 + 1;
  if ( v32 >= *v7 )
  {
    *v7 = v32;
    return a6 < *v7 ? 0xC0000023 : 0;
  }
LABEL_51:
  v14 = -1073741675;
LABEL_52:
  *v7 = 0;
  return v14;
}
