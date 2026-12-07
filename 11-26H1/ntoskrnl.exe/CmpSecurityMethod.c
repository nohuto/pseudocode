/*
 * XREFs of CmpSecurityMethod
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmpAssignKeySecurity
 *     CmpCallCallBacksEx
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpQueryKeySecurity
 *     CmpSetKeySecurity
 *     EtwGetKernelTraceTimestamp
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall CmpSecurityMethod(
        __int64 a1,
        int a2,
        ULONG *a3,
        _DWORD *a4,
        ULONG *a5,
        ULONG_PTR a6,
        int a7,
        __int64 a8)
{
  ULONG *v8; // rbx
  char v9; // di
  ULONG_PTR v12; // r15
  char v14; // si
  struct _KTHREAD *CurrentThread; // rax
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  int KeySecurity; // ebx
  int v20; // ecx
  __int64 v21; // rcx
  int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  __int64 v24; // [rsp+28h] [rbp-D8h]
  __int128 v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  int v28; // [rsp+60h] [rbp-A0h]
  int v29; // [rsp+64h] [rbp-9Ch]
  __int128 *v30; // [rsp+68h] [rbp-98h]
  int v31; // [rsp+70h] [rbp-90h]
  __int128 v32; // [rsp+74h] [rbp-8Ch]
  __int64 v33; // [rsp+84h] [rbp-7Ch]
  int v34; // [rsp+8Ch] [rbp-74h]
  __int128 v35; // [rsp+90h] [rbp-70h] BYREF
  __int128 v36; // [rsp+A0h] [rbp-60h]
  __int128 v37; // [rsp+B0h] [rbp-50h]
  __int64 v38; // [rsp+C0h] [rbp-40h]
  ULONG *v39; // [rsp+C8h] [rbp-38h]
  __int64 v40; // [rsp+D0h] [rbp-30h]
  ULONG_PTR v41; // [rsp+D8h] [rbp-28h]
  __int128 v42; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v43; // [rsp+F0h] [rbp-10h]
  _OWORD v44[2]; // [rsp+F8h] [rbp-8h] BYREF

  v8 = a5;
  v41 = a6;
  v9 = 0;
  v40 = a8;
  v12 = a2;
  v39 = a5;
  v42 = 0LL;
  v43 = 0LL;
  v25 = 0LL;
  v38 = 0LL;
  v35 = 0LL;
  v26 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  memset(v44, 0, sizeof(v44));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((unsigned __int64 *)v44, 0x20000u);
    v9 = 1;
  }
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v42);
  *((_QWORD *)&v25 + 1) = &v25;
  v14 = 0;
  *(_QWORD *)&v25 = &v25;
  v35 = 0LL;
  v38 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  if ( CmpTraceRoutine && a1 )
  {
    v26 = *(_QWORD *)(a1 + 8);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
  {
    if ( (_DWORD)v12 == 1 )
    {
      *((_QWORD *)&v36 + 1) = a5;
      v16 = 36;
      v17 = 37;
    }
    else
    {
      if ( (_DWORD)v12 )
      {
        goto LABEL_25;
      }
      v16 = 38;
      v17 = 39;
    }
    *(_QWORD *)&v36 = a4;
    *((_QWORD *)&v35 + 1) = a3;
    *(_QWORD *)&v35 = a1;
    v18 = CmpCallCallBacksEx(v16, (__int64 *)&v35, 0LL, 1, v17, a1, (__int64)&v25);
    KeySecurity = v18;
    if ( v18 < 0 )
    {
      if ( v18 == -1073740541 )
      {
        KeySecurity = 0;
      }
      goto LABEL_19;
    }
    v8 = v39;
    v14 = 1;
  }
  if ( (_DWORD)v12 == 1 )
  {
    KeySecurity = CmpQueryKeySecurity(a1, a3, a4, v8);
    if ( KeySecurity < 0 )
    {
      goto LABEL_12;
    }
    goto LABEL_27;
  }
LABEL_25:
  if ( (_DWORD)v12 )
  {
    if ( (_DWORD)v12 == 2 )
    {
LABEL_27:
      KeySecurity = 0;
      goto LABEL_12;
    }
    if ( (_DWORD)v12 != 3 )
    {
      KeBugCheckEx(0x51u, 5uLL, 1uLL, *(_QWORD *)(a1 + 8), v12);
    }
    KeySecurity = CmpAssignKeySecurity(a1, a4);
    if ( KeySecurity >= 0 )
    {
      ExFreePoolWithTag(a4, 0);
      goto LABEL_27;
    }
  }
  else
  {
    KeySecurity = CmpSetKeySecurity(a1, a3, (__int64)a4, v41, a7, v40);
    if ( KeySecurity >= 0 )
    {
      goto LABEL_27;
    }
  }
LABEL_12:
  if ( v14 )
  {
    if ( (_DWORD)v12 == 1 )
    {
      if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (__int128 *)v25 != &v25 )
      {
        v20 = 37;
        v30 = &v35;
        v24 = a1;
        BugCheckParameter4 = 37;
LABEL_18:
        v29 = 0;
        v33 = 0LL;
        v34 = 0;
        v27 = a1;
        v32 = 0LL;
        v28 = KeySecurity;
        v31 = KeySecurity;
        CmpCallCallBacksEx(v20, &v27, 0LL, 0, BugCheckParameter4, v24, (__int64)&v25);
        KeySecurity = v31;
      }
    }
    else if ( !(_DWORD)v12 && CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (__int128 *)v25 != &v25 )
    {
      v20 = 39;
      v30 = &v35;
      v24 = a1;
      BugCheckParameter4 = 39;
      goto LABEL_18;
    }
  }
LABEL_19:
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v42);
  if ( v9 && CmpTraceRoutine )
  {
    LOBYTE(v21) = ((_DWORD)v12 != 0) + 28;
    guard_dispatch_icall_no_overrides(v21, v44, (unsigned int)KeySecurity, 0LL, v26, 0LL);
  }
  return (unsigned int)KeySecurity;
}
