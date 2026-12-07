/*
 * XREFs of EtwpQueryCoverageSamplerInformation
 * Callers:
 *     EtwQueryPerformanceTraceInformation
 * Callees:
 *     __security_check_cookie
 *     EtwpCoverageSamplerQuery
 *     EtwpCoverageSamplerQueryStatusInformation
 *     ExCheckFullProcessInformationAccess
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall EtwpQueryCoverageSamplerInformation(_DWORD *Source, unsigned int a2, char a3, unsigned int *a4)
{
  PVOID v8; // rsi
  int StatusInformation; // ebx
  PVOID Object; // [rsp+30h] [rbp-48h] BYREF
  __int128 Destination; // [rsp+38h] [rbp-40h] BYREF

  v8 = 0LL;
  Object = 0LL;
  Destination = 0LL;
  if ( a2 < 0x10 )
  {
    StatusInformation = -1073741820;
    goto LABEL_12;
  }
  if ( a3 )
  {
    RtlCopyFromUser(&Destination, Source, 0x10uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, Source, 0x10uLL);
  }
  if ( BYTE5(Destination) != 0xCF )
  {
    goto LABEL_16;
  }
  if ( BYTE4(Destination) == 1 )
  {
    if ( a3 )
    {
      StatusInformation = ExCheckFullProcessInformationAccess(a3);
      if ( StatusInformation >= 0 )
      {
        Object = 0LL;
        StatusInformation = ObReferenceObjectByHandle(*((HANDLE *)&Destination + 1), 1u, ObjectType, a3, &Object, 0LL);
        v8 = Object;
        if ( StatusInformation >= 0 )
        {
          StatusInformation = EtwpCoverageSamplerQuery((ULONG_PTR)Object, Source, a2, a4);
          if ( StatusInformation >= 0 )
          {
            StatusInformation = 0;
          }
        }
      }
      goto LABEL_12;
    }
LABEL_16:
    StatusInformation = -1073741637;
    goto LABEL_12;
  }
  if ( BYTE4(Destination) == 3 )
  {
    goto LABEL_16;
  }
  if ( BYTE4(Destination) != 4 )
  {
    StatusInformation = -1073741821;
    goto LABEL_12;
  }
  if ( !a3 )
  {
    goto LABEL_16;
  }
  StatusInformation = ExCheckFullProcessInformationAccess(a3);
  if ( StatusInformation >= 0 )
  {
    *a4 = 24;
    if ( a2 >= 0x18 )
    {
      StatusInformation = EtwpCoverageSamplerQueryStatusInformation((_BYTE *)Source + 16);
    }
    else
    {
      StatusInformation = -1073741789;
    }
  }
LABEL_12:
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  return (unsigned int)StatusInformation;
}
