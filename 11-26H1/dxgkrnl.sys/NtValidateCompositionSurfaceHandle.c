/*
 * XREFs of NtValidateCompositionSurfaceHandle
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     RtlCopyToUser
 */

__int64 __fastcall NtValidateCompositionSurfaceHandle(void *a1, volatile void *a2)
{
  _QWORD *v3; // rdi
  NTSTATUS v4; // ebx
  _QWORD *v5; // rsi
  __int64 Source; // [rsp+70h] [rbp+18h] BYREF
  PVOID Object; // [rsp+78h] [rbp+20h] BYREF

  Source = 0LL;
  v3 = 0LL;
  Object = 0LL;
  v4 = ObReferenceObjectByHandle(a1, 1u, g_pDxgkCompositionObjectType, 1, &Object, 0LL);
  if ( v4 >= 0 )
  {
    v5 = Object;
    if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 1 )
    {
      v3 = v5;
    }
    else
    {
      ObfDereferenceObject(v5);
      v4 = STATUS_OBJECT_TYPE_MISMATCH;
    }
  }
  if ( v4 >= 0 )
  {
    Source = v3[3];
    ObfDereferenceObject(v3);
  }
  if ( a2 )
  {
    RtlCopyToUser(a2, &Source, 8uLL);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v4;
}
