/*
 * XREFs of ?DestroyEventHookIfSupported@@YAXPEAUtagEVENTHOOK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_WINEVENT@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

void __fastcall DestroyEventHookIfSupported(struct tagEVENTHOOK *a1)
{
  __int64 (*v2)(void); // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // eax
  __int64 v6; // rcx
  void (__fastcall *v7)(struct tagEVENTHOOK *); // rax
  PERESOURCE *v8; // [rsp+20h] [rbp-48h] BYREF
  char v9; // [rsp+48h] [rbp-20h]

  v2 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 2496LL);
  if ( v2 )
  {
    v5 = v2();
  }
  else
  {
    v5 = -1073741637;
  }
  if ( v5 >= 0 )
  {
    DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_WINEVENT>::ObjectLockRecursive<>::ObjectLockRecursive<>(
      (__int64)&v8,
      v3,
      v4);
    v7 = *(void (__fastcall **)(struct tagEVENTHOOK *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6) + 48) + 2504LL);
    if ( v7 )
    {
      v7(a1);
    }
    if ( v9 )
    {
      if ( v8 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(*v8);
      }
    }
  }
}
