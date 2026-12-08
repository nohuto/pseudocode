/*
 * XREFs of ?DpiBrightnessIfGet@@YAJPEAXPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiReleaseCoreSyncAccessSafe
 */

__int64 __fastcall DpiBrightnessIfGet(_QWORD *a1, unsigned __int8 *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rbp
  __int64 v6; // r8
  __int16 v7; // di
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // esi
  __int64 v12; // r8
  __int64 v13; // rcx
  bool v14; // zf
  __int64 v15; // rcx

  v2 = a1[8];
  v5 = 0LL;
  v6 = 0LL;
  v7 = *(_WORD *)(v2 + 4818);
  v8 = 48LL;
  if ( v7 == 2 )
  {
    v5 = v2 + 4816;
  }
  if ( v7 == 1 )
  {
    v6 = v2 + 4816;
  }
  if ( !v5 )
  {
    goto LABEL_32;
  }
  v9 = 48LL;
  if ( v7 == 2 )
  {
    v9 = v2 + 4864;
  }
  if ( !*(_QWORD *)v9 )
  {
LABEL_32:
    if ( !v6 )
    {
      return 3221225659LL;
    }
    v10 = 48LL;
    if ( v7 == 1 )
    {
      v10 = v2 + 4864;
    }
    if ( !*(_QWORD *)v10 )
    {
      return 3221225659LL;
    }
  }
  KeWaitForSingleObject((PVOID)(v2 + 4544), Executive, 0, 0, 0LL);
  v11 = DpiAcquireCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0);
  if ( v11 >= 0 )
  {
    if ( *(_BYTE *)(v2 + 4540) )
    {
      v11 = 0;
      *a2 = *(_BYTE *)(v2 + 4542);
    }
    else
    {
      if ( !v5 )
      {
        goto LABEL_20;
      }
      v13 = 32LL;
      if ( v7 == 2 )
      {
        v13 = v2 + 4848;
      }
      if ( *(_QWORD *)v13 )
      {
        v14 = v7 == 2;
      }
      else
      {
LABEL_20:
        v14 = v7 == 1;
      }
      if ( v14 )
      {
        v8 = v2 + 4864;
      }
      v15 = 8LL;
      if ( v14 )
      {
        v15 = v2 + 4824;
      }
      v11 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int8 *))v8)(*(_QWORD *)v15, a2);
    }
    DpiReleaseCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0, v12);
  }
  KeReleaseMutex((PRKMUTEX)(v2 + 4544), 0);
  return (unsigned int)v11;
}
