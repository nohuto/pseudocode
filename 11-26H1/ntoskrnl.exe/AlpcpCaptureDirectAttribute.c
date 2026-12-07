/*
 * XREFs of AlpcpCaptureDirectAttribute
 * Callers:
 *     AlpcpCaptureAttributes
 * Callees:
 *     ObReferenceObjectByHandle
 *     RtlReadULong64FromUser
 */

__int64 __fastcall AlpcpCaptureDirectAttribute(
        unsigned __int64 *a1,
        void *a2,
        __int64 a3,
        int a4,
        int a5,
        KPROCESSOR_MODE AccessMode)
{
  char v7; // dl
  NTSTATUS v8; // ebx
  unsigned __int64 ULong64FromUser; // rax
  PVOID Object; // [rsp+58h] [rbp+10h] BYREF

  Object = a2;
  v7 = _bittest(&a5, 0x1Du) & ((a4 & 0x10010) == 0);
  v8 = v7 == 0 ? 0xC000000D : 0;
  if ( v7 )
  {
    if ( AccessMode )
    {
      ULong64FromUser = RtlReadULong64FromUser((__int64)a1);
    }
    else
    {
      ULong64FromUser = *a1;
    }
    if ( !AccessMode )
    {
      goto LABEL_8;
    }
    Object = 0LL;
    v8 = ObReferenceObjectByHandle(
           (HANDLE)ULong64FromUser,
           2u,
           (POBJECT_TYPE)ExEventObjectType,
           AccessMode,
           &Object,
           0LL);
    if ( v8 >= 0 )
    {
      ULong64FromUser = (unsigned __int64)Object | 2;
LABEL_8:
      *(_QWORD *)(a3 + 56) = ULong64FromUser | 1;
    }
  }
  return (unsigned int)v8;
}
