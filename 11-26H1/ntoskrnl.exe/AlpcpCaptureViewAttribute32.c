/*
 * XREFs of AlpcpCaptureViewAttribute32
 * Callers:
 *     AlpcpCaptureAttributes
 * Callees:
 *     AlpcpCaptureViewAttributeInternal
 *     RtlReadULongFromUser
 */

__int64 __fastcall AlpcpCaptureViewAttribute32(__int64 a1, unsigned int *a2, __int64 a3, __int64 a4, char a5)
{
  unsigned int ULongFromUser; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  _BYTE v14[64]; // [rsp+28h] [rbp-50h] BYREF

  memset(v14, 0, 28);
  if ( a5 )
  {
    ULongFromUser = RtlReadULongFromUser(a2);
  }
  else
  {
    ULongFromUser = *a2;
  }
  *(_DWORD *)v14 = ULongFromUser;
  if ( a5 )
  {
    v10 = RtlReadULongFromUser(a2 + 1);
  }
  else
  {
    v10 = a2[1];
  }
  *(_QWORD *)&v14[8] = v10;
  if ( a5 )
  {
    v11 = RtlReadULongFromUser(a2 + 2);
  }
  else
  {
    v11 = a2[2];
  }
  *(_QWORD *)&v14[16] = v11;
  if ( a5 )
  {
    v12 = RtlReadULongFromUser(a2 + 3);
  }
  else
  {
    v12 = a2[3];
  }
  *(_QWORD *)&v14[24] = v12;
  return AlpcpCaptureViewAttributeInternal(a1, (__int64)v14, a3, a4);
}
