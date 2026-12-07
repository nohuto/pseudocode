/*
 * XREFs of UcpRetrieveCurrentConfigSettings
 * Callers:
 *     UcpLogEventGenerateDump
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_372663611__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     ZwQueryWnfStateData
 */

void __fastcall UcpRetrieveCurrentConfigSettings(_DWORD *a1, _BYTE *a2, _BYTE *a3)
{
  _DWORD *Pool2; // rax
  _DWORD *Buffer; // rbx
  ULONG v8; // edi
  ULONG v9; // edi
  __int64 i; // r8
  ULONG BufferLength; // [rsp+30h] [rbp-20h] BYREF
  ULONG ChangeStamp; // [rsp+34h] [rbp-1Ch] BYREF
  _WNF_STATE_NAME StateName; // [rsp+38h] [rbp-18h] BYREF

  BufferLength = 0;
  StateName = (_WNF_STATE_NAME)0x41960D38A3BC0875LL;
  ChangeStamp = 0;
  ZwQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferLength);
  if ( (unsigned int)Feature_372663611__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( BufferLength < 8 )
    {
      return;
    }
  }
  else if ( !BufferLength )
  {
    return;
  }
  UcWnfChangeStamp = ChangeStamp;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, BufferLength, 'recU');
  Buffer = Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, BufferLength);
    v8 = BufferLength;
    if ( ZwQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, Buffer, &BufferLength) >= 0
      && (!(unsigned int)Feature_372663611__private_IsEnabledDeviceUsageNoInline()
       || BufferLength == v8 && UcWnfChangeStamp == ChangeStamp)
      && *Buffer == 1 )
    {
      v9 = Buffer[1];
      if ( !(unsigned int)Feature_372663611__private_IsEnabledDeviceUsageNoInline() || v9 <= (BufferLength - 8) / 0x14 )
      {
        for ( i = 0LL; (unsigned int)i < v9; i = (unsigned int)(i + 1) )
        {
          if ( Buffer[5 * i + 2] != *a1 )
          {
            continue;
          }
          *a2 = BYTE1(Buffer[5 * i + 6]);
          switch ( Buffer[5 * i + 5] )
          {
            case 1:
              if ( Buffer[5 * i + 4] != a1[2] )
              {
                continue;
              }
              break;
            case 2:
              break;
            case 4:
              goto LABEL_23;
            default:
              *a3 = 0;
              continue;
          }
          if ( Buffer[5 * i + 3] == a1[1] )
          {
LABEL_23:
            *a3 = Buffer[5 * i + 6];
            break;
          }
        }
      }
    }
    ExFreePoolWithTag(Buffer, 'recU');
  }
}
