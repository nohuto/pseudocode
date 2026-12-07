/*
 * XREFs of PfSnScanCommandLine
 * Callers:
 *     PfSnBeginAppLaunch
 *     PfSnCalculateScenarioNameAndHash
 * Callees:
 *     ExFreePoolWithTag
 *     PfSnCaptureParamBlockString
 *     PfSnGetUnsafeProcessParameters
 *     PfSnParsePrefetchParam
 */

__int64 __fastcall PfSnScanCommandLine(_DWORD *a1, unsigned int *a2, int a3)
{
  unsigned int *UnsafeProcessParameters; // rax
  int v7; // ebx
  __int64 v8; // rbx
  int v9; // eax
  unsigned int v10; // r11d
  PVOID v11; // r10
  __int64 v12; // r9
  unsigned __int8 *v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // r9
  PVOID P[2]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v24; // [rsp+78h] [rbp+20h] BYREF

  v24 = 0;
  *(_OWORD *)P = 0LL;
  UnsafeProcessParameters = (unsigned int *)PfSnGetUnsafeProcessParameters();
  if ( UnsafeProcessParameters )
  {
    v7 = PfSnCaptureParamBlockString((__int64)UnsafeProcessParameters, UnsafeProcessParameters + 28, P);
    if ( v7 >= 0 )
    {
      LODWORD(v8) = 0;
      v9 = PfSnParsePrefetchParam((unsigned __int16 *)P, &v24);
      v10 = v24;
      v11 = P[1];
      if ( v9 < 0 )
      {
        v10 = 0;
      }
      if ( !a3 )
      {
        goto LABEL_12;
      }
      v12 = LOWORD(P[0]);
      v13 = (unsigned __int8 *)P[1];
      v8 = 314159LL;
      if ( LOWORD(P[0]) >= 8uLL )
      {
        do
        {
          v12 -= 8LL;
          v14 = v13[6]
              + 37 * (v13[5] + 37 * (v13[4] + 37 * (v13[3] + 37 * (v13[2] + 37 * (v13[1] + 37 * (*v13 + 37 * v8))))));
          v15 = v13[7];
          v13 += 8;
          v8 = v15 + 37 * v14;
        }
        while ( v12 >= 8 );
      }
      v16 = v12 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          v19 = v17 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( v20 )
            {
              v21 = v20 - 1;
              if ( v21 )
              {
                v22 = v21 - 1;
                if ( v22 )
                {
                  if ( v22 != 1 )
                  {
                    goto LABEL_12;
                  }
                  LODWORD(v8) = *v13++ + 37 * v8;
                }
                LODWORD(v8) = *v13++ + 37 * v8;
              }
              LODWORD(v8) = *v13++ + 37 * v8;
            }
            LODWORD(v8) = *v13++ + 37 * v8;
          }
          LODWORD(v8) = *v13++ + 37 * v8;
        }
        LODWORD(v8) = *v13++ + 37 * v8;
      }
      LODWORD(v8) = *v13 + 37 * v8;
LABEL_12:
      *a1 = v8;
      v7 = 0;
      *a2 = v10;
      goto LABEL_13;
    }
  }
  else
  {
    v7 = -1073741431;
  }
  v11 = P[1];
LABEL_13:
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return (unsigned int)v7;
}
