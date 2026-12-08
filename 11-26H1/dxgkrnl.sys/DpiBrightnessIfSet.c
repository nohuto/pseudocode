/*
 * XREFs of ?DpiBrightnessIfSet@@YAJPEAXE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCallDrvSetBrightness
 *     DpiReleaseCoreSyncAccessSafe
 */

__int64 __fastcall DpiBrightnessIfSet(_QWORD *a1, unsigned __int8 a2)
{
  __int64 v2; // rbx
  __int64 v3; // r9
  int v5; // esi
  __int64 v6; // rdx
  __int16 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // r8
  bool v12; // zf
  _DWORD v14[2]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v15; // [rsp+38h] [rbp-11h]
  __int128 v16; // [rsp+40h] [rbp-9h]
  __int64 v17; // [rsp+50h] [rbp+7h]
  __int64 v18; // [rsp+58h] [rbp+Fh]
  int v19; // [rsp+60h] [rbp+17h]
  int v20; // [rsp+64h] [rbp+1Bh]
  int v21; // [rsp+68h] [rbp+1Fh]
  int v22; // [rsp+6Ch] [rbp+23h]
  __int64 v23; // [rsp+70h] [rbp+27h]

  v2 = a1[8];
  v3 = 0LL;
  v5 = a2;
  v6 = 40LL;
  v7 = *(_WORD *)(v2 + 4818);
  if ( v7 == 1 )
  {
    v3 = v2 + 4816;
  }
  v8 = 0LL;
  if ( v7 == 2 )
  {
    v8 = v2 + 4816;
  }
  if ( !v8 )
  {
    goto LABEL_26;
  }
  v9 = 40LL;
  if ( v7 == 2 )
  {
    v9 = v2 + 4856;
  }
  if ( !*(_QWORD *)v9 )
  {
LABEL_26:
    if ( !v3 )
    {
      return 3221225659LL;
    }
    if ( v7 == 1 )
    {
      v6 = v2 + 4856;
    }
    if ( !*(_QWORD *)v6 )
    {
      return 3221225659LL;
    }
  }
  KeWaitForSingleObject((PVOID)(v2 + 4544), Executive, 0, 0, 0LL);
  v10 = DpiAcquireCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0);
  if ( v10 >= 0 )
  {
    v12 = *(_BYTE *)(v2 + 4540) == 0;
    *(_BYTE *)(v2 + 4542) = v5;
    if ( v12 )
    {
      v10 = DpiCallDrvSetBrightness((struct _DEVICE_OBJECT *)a1, v5);
      if ( v10 >= 0 )
      {
        *(_DWORD *)(v2 + 4536) = v5;
      }
      if ( *(_BYTE *)(v2 + 4541) )
      {
        v15 = 0LL;
        v22 = 0;
        v23 = *(_QWORD *)(v2 + 2696);
        v18 = 0LL;
        v14[0] = 30;
        v14[1] = 72;
        v17 = 0LL;
        v16 = 0LL;
        v19 = 67;
        v20 = v5;
        v21 = v10;
        DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v14, 0x200000000LL);
      }
    }
    else
    {
      v10 = 0;
    }
    DpiReleaseCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0, v11);
  }
  KeReleaseMutex((PRKMUTEX)(v2 + 4544), 0);
  return (unsigned int)v10;
}
