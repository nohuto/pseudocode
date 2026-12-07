/*
 * XREFs of _PnpCtxGetCachedNodeBaseKey
 * Callers:
 *     _CmGetDeviceContainerIdFromBase
 *     _CmGetInstallerClassMappedPropertyFromCoInstallers
 *     _CmOpenCommonClassRegKeyWorker
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     _CmOpenDeviceRegKeyWorker
 *     _CmRemoveDeviceFromContainerWorker
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxOpenContextNodeBaseKey
 *     PiCMEnumerateSubKeys
 *     PiDevCfgInitMigrationContext
 *     PipOpenServiceEnumKeys
 * Callees:
 *     _PnpGetEnumSecurityDescriptor
 *     _SysCtxGetCachedContextBaseKey
 *     _SysCtxRegCreateTree
 *     ExFreePoolWithTag
 */

__int64 __fastcall PnpCtxGetCachedNodeBaseKey(__int64 a1, __int64 *a2, int a3, _QWORD *a4)
{
  int v4; // edi
  __int64 result; // rax
  int v8; // r9d
  void *v9; // rcx
  __int64 v10; // rax
  void *EnumSecurityDescriptor; // r15
  const wchar_t *v12; // r11
  int CachedContextBaseKey; // r14d
  HANDLE v14; // rax
  __int64 v15; // [rsp+30h] [rbp-30h]
  HANDLE v16; // [rsp+50h] [rbp-10h] BYREF
  void *v17; // [rsp+58h] [rbp-8h] BYREF

  v4 = a3 - 1;
  v16 = 0LL;
  v17 = 0LL;
  result = 0LL;
  v8 = 1;
  if ( a3 != 5 )
  {
    switch ( a3 )
    {
      case 1:
        result = SysCtxGetCachedContextBaseKey((_QWORD *)a2[7], 1, &v16);
        goto LABEL_12;
      case 2:
        result = SysCtxGetCachedContextBaseKey((_QWORD *)a2[7], 2, &v16);
        goto LABEL_12;
      case 3:
        result = SysCtxGetCachedContextBaseKey((_QWORD *)a2[7], 3, &v16);
        goto LABEL_12;
      case 4:
        v10 = a2[7];
        if ( *(_QWORD *)(v10 + 48) )
        {
          v16 = *(HANDLE *)(v10 + 48);
          result = 0LL;
        }
        else
        {
          result = 3221225524LL;
        }
LABEL_12:
        if ( (int)result < 0 )
        {
          return result;
        }
        goto LABEL_6;
      case 6:
        v9 = (void *)a2[9];
        goto LABEL_5;
      case 7:
        v9 = (void *)a2[10];
        goto LABEL_5;
      case 8:
        v9 = (void *)a2[11];
        goto LABEL_5;
      case 9:
        v9 = (void *)a2[12];
        goto LABEL_5;
      case 10:
        v9 = (void *)a2[13];
        goto LABEL_5;
      case 11:
        v9 = (void *)a2[14];
        goto LABEL_5;
      case 12:
        v9 = (void *)a2[15];
        goto LABEL_5;
      case 13:
        v9 = (void *)a2[16];
        goto LABEL_5;
      case 14:
        v9 = (void *)a2[17];
        goto LABEL_5;
      case 15:
        v9 = (void *)a2[18];
        goto LABEL_5;
      default:
        return 3221225485LL;
    }
  }
  v9 = (void *)a2[8];
LABEL_5:
  v16 = v9;
LABEL_6:
  if ( v16 )
  {
    *a4 = v16;
  }
  else
  {
    switch ( v4 )
    {
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 11:
      case 12:
      case 13:
      case 14:
        EnumSecurityDescriptor = 0LL;
        switch ( v4 )
        {
          case 0:
          case 1:
          case 2:
          case 3:
            return 3221225485LL;
          case 4:
            EnumSecurityDescriptor = PnpGetEnumSecurityDescriptor();
            if ( EnumSecurityDescriptor )
            {
              v8 = 4;
LABEL_40:
              CachedContextBaseKey = SysCtxGetCachedContextBaseKey((_QWORD *)a2[7], v8, &v17);
              if ( CachedContextBaseKey >= 0 )
              {
                CachedContextBaseKey = SysCtxRegCreateTree(a2[7], v17, v12, 0, 0x2000000u, 0LL, v15, &v16, 0LL);
                if ( CachedContextBaseKey >= 0 )
                {
                  switch ( v4 )
                  {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                      CachedContextBaseKey = -1073741811;
                      goto LABEL_56;
                    case 4:
                      v14 = v16;
                      a2[8] = (__int64)v16;
                      break;
                    case 5:
                      v14 = v16;
                      a2[9] = (__int64)v16;
                      break;
                    case 6:
                      v14 = v16;
                      a2[10] = (__int64)v16;
                      break;
                    case 7:
                      v14 = v16;
                      a2[11] = (__int64)v16;
                      break;
                    case 8:
                      v14 = v16;
                      a2[12] = (__int64)v16;
                      break;
                    case 9:
                      v14 = v16;
                      a2[13] = (__int64)v16;
                      break;
                    case 10:
                      v14 = v16;
                      a2[14] = (__int64)v16;
                      break;
                    case 11:
                      v14 = v16;
                      a2[15] = (__int64)v16;
                      break;
                    case 12:
                      v14 = v16;
                      a2[16] = (__int64)v16;
                      break;
                    case 13:
                      v14 = v16;
                      a2[17] = (__int64)v16;
                      break;
                    case 14:
                      v14 = v16;
                      a2[18] = (__int64)v16;
                      break;
                    default:
                      return 3221225485LL;
                  }
                  *a4 = v14;
                }
              }
LABEL_56:
              if ( EnumSecurityDescriptor )
              {
                ExFreePoolWithTag(EnumSecurityDescriptor, 0);
              }
              result = (unsigned int)CachedContextBaseKey;
            }
            else
            {
              result = 3221225701LL;
            }
            break;
          case 5:
            v8 = 4;
            goto LABEL_40;
          case 6:
            v8 = 4;
            goto LABEL_40;
          case 7:
            v8 = 4;
            goto LABEL_40;
          case 8:
            v8 = 4;
            goto LABEL_40;
          case 9:
            v8 = 4;
            goto LABEL_40;
          case 10:
            v8 = 4;
            goto LABEL_40;
          case 11:
            v8 = 4;
            goto LABEL_40;
          case 12:
            v8 = 4;
            goto LABEL_40;
          case 13:
            v8 = 4;
            goto LABEL_40;
          case 14:
            goto LABEL_40;
          default:
            return 3221225485LL;
        }
        break;
      default:
        return 3221225485LL;
    }
  }
  return result;
}
