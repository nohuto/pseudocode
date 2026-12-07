/*
 * XREFs of AlpcpCaptureSecurityAttribute
 * Callers:
 *     AlpcpCaptureAttributes
 * Callees:
 *     __security_check_cookie
 *     AlpcpCaptureSecurityAttributeInternal
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall AlpcpCaptureSecurityAttribute(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int ULongFromUser; // r14d
  __int64 *v9; // rsi
  __int64 ULong64FromUser; // rax
  volatile void *v11; // rax
  int v12; // ebx
  __int64 v14; // [rsp+38h] [rbp-60h] BYREF
  int v15; // [rsp+40h] [rbp-58h]
  __int64 Destination; // [rsp+48h] [rbp-50h] BYREF
  int v17; // [rsp+50h] [rbp-48h]

  Destination = 0LL;
  v17 = 0;
  if ( a4 )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)a2);
  }
  else
  {
    ULongFromUser = *(_DWORD *)a2;
  }
  v15 = ULongFromUser;
  v9 = (__int64 *)(a2 + 16);
  if ( a4 )
  {
    ULong64FromUser = RtlReadULong64FromUser(a2 + 16);
  }
  else
  {
    ULong64FromUser = *v9;
  }
  v14 = ULong64FromUser;
  if ( a4 )
  {
    v11 = (volatile void *)RtlReadULong64FromUser(a2 + 8);
  }
  else
  {
    v11 = *(volatile void **)(a2 + 8);
  }
  if ( v11 )
  {
    if ( a4 )
    {
      RtlCopyFromUser(&Destination, v11, 0xCuLL);
    }
    else
    {
      RtlCopyVolatileMemory(&Destination, v11, 0xCuLL);
    }
  }
  else
  {
    Destination = *(_QWORD *)(a1 + 260);
    v17 = *(_DWORD *)(a1 + 268);
  }
  v12 = AlpcpCaptureSecurityAttributeInternal(a1, ULongFromUser, (__int64)&Destination, &v14, a3);
  if ( v12 >= 0 )
  {
    if ( a4 )
    {
      RtlWriteULong64ToUser(v9, v14);
    }
    else
    {
      *v9 = v14;
    }
  }
  return (unsigned int)v12;
}
