/*
 * XREFs of RtlIsUntrustedObject
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NtQuerySecurityObject
 *     RtlAllocateHeap_0
 *     RtlFindAceByType
 *     RtlFreeHeap_0
 */

NTSTATUS RtlIsUntrustedObject(HANDLE Handle, PVOID Object, PBOOLEAN IsUntrustedObject)
{
  NTSTATUS result; // eax
  int v6; // esi
  ACL **Heap_0; // rbx
  char v8; // bp
  ACL *v9; // rdi
  _BYTE *AceByType; // rax
  ULONG LengthNeeded; // [rsp+30h] [rbp-C8h] BYREF
  ULONG Index[3]; // [rsp+34h] [rbp-C4h] BYREF
  _BYTE SecurityDescriptor[128]; // [rsp+40h] [rbp-B8h] BYREF

  *IsUntrustedObject = 1;
  LengthNeeded = 0;
  if ( !Object && Handle )
  {
    result = NtQuerySecurityObject(Handle, 0x10u, SecurityDescriptor, 0x7Cu, &LengthNeeded);
    v6 = result;
    if ( result >= 0 )
    {
      v8 = 0;
      Heap_0 = (ACL **)SecurityDescriptor;
    }
    else
    {
      if ( result != STATUS_BUFFER_TOO_SMALL )
      {
        return result;
      }
      Heap_0 = (ACL **)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1310720, LengthNeeded);
      if ( !Heap_0 )
      {
        return v6 - 12;
      }
      v8 = 1;
      v6 = NtQuerySecurityObject(Handle, 0x10u, Heap_0, 0x7Cu, &LengthNeeded);
      if ( v6 < 0 )
      {
LABEL_23:
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
        return v6;
      }
    }
    if ( (*((_BYTE *)Heap_0 + 2) & 0x10) != 0 )
    {
      if ( *((__int16 *)Heap_0 + 1) >= 0 )
      {
        v9 = Heap_0[3];
      }
      else
      {
        if ( !*((_DWORD *)Heap_0 + 3) )
        {
          goto LABEL_21;
        }
        v9 = (ACL *)((char *)Heap_0 + *((unsigned int *)Heap_0 + 3));
      }
      if ( v9 )
      {
        Index[0] = 0;
        while ( 1 )
        {
          AceByType = RtlFindAceByType(v9, 0x11u, Index);
          if ( !AceByType )
          {
            break;
          }
          if ( (AceByType[1] & 8) == 0 )
          {
            if ( !AceByType[9] || *(_DWORD *)&AceByType[4 * (unsigned __int8)AceByType[9] + 12] < 0x2000u )
            {
              goto LABEL_22;
            }
            break;
          }
        }
      }
    }
LABEL_21:
    *IsUntrustedObject = 0;
LABEL_22:
    if ( !v8 )
    {
      return v6;
    }
    goto LABEL_23;
  }
  return STATUS_INVALID_PARAMETER;
}
