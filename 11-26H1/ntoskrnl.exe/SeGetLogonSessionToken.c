/*
 * XREFs of SeGetLogonSessionToken
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByHandle
 *     SepDuplicateToken
 */

NTSTATUS __fastcall SeGetLogonSessionToken(void *a1, KPROCESSOR_MODE a2, __int64 *a3)
{
  NTSTATUS result; // eax
  PVOID v6; // rdi
  NTSTATUS inserted; // ebx
  PVOID v8; // [rsp+40h] [rbp-40h] BYREF
  __int64 v9; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v10[48]; // [rsp+50h] [rbp-30h] BYREF
  PVOID Object; // [rsp+B8h] [rbp+38h] BYREF

  v9 = 0LL;
  v8 = 0LL;
  Object = 0LL;
  memset(v10, 0, 44);
  result = ObReferenceObjectByHandle(a1, 8u, (POBJECT_TYPE)SeTokenObjectType, a2, &Object, 0LL);
  if ( result >= 0 )
  {
    v6 = Object;
    if ( *(_QWORD *)(*((_QWORD *)Object + 27) + 56LL) )
    {
      *(_DWORD *)v10 = 48;
      *(_QWORD *)&v10[8] = 0LL;
      *(_QWORD *)&v10[16] = 0LL;
      *(_OWORD *)&v10[32] = 0LL;
      *(_DWORD *)&v10[24] = a2 == 0 ? 0x200 : 0;
      inserted = SepDuplicateToken(*(_QWORD *)(*((_QWORD *)Object + 27) + 56LL), v10, 0, 1, 0, 0, 0, (char **)&v8);
      if ( inserted >= 0 )
      {
        inserted = ObInsertObjectEx(v8, 0LL, 983551, 0, 0, 0LL, &v9);
        if ( inserted >= 0 )
        {
          *a3 = v9;
        }
      }
    }
    else
    {
      inserted = STATUS_NO_TOKEN;
    }
    ObfDereferenceObject(v6);
    return inserted;
  }
  return result;
}
