/*
 * XREFs of SepInternalSetSecurityAttributesToken
 * Callers:
 *     SeSetSecurityAttributesToken
 *     SeSetSecurityAttributesTokenEx
 * Callees:
 *     AuthzBasepSetSecurityAttributesToken
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     SepShouldSetDelinkFlags
 */

__int64 __fastcall SepInternalSetSecurityAttributesToken(void *a1, KPROCESSOR_MODE a2, char a3, int *a4, __int64 a5)
{
  NTSTATUS v7; // eax
  PERESOURCE *v8; // rbx
  int v9; // esi
  struct _KTHREAD *CurrentThread; // rax
  signed __int32 v12[12]; // [rsp+0h] [rbp-68h] BYREF
  PVOID Object; // [rsp+30h] [rbp-38h] BYREF

  Object = 0LL;
  v7 = ObReferenceObjectByHandle(a1, 0x80u, (POBJECT_TYPE)SeTokenObjectType, a2, &Object, 0LL);
  v8 = (PERESOURCE *)Object;
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( a4 )
    {
      if ( a3 || SepShouldSetDelinkFlags(a4, a5) )
      {
        a3 = 1;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceExclusiveLite(v8[6], 1u);
      _InterlockedOr(v12, 0);
      v9 = AuthzBasepSetSecurityAttributesToken(v8[97], (_PS_PKG_CLAIM *)a4, a5);
      if ( v9 >= 0 )
      {
        if ( a3 )
        {
          *((_DWORD *)v8 + 50) |= 0x20000u;
        }
        v8[7] = (PERESOURCE)_InterlockedIncrement64(&ExpLuid);
      }
      _InterlockedOr(v12, 0);
      ExReleaseResourceLite(v8[6]);
      KeLeaveCriticalRegion();
    }
    else
    {
      v9 = -1073741811;
    }
  }
  if ( v8 )
  {
    ObfDereferenceObjectWithTag(v8, 'tlfD');
  }
  return (unsigned int)v9;
}
