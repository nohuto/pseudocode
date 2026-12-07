/*
 * XREFs of ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ShellTargetingTracker::OnApplicationViewChanged(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  int v5; // r8d
  int v6; // r8d
  RTL_SRWLOCK *v8; // r14
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall **v10)(_QWORD, GUID *, __int64 *); // rax
  int v11; // edi
  int (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall **v13)(_QWORD, GUID *, __int64 *); // rax
  int v14; // r15d
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // [rsp+20h] [rbp-10h] BYREF
  __int64 v18; // [rsp+28h] [rbp-8h] BYREF

  v5 = a3 - 1;
  if ( !v5 || (v6 = v5 - 1) == 0 )
  {
    v8 = (RTL_SRWLOCK *)(a1 + 128);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
    v9 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 176);
    if ( !v9 || !a2 )
    {
      goto LABEL_13;
    }
    if ( v9 != a2 )
    {
      v10 = *v9;
      v17 = 0LL;
      v18 = 0LL;
      if ( (*v10)(v9, &GUID_00000000_0000_0000_c000_000000000046, &v17) < 0 )
      {
        goto LABEL_13;
      }
      v11 = (**a2)(a2, &GUID_00000000_0000_0000_c000_000000000046, &v18);
      if ( v11 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      if ( v11 < 0 || v17 != v18 )
      {
        goto LABEL_13;
      }
    }
    v16 = *(_DWORD *)(a1 + 184);
    if ( v16 == 1 )
    {
      *(_DWORD *)(a1 + 184) = 0;
    }
    else
    {
      *(_DWORD *)(a1 + 184) = v16;
    }
    v15 = *(_QWORD *)(a1 + 176);
    if ( !v15 )
    {
      goto LABEL_29;
    }
    *(_QWORD *)(a1 + 176) = 0LL;
LABEL_28:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
LABEL_29:
    ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)(a1 - 120));
    goto LABEL_13;
  }
  if ( v6 != 5 )
  {
    return 0LL;
  }
  v8 = (RTL_SRWLOCK *)(a1 + 128);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
  if ( *(_DWORD *)(a1 + 184) != 1 )
  {
    goto LABEL_24;
  }
  v12 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 176);
  if ( !v12 || !a2 )
  {
    goto LABEL_24;
  }
  if ( v12 != a2 )
  {
    v13 = *v12;
    v18 = 0LL;
    v17 = 0LL;
    if ( (*v13)(v12, &GUID_00000000_0000_0000_c000_000000000046, &v18) < 0 )
    {
      goto LABEL_24;
    }
    v14 = (**a2)(a2, &GUID_00000000_0000_0000_c000_000000000046, &v17);
    if ( v14 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    if ( v14 < 0 || v18 != v17 )
    {
LABEL_24:
      *(_DWORD *)(a1 + 184) = 1;
      if ( *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 176) == a2 )
      {
        goto LABEL_29;
      }
      if ( a2 )
      {
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a2)[1])(a2);
      }
      v15 = *(_QWORD *)(a1 + 176);
      *(_QWORD *)(a1 + 176) = a2;
      if ( !v15 )
      {
        goto LABEL_29;
      }
      goto LABEL_28;
    }
  }
LABEL_13:
  if ( v8 )
  {
    ReleaseSRWLockExclusive(v8);
  }
  return 0LL;
}
