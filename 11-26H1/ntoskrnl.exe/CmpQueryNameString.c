/*
 * XREFs of CmpQueryNameString
 * Callers:
 *     CmKtmNotification
 *     CmpAddRemoveRMLogContainer
 *     CmpInitCmRM
 *     CmpIsFileInSystemConfig
 *     CmpStartRMLog
 *     CmpTraceHiveMountBaseFileMounted
 *     CmpTraceHiveRestoreStart
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     ObQueryNameStringMode
 *     ObReferenceObjectByHandle
 *     RtlAppendUnicodeStringToString
 */

NTSTATUS __fastcall CmpQueryNameString(void *a1, UNICODE_STRING *a2)
{
  struct _OBJECT_TYPE *v3; // r8
  NTSTATUS result; // eax
  int v5; // ebx
  unsigned int i; // esi
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v8; // rdi
  int v9; // eax
  SIZE_T Length; // rdx
  wchar_t *v11; // rax
  NTSTATUS appended; // eax
  unsigned __int16 v13; // dx
  wchar_t *Buffer; // rcx
  unsigned int v15; // [rsp+60h] [rbp+18h] BYREF
  PVOID Object; // [rsp+68h] [rbp+20h] BYREF

  v15 = 0;
  v3 = *(struct _OBJECT_TYPE **)CmIoFileObjectType;
  Object = 0LL;
  result = ObReferenceObjectByHandle(a1, 1u, v3, 0, &Object, 0LL);
  v5 = result;
  if ( result >= 0 )
  {
    for ( i = 272; ; i = v15 )
    {
      Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, i, 'bSMC');
      v8 = Pool2;
      if ( !Pool2 )
      {
        break;
      }
      v9 = ObQueryNameStringMode((volatile signed __int64 *)Object, (__int64)Pool2, i, &v15, 0);
      v5 = v9;
      if ( v9 >= 0 )
      {
        a2->Length = 0;
        Length = v8->Length;
        a2->MaximumLength = v8->Length;
        v11 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, Length, 'grtS');
        a2->Buffer = v11;
        if ( v11 )
        {
          appended = RtlAppendUnicodeStringToString(a2, v8);
          v13 = a2->Length;
          v5 = appended;
          if ( a2->Length )
          {
            Buffer = a2->Buffer;
            do
            {
              if ( Buffer[((unsigned __int64)v13 >> 1) - 1] )
              {
                break;
              }
              v13 -= 2;
              a2->Length = v13;
            }
            while ( v13 );
          }
        }
        else
        {
          v5 = -1073741801;
        }
LABEL_10:
        ExFreePoolWithTag(v8, 0);
        break;
      }
      if ( v15 <= i || v9 != -2147483643 )
      {
        goto LABEL_10;
      }
      ExFreePoolWithTag(v8, 0);
    }
    ObfDereferenceObject(Object);
    return v5;
  }
  return result;
}
