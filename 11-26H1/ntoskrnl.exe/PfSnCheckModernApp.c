/*
 * XREFs of PfSnCheckModernApp
 * Callers:
 *     PfSnBeginAppLaunch
 *     PfSnCalculateScenarioNameAndHash
 * Callees:
 *     __security_check_cookie
 *     ObFastDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     RtlQueryPackageIdentity
 */

__int64 __fastcall PfSnCheckModernApp(int *a1, _DWORD *a2, WCHAR *a3, ULONG_PTR *a4)
{
  _KPROCESS *Process; // rbp
  void *v9; // r14
  NTSTATUS PackageIdentity; // eax
  unsigned int v11; // edi
  int v12; // eax
  int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int8 *v16; // r10
  __int64 v17; // r8
  signed __int64 i; // r11
  signed __int64 v19; // r11
  signed __int64 v20; // r11
  __int64 v22; // r10
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r10
  __int64 v27; // r10
  __int64 v28; // r10
  __int64 v29; // r10
  __int64 v30; // r10
  __int64 v31; // r10
  signed __int64 v32; // r11
  __int64 v33; // r11
  __int64 v34; // r11
  __int64 v35; // r11
  ULONG_PTR AppIdSize[2]; // [rsp+30h] [rbp-E8h] BYREF
  WCHAR AppId[72]; // [rsp+40h] [rbp-D8h] BYREF

  Process = KeGetCurrentThread()->ApcState.Process;
  v9 = (void *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x746C6644u);
  AppIdSize[0] = 130LL;
  PackageIdentity = RtlQueryPackageIdentity(v9, a3, a4, AppId, AppIdSize, 0LL);
  v11 = PackageIdentity;
  if ( PackageIdentity >= 0 )
  {
    v17 = 314159LL;
    v22 = *a4 - 2;
    v23 = 314159LL;
    while ( v22 >= 8 )
    {
      v24 = *((unsigned __int8 *)a3 + 6)
          + 37
          * (*((unsigned __int8 *)a3 + 5)
           + 37
           * (*((unsigned __int8 *)a3 + 4)
            + 37
            * (*((unsigned __int8 *)a3 + 3)
             + 37
             * (*((unsigned __int8 *)a3 + 2)
              + 37 * (*((unsigned __int8 *)a3 + 1) + 37 * (*(unsigned __int8 *)a3 + 37 * v23))))));
      v25 = *((unsigned __int8 *)a3 + 7);
      a3 += 4;
      v23 = v25 + 37 * v24;
      v22 -= 8LL;
    }
    v13 = 1;
    v26 = v22 - 1;
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          v29 = v28 - 1;
          if ( v29 )
          {
            v30 = v29 - 1;
            if ( v30 )
            {
              v31 = v30 - 1;
              if ( v31 )
              {
                if ( v31 != 1 )
                {
                  goto LABEL_20;
                }
                LODWORD(v23) = *(unsigned __int8 *)a3 + 37 * v23;
                a3 = (WCHAR *)((char *)a3 + 1);
              }
              LODWORD(v23) = *(unsigned __int8 *)a3 + 37 * v23;
              a3 = (WCHAR *)((char *)a3 + 1);
            }
            LODWORD(v23) = *(unsigned __int8 *)a3 + 37 * v23;
            a3 = (WCHAR *)((char *)a3 + 1);
          }
          LODWORD(v23) = *(unsigned __int8 *)a3 + 37 * v23;
          a3 = (WCHAR *)((char *)a3 + 1);
        }
        LODWORD(v23) = *(unsigned __int8 *)a3 + 37 * v23;
        a3 = (WCHAR *)((char *)a3 + 1);
      }
      LODWORD(v23) = *(unsigned __int8 *)a3 + 37 * v23;
      a3 = (WCHAR *)((char *)a3 + 1);
    }
    LODWORD(v23) = *(unsigned __int8 *)a3 + 37 * v23;
LABEL_20:
    v16 = (unsigned __int8 *)AppId;
    for ( i = AppIdSize[0] - 2; i >= 8; i -= 8LL )
    {
      v14 = v16[6]
          + 37 * (v16[5] + 37 * (v16[4] + 37 * (v16[3] + 37 * (v16[2] + 37 * (v16[1] + 37 * (*v16 + 37 * v17))))));
      v15 = v16[7];
      v16 += 8;
      v17 = v15 + 37 * v14;
    }
    v19 = i - 1;
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        v32 = v20 - 1;
        if ( v32 )
        {
          v33 = v32 - 1;
          if ( v33 )
          {
            v34 = v33 - 1;
            if ( v34 )
            {
              v35 = v34 - 1;
              if ( v35 )
              {
                if ( v35 != 1 )
                {
                  goto LABEL_10;
                }
                LODWORD(v17) = *v16++ + 37 * v17;
              }
              LODWORD(v17) = *v16++ + 37 * v17;
            }
            LODWORD(v17) = *v16++ + 37 * v17;
          }
          LODWORD(v17) = *v16++ + 37 * v17;
        }
        LODWORD(v17) = *v16++ + 37 * v17;
      }
      LODWORD(v17) = *v16++ + 37 * v17;
    }
    LODWORD(v17) = *v16 + 37 * v17;
LABEL_10:
    v12 = v17 + v23;
    goto LABEL_11;
  }
  if ( PackageIdentity == STATUS_NOT_FOUND )
  {
    v12 = 0;
    v13 = 0;
LABEL_11:
    *a2 = v12;
    *a1 = v13;
    v11 = 0;
  }
  ObFastDereferenceObject((signed __int64 *)&Process[1].ActiveProcessors, (ULONG_PTR)v9, 0x746C6644u);
  return v11;
}
