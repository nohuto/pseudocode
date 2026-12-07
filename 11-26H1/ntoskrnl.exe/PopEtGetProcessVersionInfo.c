/*
 * XREFs of PopEtGetProcessVersionInfo
 * Callers:
 *     PopEtGetProcessAppId
 * Callees:
 *     __security_check_cookie
 *     LdrResSearchResource
 *     memset_0
 *     PsGetProcessSectionBaseAddress
 *     RtlCopyFromUser
 */

__int64 __fastcall PopEtGetProcessVersionInfo(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // ebx
  void *ProcessSectionBaseAddress; // rax
  __int64 v7; // rcx
  PVOID ResourceBuffer; // [rsp+48h] [rbp-B0h] BYREF
  ULONG_PTR ResourceLength; // [rsp+50h] [rbp-A8h] BYREF
  unsigned __int64 ResourcePath[3]; // [rsp+58h] [rbp-A0h] BYREF
  _BYTE Destination[2]; // [rsp+70h] [rbp-88h] BYREF
  __int16 v12; // [rsp+72h] [rbp-86h]
  __int16 v13; // [rsp+74h] [rbp-84h]
  int v14; // [rsp+A0h] [rbp-58h]
  int v15; // [rsp+A4h] [rbp-54h]

  v4 = 0;
  memset_0(Destination, 0, 0x5CuLL);
  *(_QWORD *)a2 = 0LL;
  if ( (*(_DWORD *)(a1 + 1532) & 1) != 0 )
  {
    v7 = PopEtGlobals;
    *(_DWORD *)a2 = *(_DWORD *)(PopEtGlobals + 1064);
    *(_DWORD *)(a2 + 4) = *(_DWORD *)(v7 + 1068);
  }
  else
  {
    ProcessSectionBaseAddress = (void *)PsGetProcessSectionBaseAddress(a1);
    if ( ProcessSectionBaseAddress )
    {
      ResourcePath[0] = 16LL;
      ResourcePath[1] = 1LL;
      ResourcePath[2] = 0LL;
      ResourceLength = 0LL;
      ResourceBuffer = 0LL;
      v4 = LdrResSearchResource(
             ProcessSectionBaseAddress,
             ResourcePath,
             3u,
             0x30u,
             &ResourceBuffer,
             &ResourceLength,
             0LL,
             0LL);
      if ( v4 >= 0 )
      {
        RtlCopyFromUser(Destination, ResourceBuffer, 0x5CuLL);
        if ( ResourceLength < 0x5C || v13 || v12 != 52 )
        {
          return (unsigned int)-1073741811;
        }
        else
        {
          *(_DWORD *)a2 = v15;
          *(_DWORD *)(a2 + 4) = v14;
        }
      }
    }
  }
  return (unsigned int)v4;
}
