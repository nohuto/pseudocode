/*
 * XREFs of _GetUserObjectInformation
 * Callers:
 *     EditionGetUserObjectInformationEntryPoint
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     CheckHandleFlag
 *     memmove
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall GetUserObjectInformation(HANDLE Handle, int a2, _QWORD *a3, unsigned int a4, int *a5)
{
  unsigned int v7; // ebx
  int v8; // esi
  int v9; // edi
  int v10; // eax
  PVOID v11; // r15
  POBJECT_TYPE *ObjectType; // r13
  ACCESS_MASK v13; // edx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  _QWORD ***v18; // r15
  int v19; // r14d
  int v20; // r14d
  const void **v21; // r14
  size_t v22; // r8
  int v23; // ecx
  int v24; // r14d
  int v25; // r14d
  int v26; // r14d
  int v27; // r14d
  PVOID v28; // r14
  void *v29; // rcx
  ULONG v30; // eax
  PVOID Object; // [rsp+48h] [rbp-40h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+50h] [rbp-38h] BYREF
  PVOID v34; // [rsp+58h] [rbp-30h]

  v7 = 1;
  v8 = 0;
  v9 = 0;
  HandleInformation = 0LL;
  Object = 0LL;
  v10 = ObReferenceObjectByHandle(Handle, 0, 0LL, 1, &Object, 0LL);
  v11 = Object;
  if ( v10 >= 0 )
  {
    ObjectType = (POBJECT_TYPE *)ObGetObjectType((__int64)Object);
    ObfDereferenceObject(v11);
    if ( ObjectType == (POBJECT_TYPE *)ExWindowStationObjectType )
    {
      v13 = 2;
    }
    else
    {
      if ( ObjectType != ExDesktopObjectType )
      {
LABEL_49:
        UserSetLastError(1);
        return 0LL;
      }
      v13 = 1;
    }
    if ( (unsigned int)(a2 - 5) <= 1 && ObjectType != ExDesktopObjectType )
    {
      goto LABEL_49;
    }
    Object = 0LL;
    v10 = ObReferenceObjectByHandle(Handle, v13, (POBJECT_TYPE)ObjectType, 1, &Object, &HandleInformation);
    v18 = (_QWORD ***)Object;
    v34 = Object;
    if ( v10 >= 0 )
    {
      v19 = a2 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( !v20 )
        {
          if ( ObQueryNameInfo((__int64)Object) )
          {
            v21 = (const void **)(ObQueryNameInfo((__int64)v18) + 8);
          }
          else
          {
            v21 = 0LL;
          }
LABEL_11:
          if ( v21 )
          {
            v22 = *(unsigned __int16 *)v21;
            v9 = v22 + 2;
            if ( (int)v22 + 2 <= a4 )
            {
              memmove(a3, v21[1], v22);
              *(_WORD *)((char *)a3 + *(unsigned __int16 *)v21) = 0;
LABEL_44:
              *a5 = v9;
              ObfDereferenceObject(v18);
              return v7;
            }
            goto LABEL_14;
          }
LABEL_16:
          v9 = 0;
          goto LABEL_44;
        }
        v24 = v20 - 1;
        if ( !v24 )
        {
          v21 = (const void **)(ObjectType + 2);
          goto LABEL_11;
        }
        v25 = v24 - 1;
        if ( v25 )
        {
          v26 = v25 - 1;
          if ( v26 )
          {
            v27 = v26 - 1;
            if ( v27 )
            {
              if ( v27 != 2
                || ObjectType != ExDesktopObjectType
                || !(unsigned int)IsCurrentProcessDwm(v15, v14, v16, v17) )
              {
                v23 = 87;
                goto LABEL_15;
              }
              v9 = 8;
              if ( a4 >= 8 )
              {
                *a3 = **v18[1];
                goto LABEL_44;
              }
            }
            else
            {
              v9 = 4;
              if ( a4 >= 4 )
              {
                LOBYTE(v8) = v18 == *(_QWORD ****)(W32GetUserSessionState(v15, v14, v16) + 20312);
                *(_DWORD *)a3 = v8;
                goto LABEL_44;
              }
            }
          }
          else
          {
            v9 = 4;
            if ( a4 >= 4 )
            {
              *(_DWORD *)a3 = *((_DWORD *)Object + 36) >> 10;
              goto LABEL_44;
            }
          }
        }
        else
        {
          v28 = Object;
          if ( ObjectType != (POBJECT_TYPE *)ExWindowStationObjectType )
          {
            v28 = (PVOID)*((_QWORD *)Object + 5);
          }
          v29 = (void *)*((_QWORD *)v28 + 20);
          if ( !v29 )
          {
            goto LABEL_16;
          }
          v30 = RtlLengthSid(v29);
          v9 = v30;
          if ( v30 <= a4 )
          {
            memmove(a3, *((const void **)v28 + 20), v30);
            goto LABEL_44;
          }
        }
      }
      else
      {
        v9 = 12;
        if ( a4 >= 0xC )
        {
          *(_DWORD *)a3 = (HandleInformation.HandleAttributes >> 1) & 1;
          *(_QWORD *)((char *)a3 + 4) = 0LL;
          if ( ObjectType == ExDesktopObjectType )
          {
            if ( (unsigned int)CheckHandleFlag(0LL, *(unsigned int *)Object, (__int64)Handle, 0LL) )
            {
              *((_DWORD *)a3 + 2) |= 1u;
            }
          }
          else if ( (*((_DWORD *)Object + 8) & 4) == 0 )
          {
            *((_DWORD *)a3 + 2) = 1;
          }
          goto LABEL_44;
        }
      }
LABEL_14:
      v23 = 122;
LABEL_15:
      UserSetLastError(v23);
      v7 = 0;
      goto LABEL_44;
    }
  }
  SetLastNtError(v10);
  return 0LL;
}
