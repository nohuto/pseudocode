/*
 * XREFs of sub_140B50050
 * Callers:
 *     WbDispatchOperation
 * Callees:
 *     Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline
 *     ProbeForRead
 *     RtlCopyFromUser
 *     SddlpFree
 *     sub_140A7F918
 */

__int64 __fastcall sub_140B50050(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // ebx
  __int64 v6; // rax
  _QWORD *v7; // rcx
  int v8; // eax
  volatile void *Destination; // [rsp+68h] [rbp+20h] BYREF

  Destination = 0LL;
  if ( a3 >= 0x10 && *(_QWORD *)a2 == 8LL )
  {
    v5 = sub_140A7F918(0x18uLL, &Destination);
    if ( v5 >= 0 )
    {
      if ( (unsigned int)Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline() )
      {
        RtlCopyFromUser(Destination, *(volatile void **)(a2 + 8), 0x18uLL);
      }
      else
      {
        ProbeForRead(*(volatile void **)(a2 + 8), 0x18uLL, 1u);
        v6 = *(_QWORD *)(a2 + 8);
        v7 = Destination;
        *(_OWORD *)Destination = *(_OWORD *)v6;
        v7[2] = *(_QWORD *)(v6 + 16);
      }
      if ( *(_DWORD *)Destination )
      {
        v5 = -1073741811;
      }
      else if ( *(_DWORD *)(a1 + 56) )
      {
        v8 = 60;
        if ( *((_DWORD *)Destination + 1) < 0x3Cu )
        {
          v8 = *((_DWORD *)Destination + 1);
        }
        *(_DWORD *)(a1 + 56) = v8;
      }
    }
  }
  else
  {
    v5 = -1073741811;
  }
  SddlpFree((void *)Destination);
  return (unsigned int)v5;
}
