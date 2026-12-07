/*
 * XREFs of NtGdiHLSurfGetInformation
 * Callers:
 *     <none>
 * Callees:
 *     GreDwmGetRedirectionStyle
 *     GreDwmGetSurfaceData
 *     GreSfmGetDirtyRgn
 */

__int64 __fastcall NtGdiHLSurfGetInformation(Gre::Base *a1, int a2, __int64 a3, __int64 a4)
{
  NTSTATUS v8; // ebx
  unsigned int v9; // esi
  int v10; // edi
  int v11; // edi
  NTSTATUS SurfaceData; // eax
  ULONG v14; // eax
  int v15; // edi
  Gre::Base *HDEV; // rax
  Gre::Base *v17; // rax
  unsigned int v18; // [rsp+50h] [rbp-68h] BYREF
  __int128 v19; // [rsp+58h] [rbp-60h] BYREF
  __int128 v20; // [rsp+68h] [rbp-50h] BYREF
  __int128 v21; // [rsp+78h] [rbp-40h] BYREF
  __int64 v22; // [rsp+88h] [rbp-30h] BYREF
  unsigned int v23; // [rsp+C8h] [rbp+10h] BYREF

  v8 = STATUS_INVALID_PARAMETER;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0;
  if ( a2 >= 11 )
  {
    goto LABEL_18;
  }
  v9 = 1;
  GreProbeAndReadFromUntrustedVa((__int64)&v23, 4LL, a4, 4LL, 1LL);
  switch ( a2 )
  {
    case 3:
      if ( !a3 )
      {
        goto LABEL_19;
      }
      if ( v23 < 0x30 )
      {
        goto LABEL_30;
      }
      v23 = 48;
      break;
    case 4:
      goto LABEL_6;
    case 6:
      if ( !a3 )
      {
        goto LABEL_19;
      }
      if ( v23 < 0x20 )
      {
        goto LABEL_30;
      }
      v23 = 32;
      break;
    case 9:
LABEL_6:
      if ( !a3 )
      {
LABEL_19:
        v9 = 0;
        v14 = RtlNtStatusToDosError(v8);
        EngSetLastError(v14);
        return v9;
      }
      if ( v23 >= 0x38 )
      {
        v23 = 56;
        GreProbeAndReadFromUntrustedVa((__int64)&v19, 56LL, a3, 56LL, 1LL);
        break;
      }
LABEL_30:
      v8 = STATUS_INVALID_BUFFER_SIZE;
      goto LABEL_19;
    default:
LABEL_18:
      v8 = STATUS_INVALID_INFO_CLASS;
      goto LABEL_19;
  }
  v10 = a2 - 3;
  if ( !v10 )
  {
    HDEV = (Gre::Base *)UserGetHDEV();
    SurfaceData = GreDwmGetSurfaceData(HDEV, (__int64)a1, (struct tagDWMSURFACEDATA *)&v19);
    goto LABEL_12;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    SurfaceData = GreSfmGetDirtyRgn(
                    a1,
                    (int *)v19,
                    (HRGN *)&v19 + 1,
                    (HRGN *)&v20,
                    0LL,
                    0LL,
                    0LL,
                    (int *)&v22,
                    (int *)&v22 + 1);
LABEL_12:
    v8 = SurfaceData;
    goto LABEL_13;
  }
  v15 = v11 - 2;
  if ( !v15 )
  {
    v17 = (Gre::Base *)UserGetHDEV();
    SurfaceData = GreDwmGetRedirectionStyle(v17, (__int64)a1, (enum _HLSURF_REDIRECTIONSTYLE *)&v19);
    goto LABEL_12;
  }
  if ( v15 == 3 )
  {
    SurfaceData = GreSfmGetDirtyRgn(
                    a1,
                    (int *)v19,
                    (HRGN *)&v19 + 1,
                    (HRGN *)&v20,
                    (HRGN *)&v20 + 1,
                    (HRGN *)&v21,
                    (struct _POINTL *)&v21 + 1,
                    (int *)&v22,
                    (int *)&v22 + 1);
    goto LABEL_12;
  }
LABEL_13:
  if ( v8 < 0 )
  {
    goto LABEL_19;
  }
  if ( v23 )
  {
    GreProbeAndWriteToUntrustedVa(a3, v23, (__int64)&v19, v23, 1LL);
  }
  v18 = v23;
  GreProbeAndWriteToUntrustedVa(a4, 4LL, (__int64)&v18, 4LL, 1LL);
  return v9;
}
