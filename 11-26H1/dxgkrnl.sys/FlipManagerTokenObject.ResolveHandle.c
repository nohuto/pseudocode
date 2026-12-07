/*
 * XREFs of ?ResolveHandle@FlipManagerTokenObject@@KAJPEAXKDPEAPEAU1@@Z
 * Callers:
 *     ?NotifyPendingFlipManagerPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall FlipManagerTokenObject::ResolveHandle(
        void *a1,
        __int64 a2,
        __int64 a3,
        struct FlipManagerTokenObject **a4)
{
  _OBJECT_TYPE *v4; // r8
  NTSTATUS v6; // ebx
  struct FlipManagerTokenObject *v7; // rdi
  PVOID Object; // [rsp+58h] [rbp+20h] BYREF

  v4 = g_pDxgkCompositionObjectType;
  *a4 = 0LL;
  Object = 0LL;
  v6 = ObReferenceObjectByHandle(a1, 2u, v4, 1, &Object, 0LL);
  if ( v6 >= 0 )
  {
    v7 = (struct FlipManagerTokenObject *)Object;
    if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 5 )
    {
      *a4 = v7;
    }
    else
    {
      ObfDereferenceObject(v7);
      return (unsigned int)-1073741788;
    }
  }
  return (unsigned int)v6;
}
