/*
 * XREFs of _SetUserObjectInformation
 * Callers:
 *     NtUserSetObjectInformation
 * Callees:
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall SetUserObjectInformation(HANDLE Handle, int a2, volatile void *a3, unsigned int a4)
{
  unsigned int v8; // edi
  int v9; // eax
  PVOID v10; // r15
  POBJECT_TYPE *ObjectType; // rsi
  ACCESS_MASK v12; // edx
  int v13; // ecx
  char v14; // bl
  __int64 v15; // r8
  __int16 v17; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-74h]
  PVOID Object[3]; // [rsp+38h] [rbp-70h] BYREF
  __int64 Destination; // [rsp+50h] [rbp-58h] BYREF
  int v21; // [rsp+58h] [rbp-50h]
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+60h] [rbp-48h] BYREF
  __int64 v23; // [rsp+68h] [rbp-40h]
  int v24; // [rsp+70h] [rbp-38h]

  v8 = 1;
  HandleInformation = 0LL;
  v17 = 0;
  Object[0] = 0LL;
  v9 = ObReferenceObjectByHandle(Handle, 0, 0LL, 1, Object, 0LL);
  v10 = Object[0];
  if ( v9 >= 0 )
  {
    ObjectType = (POBJECT_TYPE *)ObGetObjectType((__int64)Object[0]);
    ObfDereferenceObject(v10);
    if ( ObjectType == (POBJECT_TYPE *)ExWindowStationObjectType )
    {
      v12 = 16;
    }
    else
    {
      if ( ObjectType != ExDesktopObjectType )
      {
        UserSetLastError(1);
        return 0LL;
      }
      v12 = 128;
    }
    Object[0] = 0LL;
    v9 = ObReferenceObjectByHandle(Handle, v12, (POBJECT_TYPE)ObjectType, 1, Object, &HandleInformation);
    if ( v9 >= 0 )
    {
      if ( a2 == 1 )
      {
        if ( a4 >= 0xC )
        {
          Destination = 0LL;
          v21 = 0;
          RtlCopyFromUser(&Destination, a3, 0xCuLL);
          v23 = Destination;
          v14 = v21;
          v24 = v21;
          LOBYTE(v17) = (_DWORD)Destination != 0;
          HIBYTE(v17) = HandleInformation.HandleAttributes & 1;
          LOBYTE(v15) = 1;
          ObSetHandleAttributes((__int64)Handle, (__int64)&v17, v15);
          if ( ObjectType == ExDesktopObjectType )
          {
            v8 = SetHandleFlag((__int64)Handle, 0LL, v14 & 1);
            v18 = v8;
            if ( !v8 )
            {
              UserSetLastError(8);
            }
          }
          goto LABEL_16;
        }
        v13 = 13;
      }
      else
      {
        v13 = 87;
      }
      UserSetLastError(v13);
      v8 = 0;
      v18 = 0;
LABEL_16:
      ObfDereferenceObject(Object[0]);
      return v8;
    }
  }
  SetLastNtError(v9);
  return 0LL;
}
