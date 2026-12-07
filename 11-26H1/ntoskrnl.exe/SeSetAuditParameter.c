/*
 * XREFs of SeSetAuditParameter
 * Callers:
 *     CmpReportAuditVirtualizationEvent
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall SeSetAuditParameter(
        PSE_ADT_PARAMETER_ARRAY AuditParameters,
        SE_ADT_PARAMETER_TYPE Type,
        ULONG Index,
        PVOID Data)
{
  __int64 v4; // r11
  __int64 v6; // rdx
  ULONG v7; // r8d
  NTSTATUS result; // eax
  __int64 v9; // rdx
  __int64 v10; // rdx
  ULONG v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // rdx
  ULONG v14; // r8d
  __int64 v15; // rdx
  ULONG v16; // r8d
  __int64 v17; // rdx

  v4 = Index;
  if ( !AuditParameters )
  {
    return STATUS_INVALID_PARAMETER;
  }
  switch ( Type )
  {
    case SeAdtParmTypeLogonIdNoSid:
LABEL_3:
      v6 = Index;
      AuditParameters->Parameters[v6].Data[0] = *(_QWORD *)Data;
LABEL_4:
      v7 = 8;
LABEL_5:
      result = 0;
      AuditParameters->Parameters[v6].Type = Type;
      AuditParameters->Parameters[v6].Length = v7;
      break;
    case SeAdtParmTypeMessage:
LABEL_7:
      v9 = Index;
      AuditParameters->Parameters[v9].Data[0] = *(unsigned int *)Data;
      result = 0;
      AuditParameters->Parameters[v9].Type = Type;
      AuditParameters->Parameters[v9].Length = 4;
      break;
    case SeAdtParmTypeMultiSzString:
LABEL_9:
      v10 = Index;
      v11 = *(unsigned __int16 *)Data + 16;
      result = 0;
      AuditParameters->Parameters[v10].Address = Data;
      AuditParameters->Parameters[v10].Type = Type;
      AuditParameters->Parameters[v10].Length = v11;
      break;
    default:
      switch ( Type )
      {
        case SeAdtParmTypeNone:
        case SeAdtParmTypeNoLogonId:
          v12 = Index;
          result = 0;
          AuditParameters->Parameters[v12].Length = 0;
          AuditParameters->Parameters[v12].Length = 0;
          AuditParameters->Parameters[v12].Type = Type;
          break;
        case SeAdtParmTypeString:
        case SeAdtParmTypeFileSpec:
          goto LABEL_9;
        case SeAdtParmTypeUlong:
        case SeAdtParmTypeHexUlong:
        case SeAdtParmTypeUlongNoConv:
          goto LABEL_7;
        case SeAdtParmTypeSid:
          v13 = Index;
          v14 = 4 * *((unsigned __int8 *)Data + 1) + 8;
          result = 0;
          AuditParameters->Parameters[v13].Address = Data;
          AuditParameters->Parameters[v13].Type = Type;
          AuditParameters->Parameters[v13].Length = v14;
          break;
        case SeAdtParmTypeLogonId:
        case SeAdtParmTypeTime:
        case SeAdtParmTypeLuid:
        case SeAdtParmTypeHexInt64:
        case SeAdtParmTypeDuration:
        case SeAdtParmTypeDateTime:
        case SeAdtParmTypeLogonIdEx:
          goto LABEL_3;
        case SeAdtParmTypeAccessMask:
        case SeAdtParmTypeObjectTypes:
        case SeAdtParmTypeStringList:
        case SeAdtParmTypeSidList:
        case SeAdtParmTypeUserAccountControl:
        case SeAdtParmTypeNoUac:
          result = STATUS_NOT_IMPLEMENTED;
          break;
        case SeAdtParmTypePrivs:
          if ( Data )
          {
            if ( *(_DWORD *)Data )
            {
              v7 = 12 * *(_DWORD *)Data + 8;
            }
            else
            {
              v7 = 8;
            }
          }
          else
          {
            v7 = 0;
          }
          v6 = v4;
          AuditParameters->Parameters[v4].Address = Data;
          goto LABEL_5;
        case SeAdtParmTypePtr:
          v6 = Index;
          AuditParameters->Parameters[v6].Data[0] = (ULONG_PTR)Data;
          goto LABEL_4;
        case SeAdtParmTypeGuid:
          v15 = Index;
          result = 0;
          AuditParameters->Parameters[v15].Address = Data;
          AuditParameters->Parameters[v15].Type = Type;
          AuditParameters->Parameters[v15].Length = 16;
          break;
        case SeAdtParmTypeSockAddr:
        case SeAdtParmTypeSockAddrNoPort:
          if ( *(_WORD *)Data == 23 )
          {
            v16 = 28;
          }
          else
          {
            v16 = 16;
            if ( *(_WORD *)Data == 33 )
            {
              v16 = 14;
            }
          }
          result = 0;
          v17 = v4;
          AuditParameters->Parameters[v17].Address = Data;
          AuditParameters->Parameters[v17].Type = Type;
          AuditParameters->Parameters[v17].Length = v16;
          break;
        default:
          return STATUS_INVALID_PARAMETER;
      }
      break;
  }
  return result;
}
