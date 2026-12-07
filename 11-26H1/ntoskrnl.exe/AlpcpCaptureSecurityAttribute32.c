/*
 * XREFs of AlpcpCaptureSecurityAttribute32
 * Callers:
 *     AlpcpCaptureAttributes
 * Callees:
 *     __security_check_cookie
 *     AlpcpCaptureSecurityAttributeInternal
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall AlpcpCaptureSecurityAttribute32(__int64 a1, unsigned int *a2, __int64 a3, char a4)
{
  int ULongFromUser; // r14d
  int *v9; // rsi
  int v10; // eax
  unsigned int v11; // eax
  int v12; // ebx
  __int64 v14; // [rsp+38h] [rbp-60h] BYREF
  int v15; // [rsp+40h] [rbp-58h]
  __int64 Destination; // [rsp+48h] [rbp-50h] BYREF
  int v17; // [rsp+50h] [rbp-48h]

  Destination = 0LL;
  v17 = 0;
  if ( a4 )
  {
    ULongFromUser = RtlReadULongFromUser(a2);
  }
  else
  {
    ULongFromUser = *a2;
  }
  v15 = ULongFromUser;
  v9 = (int *)(a2 + 2);
  if ( a4 )
  {
    v10 = RtlReadULongFromUser(a2 + 2);
  }
  else
  {
    v10 = *v9;
  }
  v14 = v10;
  if ( a4 )
  {
    v11 = RtlReadULongFromUser(a2 + 1);
  }
  else
  {
    v11 = a2[1];
  }
  if ( v11 )
  {
    if ( a4 )
    {
      RtlCopyFromUser(&Destination, (volatile void *)v11, 0xCuLL);
    }
    else
    {
      RtlCopyVolatileMemory(&Destination, (const volatile void *)v11, 0xCuLL);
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
      RtlWriteULongToUser(v9, v14);
    }
    else
    {
      *v9 = v14;
    }
  }
  return (unsigned int)v12;
}
