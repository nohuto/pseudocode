/*
 * XREFs of UcpRetrieveCurrentConfigSettings
 * Callers:
 *     UcOnUnexpectedCodePath
 * Callees:
 *     __security_check_cookie
 *     Feature_372663611__private_IsEnabledDeviceUsageNoInline
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     ZwQueryWnfStateData
 */

int __fastcall UcpRetrieveCurrentConfigSettings(_DWORD *a1, _BYTE *a2, _BYTE *a3)
{
  _DWORD *Heap_0; // rax
  struct _PEB *v7; // rcx
  _DWORD *Buffer; // rbx
  ULONG v9; // edi
  ULONG v10; // edi
  __int64 i; // r8
  ULONG BufferLength; // [rsp+30h] [rbp-20h] BYREF
  ULONG ChangeStamp; // [rsp+34h] [rbp-1Ch] BYREF
  WNF_STATE_NAME StateName; // [rsp+38h] [rbp-18h] BYREF

  BufferLength = 0;
  StateName = (WNF_STATE_NAME)0x41960D38A3BC0875LL;
  ChangeStamp = 0;
  ZwQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferLength);
  LODWORD(Heap_0) = Feature_372663611__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)Heap_0 )
  {
    if ( BufferLength < 8 )
    {
      return (int)Heap_0;
    }
  }
  else if ( !BufferLength )
  {
    return (int)Heap_0;
  }
  v7 = NtCurrentPeb();
  UcWnfChangeStamp = ChangeStamp;
  Heap_0 = RtlAllocateHeap_0(v7->ProcessHeap, 8u, BufferLength);
  Buffer = Heap_0;
  if ( Heap_0 )
  {
    memset_thunk_772440563353939046(Heap_0, 0, BufferLength);
    v9 = BufferLength;
    if ( ZwQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, Buffer, &BufferLength) >= 0
      && (!(unsigned int)Feature_372663611__private_IsEnabledDeviceUsageNoInline()
       || BufferLength == v9 && UcWnfChangeStamp == ChangeStamp)
      && *Buffer == 1 )
    {
      v10 = Buffer[1];
      if ( !(unsigned int)Feature_372663611__private_IsEnabledDeviceUsageNoInline() || v10 <= (BufferLength - 8) / 0x14 )
      {
        for ( i = 0LL; (unsigned int)i < v10; i = (unsigned int)(i + 1) )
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
    LODWORD(Heap_0) = RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  }
  return (int)Heap_0;
}
