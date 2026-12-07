/*
 * XREFs of VrpCleanupNamespace
 * Callers:
 *     VrpHandleIoctlUnloadDynamicallyLoadedHives
 *     VrpJobContextDelete
 * Callees:
 *     ExFreePoolWithTag
 *     VrpDestroyNamespaceNodeList
 *     VrpUnloadDifferencingHive
 */

void __fastcall VrpCleanupNamespace(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  struct _KLOCK_ENTRIES *v4; // r9
  _WORD *v5; // rdi
  __int64 v6; // rax
  UNICODE_STRING v7; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 84) = 1;
  VrpDestroyNamespaceNodeList(a1);
  while ( 1 )
  {
    v5 = *(_WORD **)(a1 + 24);
    if ( !v5 )
    {
      break;
    }
    v6 = *(_QWORD *)v5;
    *(_QWORD *)&v7.Length = 0LL;
    *(_QWORD *)(a1 + 24) = v6;
    v7.Buffer = v5 + 5;
    v7.MaximumLength = v5[4];
    v7.Length = v7.MaximumLength;
    VrpUnloadDifferencingHive(&v7, v2, v3, v4);
    ExFreePoolWithTag(v5, 'geRV');
  }
}
