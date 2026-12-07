/*
 * XREFs of AlpcpCaptureDirectAttribute32
 * Callers:
 *     AlpcpCaptureAttributes
 * Callees:
 *     ObReferenceObjectByHandle
 *     RtlReadULongFromUser
 */

__int64 __fastcall AlpcpCaptureDirectAttribute32(
        unsigned int *a1,
        void *a2,
        __int64 a3,
        int a4,
        int a5,
        KPROCESSOR_MODE AccessMode)
{
  char v7; // dl
  NTSTATUS v8; // r9d
  unsigned int ULongFromUser; // eax
  PVOID Object; // [rsp+58h] [rbp+10h] BYREF

  Object = a2;
  v7 = _bittest(&a5, 0x1Du) & ((a4 & 0x10010) == 0);
  v8 = v7 == 0 ? 0xC000000D : 0;
  if ( v7 )
  {
    if ( AccessMode )
    {
      ULongFromUser = RtlReadULongFromUser(a1);
    }
    else
    {
      ULongFromUser = *a1;
    }
    Object = 0LL;
    v8 = ObReferenceObjectByHandle((HANDLE)ULongFromUser, 2u, (POBJECT_TYPE)ExEventObjectType, AccessMode, &Object, 0LL);
    if ( v8 >= 0 )
    {
      *(_QWORD *)(a3 + 56) = (unsigned __int64)Object | 3;
    }
  }
  return (unsigned int)v8;
}
