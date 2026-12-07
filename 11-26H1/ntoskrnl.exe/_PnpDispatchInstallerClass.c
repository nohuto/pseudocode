/*
 * XREFs of _PnpDispatchInstallerClass
 * Callers:
 *     <none>
 * Callees:
 *     _CmCreateInstallerClass
 *     _CmDeleteInstallerClass
 *     _CmGetInstallerClassMappedProperty
 *     _CmGetInstallerClassMappedPropertyKeys
 *     _CmGetInstallerClassMappedPropertyLocales
 *     _CmGetMatchingCommonClassList
 *     _CmOpenInstallerClassRegKey
 *     _CmSetInstallerClassMappedProperty
 *     _CmValidateInstallerClassName
 *     _PnpMapCmStatusToDispatchStatus
 */

__int64 __fastcall PnpDispatchInstallerClass(__int64 a1, const WCHAR *a2, __int64 a3, int a4, __int64 a5)
{
  int v5; // r9d
  __int64 v6; // r9
  int v7; // r9d
  int v8; // r9d
  int v9; // r9d
  int v10; // r9d
  int v11; // r9d
  int v12; // r9d
  int InstallerClassMappedProperty; // eax
  __int64 (__fastcall *v15)(__int64, __int64, int); // r8
  __int128 *v16; // r9
  __int128 v17; // [rsp+50h] [rbp-18h] BYREF

  v17 = 0LL;
  v5 = a4 - 1;
  if ( v5 )
  {
    v6 = (unsigned int)(v5 - 1);
    if ( (_DWORD)v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            v10 = v9 - 1;
            if ( v10 )
            {
              v11 = v10 - 1;
              if ( v11 )
              {
                v12 = v11 - 1;
                if ( v12 )
                {
                  if ( v12 == 1 )
                  {
                    InstallerClassMappedProperty = CmSetInstallerClassMappedProperty(
                                                     a1,
                                                     a2,
                                                     *(void **)a5,
                                                     *(_QWORD *)(a5 + 8),
                                                     *(_QWORD *)(a5 + 16),
                                                     *(_DWORD *)(a5 + 24),
                                                     *(int **)(a5 + 32),
                                                     *(_DWORD *)(a5 + 40));
                  }
                  else
                  {
                    InstallerClassMappedProperty = -1073741811;
                  }
                }
                else
                {
                  InstallerClassMappedProperty = CmGetInstallerClassMappedProperty(
                                                   a1,
                                                   a2,
                                                   *(void **)a5,
                                                   *(_QWORD *)(a5 + 8),
                                                   *(_QWORD *)(a5 + 16),
                                                   *(_DWORD **)(a5 + 24),
                                                   *(_QWORD *)(a5 + 32),
                                                   *(_DWORD *)(a5 + 40),
                                                   *(unsigned int **)(a5 + 48));
                }
              }
              else
              {
                InstallerClassMappedProperty = CmGetInstallerClassMappedPropertyLocales(
                                                 a1,
                                                 (__int64)a2,
                                                 a3,
                                                 *(_QWORD *)(a5 + 8),
                                                 *(_WORD **)(a5 + 16),
                                                 *(_DWORD *)(a5 + 24),
                                                 *(_DWORD **)(a5 + 32));
              }
            }
            else
            {
              InstallerClassMappedProperty = CmGetInstallerClassMappedPropertyKeys(
                                               a1,
                                               a2,
                                               *(void **)a5,
                                               0,
                                               *(_QWORD *)(a5 + 24),
                                               *(_DWORD *)(a5 + 32),
                                               *(unsigned int **)(a5 + 40));
            }
          }
          else
          {
            if ( *(_QWORD *)a5 )
            {
              *(_QWORD *)&v17 = *(_QWORD *)a5;
              v15 = PnpCmMatchCallbackRoutine;
              v16 = &v17;
              *((_QWORD *)&v17 + 1) = *(_QWORD *)(a5 + 8);
            }
            else
            {
              v15 = 0LL;
              v16 = 0LL;
            }
            InstallerClassMappedProperty = CmGetMatchingCommonClassList(
                                             a1,
                                             2u,
                                             (__int64)v15,
                                             (__int64)v16,
                                             *(_WORD **)(a5 + 16),
                                             *(_DWORD *)(a5 + 24),
                                             *(_DWORD **)(a5 + 32),
                                             *(_DWORD *)(a5 + 40) & 0xFFFF0000);
          }
        }
        else
        {
          InstallerClassMappedProperty = CmDeleteInstallerClass(a1, a2, *(_DWORD *)a5 & 0xFFFF0000);
        }
      }
      else
      {
        InstallerClassMappedProperty = CmCreateInstallerClass(
                                         a1,
                                         a2,
                                         *(_DWORD *)a5,
                                         (HANDLE *)(a5 + 8),
                                         (char *)(a5 + 16),
                                         *(_DWORD *)(a5 + 20) & 0xFFFF0000);
      }
    }
    else
    {
      InstallerClassMappedProperty = CmOpenInstallerClassRegKey(
                                       a1,
                                       a2,
                                       a3,
                                       v6,
                                       *(_DWORD *)a5,
                                       *(_BYTE *)(a5 + 4),
                                       *(HANDLE **)(a5 + 8),
                                       (_DWORD *)(a5 + 16));
    }
  }
  else
  {
    InstallerClassMappedProperty = CmValidateInstallerClassName(a1, a2);
  }
  return PnpMapCmStatusToDispatchStatus(InstallerClassMappedProperty);
}
