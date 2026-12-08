/*
 * XREFs of ?DpiBrightnessIfGetPossible@@YAJPEAXKPEAE1@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiReleaseCoreSyncAccessSafe
 */

__int64 __fastcall DpiBrightnessIfGetPossible(_QWORD *a1, unsigned int a2, unsigned __int8 *a3, unsigned __int8 *a4)
{
  __int64 v4; // rbx
  __int64 v6; // r14
  __int64 v7; // r9
  __int16 v9; // di
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // ebp
  __int64 v14; // rax
  __int64 (__fastcall *v15)(_QWORD, _QWORD, unsigned __int8 *, unsigned __int8 *); // rax
  __int64 v16; // r10
  __int64 v17; // r8

  v4 = a1[8];
  v6 = 0LL;
  v7 = 0LL;
  v9 = *(_WORD *)(v4 + 4818);
  v10 = 32LL;
  if ( v9 == 2 )
  {
    v6 = v4 + 4816;
  }
  if ( v9 == 1 )
  {
    v7 = v4 + 4816;
  }
  if ( !v6 )
  {
    goto LABEL_29;
  }
  v11 = 32LL;
  if ( v9 == 2 )
  {
    v11 = v4 + 4848;
  }
  if ( !*(_QWORD *)v11 )
  {
LABEL_29:
    if ( !v7 )
    {
      return 3221225659LL;
    }
    v12 = 32LL;
    if ( v9 == 1 )
    {
      v12 = v4 + 4848;
    }
    if ( !*(_QWORD *)v12 )
    {
      return 3221225659LL;
    }
  }
  KeWaitForSingleObject((PVOID)(v4 + 4544), Executive, 0, 0, 0LL);
  v13 = DpiAcquireCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0);
  if ( v13 >= 0 )
  {
    if ( !v6 )
    {
      goto LABEL_21;
    }
    v14 = 32LL;
    if ( v9 == 2 )
    {
      v14 = v4 + 4848;
    }
    v15 = *(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int8 *, unsigned __int8 *))v14;
    if ( v15 )
    {
      v16 = 8LL;
      if ( v9 == 2 )
      {
        v16 = v4 + 4824;
      }
    }
    else
    {
LABEL_21:
      v16 = 8LL;
      if ( v9 == 1 )
      {
        v10 = v4 + 4848;
        v16 = v4 + 4824;
      }
      v15 = *(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int8 *, unsigned __int8 *))v10;
    }
    v13 = v15(*(_QWORD *)v16, a2, a3, a4);
    DpiReleaseCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0, v17);
  }
  KeReleaseMutex((PRKMUTEX)(v4 + 4544), 0);
  return (unsigned int)v13;
}
