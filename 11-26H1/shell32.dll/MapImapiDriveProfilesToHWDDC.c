/*
 * XREFs of ?MapImapiDriveProfilesToHWDDC@@YAKPEAW4_IMAPI_PROFILE_TYPE@@K@Z
 * Callers:
 *     ?_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall MapImapiDriveProfilesToHWDDC(enum _IMAPI_PROFILE_TYPE *a1, unsigned int a2)
{
  unsigned int v2; // r8d
  __int64 v3; // r9
  enum _IMAPI_PROFILE_TYPE v5; // ecx
  __int32 v6; // ecx
  __int32 v7; // ecx
  __int32 v8; // ecx
  int v9; // ecx
  __int32 v10; // ecx
  __int32 v11; // ecx
  __int32 v12; // ecx
  __int32 v13; // ecx
  __int32 v14; // ecx
  __int32 v15; // ecx
  int v16; // ecx
  __int32 v17; // ecx
  __int32 v18; // ecx
  __int32 v19; // ecx

  v2 = 0;
  v3 = 0LL;
  if ( a2 )
  {
    while ( 1 )
    {
      v5 = a1[v3];
      if ( v5 > IMAPI_PROFILE_TYPE_DVD_PLUS_RW )
      {
        if ( v5 > IMAPI_PROFILE_TYPE_DVD_PLUS_R_DUAL )
        {
          v17 = v5 - 64;
          if ( v17 )
          {
            v18 = v17 - 1;
            if ( v18 && (v19 = v18 - 1) != 0 )
            {
              if ( v19 == 1 )
              {
                v2 |= 0x400000u;
              }
            }
            else
            {
              v2 |= 0x200000u;
            }
          }
          else
          {
            v2 |= 0x100000u;
          }
          goto LABEL_41;
        }
        if ( v5 == IMAPI_PROFILE_TYPE_DVD_PLUS_R_DUAL )
        {
          v2 |= 0x4000u;
          goto LABEL_41;
        }
        v13 = v5 - 27;
        if ( !v13 )
        {
          v2 |= 0x100u;
          goto LABEL_41;
        }
        v14 = v13 - 5;
        if ( !v14 )
        {
LABEL_31:
          v2 |= 1u;
          goto LABEL_41;
        }
        v15 = v14 - 1;
        if ( !v15 )
        {
LABEL_30:
          v2 |= 2u;
          goto LABEL_41;
        }
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 == 8 )
          {
            v2 |= 0x8000u;
          }
          goto LABEL_41;
        }
        goto LABEL_29;
      }
      if ( v5 == IMAPI_PROFILE_TYPE_DVD_PLUS_RW )
      {
        v2 |= 0x200u;
        goto LABEL_41;
      }
      if ( v5 > IMAPI_PROFILE_TYPE_DVD_DASH_RECORDABLE )
      {
        break;
      }
      if ( v5 != IMAPI_PROFILE_TYPE_DVD_DASH_RECORDABLE )
      {
        v6 = v5 - 2;
        if ( v6 )
        {
          v7 = v6 - 6;
          if ( !v7 )
          {
            goto LABEL_31;
          }
          v8 = v7 - 1;
          if ( !v8 )
          {
            goto LABEL_30;
          }
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( v9 == 6 )
            {
              v2 |= 0x10u;
            }
            goto LABEL_41;
          }
LABEL_29:
          v2 |= 4u;
          goto LABEL_41;
        }
        goto LABEL_19;
      }
      v2 |= 0x20u;
LABEL_41:
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= a2 )
      {
        return v2;
      }
    }
    v10 = v5 - 18;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 && (v12 = v11 - 1) != 0 )
      {
        if ( (unsigned int)(v12 - 1) <= 1 )
        {
          v2 |= 0x1000u;
        }
      }
      else
      {
        v2 |= 0x40u;
      }
      goto LABEL_41;
    }
LABEL_19:
    v2 |= 0x80u;
    goto LABEL_41;
  }
  return v2;
}
