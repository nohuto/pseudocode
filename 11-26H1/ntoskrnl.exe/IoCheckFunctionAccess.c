/*
 * XREFs of IoCheckFunctionAccess
 * Callers:
 *     <none>
 * Callees:
 *     SeQuerySecurityAccessMask
 *     SeSetSecurityAccessMask
 */

NTSTATUS __stdcall IoCheckFunctionAccess(
        ACCESS_MASK GrantedAccess,
        UCHAR MajorFunction,
        UCHAR MinorFunction,
        ULONG IoControlCode,
        PVOID Arg1,
        PVOID Arg2)
{
  NTSTATUS v6; // ebx
  int v8; // eax
  bool v10; // zf
  bool v11; // zf
  NTSTATUS v12; // ecx
  int v13; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  v13 = 0;
  if ( MajorFunction > 0xAu )
  {
    if ( MajorFunction != 11 )
    {
      if ( MajorFunction != 12 )
      {
        if ( MajorFunction == 13 || MajorFunction == 14 || MajorFunction == 15 )
        {
          v11 = (IoControlCode & 0xC000) == 0
             || ((unsigned __int8)GrantedAccess & (unsigned __int8)(IoControlCode >> 14) & 3) != 0;
          goto LABEL_24;
        }
        if ( MajorFunction != 17 )
        {
          if ( MajorFunction == 20 )
          {
            SeQuerySecurityAccessMask(*(_DWORD *)Arg1, &v13);
          }
          else
          {
            if ( MajorFunction != 21 )
            {
              return STATUS_INVALID_DEVICE_REQUEST;
            }
            SeSetSecurityAccessMask(*(_DWORD *)Arg1, &v13);
          }
          v11 = (~GrantedAccess & v13) == 0;
          goto LABEL_24;
        }
        v10 = (GrantedAccess & 3) == 0;
        goto LABEL_19;
      }
LABEL_42:
      v11 = (GrantedAccess & 1) != 0;
      goto LABEL_24;
    }
    v12 = 0;
    if ( (~GrantedAccess & IopSetFsOperationAccess[*(int *)Arg2]) != 0 )
    {
      return STATUS_ACCESS_DENIED;
    }
    return v12;
  }
  else
  {
    if ( MajorFunction == 10 )
    {
      v11 = (~GrantedAccess & IopQueryFsOperationAccess[*(int *)Arg2]) == 0;
      goto LABEL_24;
    }
    if ( MajorFunction && MajorFunction != 2 )
    {
      if ( MajorFunction != 3 )
      {
        if ( MajorFunction != 4 )
        {
          switch ( MajorFunction )
          {
            case 5u:
              v8 = IopQueryOperationAccess[*(int *)Arg1];
              goto LABEL_10;
            case 6u:
              v8 = IopSetOperationAccess[*(int *)Arg1];
LABEL_10:
              if ( !v8 )
              {
                return v6;
              }
              v11 = (v8 & ~GrantedAccess) == 0;
              break;
            case 7u:
              v11 = (~(_BYTE)GrantedAccess & 8) == 0;
              break;
            case 8u:
              v11 = (~(_BYTE)GrantedAccess & 0x10) == 0;
              break;
            case 9u:
              v11 = (~(_BYTE)GrantedAccess & 2) == 0;
              break;
            default:
              return STATUS_INVALID_DEVICE_REQUEST;
          }
LABEL_24:
          if ( v11 )
          {
            return v6;
          }
          return STATUS_ACCESS_DENIED;
        }
        v10 = (GrantedAccess & 6) == 0;
LABEL_19:
        if ( !v10 )
        {
          return v6;
        }
        return STATUS_ACCESS_DENIED;
      }
      goto LABEL_42;
    }
  }
  return v6;
}
