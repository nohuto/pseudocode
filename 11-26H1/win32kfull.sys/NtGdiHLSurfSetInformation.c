/*
 * XREFs of NtGdiHLSurfSetInformation
 * Callers:
 *     <none>
 * Callees:
 *     GreHLsurfSetPresentFlags
 *     GreHLsurfSetUpdateId
 *     GreSetRedirectionSurfaceSignaling
 *     GreSfmCloseCompositorRef
 *     GreSfmGenerateMoveData
 *     GreSfmOpenCompositorRef
 *     GreSfmRegisterLogicalSurfaceForSignaling
 */

__int64 __fastcall NtGdiHLSurfSetInformation(Gre::Base *a1, int a2, __int64 a3, unsigned int a4)
{
  NTSTATUS v6; // ebx
  unsigned int v7; // edi
  __int64 v8; // rdx
  int v9; // esi
  int v10; // esi
  int v11; // esi
  int v12; // esi
  int v13; // esi
  Gre::Base *v14; // rax
  NTSTATUS updated; // eax
  Gre::Base *v16; // rcx
  __int64 HDEV; // rax
  ULONG v19; // eax
  Gre::Base *v20; // rcx
  Gre::Base *v21; // rcx
  _OWORD v22[3]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v23; // [rsp+68h] [rbp-10h]

  v6 = STATUS_INVALID_PARAMETER;
  memset(v22, 0, sizeof(v22));
  v23 = 0LL;
  if ( a2 >= 11 )
  {
    v6 = STATUS_INVALID_INFO_CLASS;
    goto LABEL_52;
  }
  switch ( a2 )
  {
    case 1:
      if ( !a3 )
      {
        v7 = 1;
        goto LABEL_44;
      }
      if ( a4 < 4 )
      {
        v6 = STATUS_INVALID_BUFFER_SIZE;
        v7 = 1;
        goto LABEL_44;
      }
      break;
    case 2:
      if ( !a3 )
      {
        v7 = 1;
        goto LABEL_44;
      }
      v8 = 8LL;
      if ( a4 < 8 )
      {
        v6 = STATUS_INVALID_BUFFER_SIZE;
        v7 = 1;
        goto LABEL_44;
      }
      goto LABEL_12;
    case 5:
      if ( !a3 )
      {
        v7 = 1;
        goto LABEL_44;
      }
      v8 = 24LL;
      if ( a4 < 0x18 )
      {
        v6 = STATUS_INVALID_BUFFER_SIZE;
        v7 = 1;
        goto LABEL_44;
      }
      goto LABEL_12;
    case 7:
      if ( a3 )
      {
        v7 = 1;
        goto LABEL_44;
      }
      if ( a4 )
      {
        v6 = STATUS_INVALID_BUFFER_SIZE;
        v7 = 1;
        goto LABEL_44;
      }
LABEL_9:
      v7 = 1;
      goto LABEL_36;
    case 8:
      if ( a3 )
      {
        v7 = 1;
        goto LABEL_44;
      }
      if ( a4 )
      {
        v6 = STATUS_INVALID_BUFFER_SIZE;
        v7 = 1;
        goto LABEL_44;
      }
      goto LABEL_9;
    case 10:
      if ( !a3 )
      {
        v7 = 1;
        goto LABEL_44;
      }
      if ( a4 < 4 )
      {
        v6 = STATUS_INVALID_BUFFER_SIZE;
        v7 = 1;
        goto LABEL_44;
      }
      break;
    default:
      v6 = STATUS_INVALID_INFO_CLASS;
      v7 = 1;
      goto LABEL_44;
  }
  v8 = 4LL;
LABEL_12:
  v7 = 1;
  GreProbeAndReadFromUntrustedVa((__int64)v22, v8, a3, v8, 1LL);
LABEL_36:
  v9 = a2 - 1;
  if ( !v9 )
  {
    UserGetHDEV();
    updated = GreHLsurfSetPresentFlags(v21, (__int64)a1, v22[0]);
    goto LABEL_43;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    UserGetHDEV();
    updated = GreHLsurfSetUpdateId(v20, (__int64)a1, *(__int64 *)&v22[0]);
    goto LABEL_43;
  }
  v11 = v10 - 3;
  if ( !v11 )
  {
    if ( *(_OWORD *)((char *)v22 + 8) == 0LL )
    {
      updated = GreSfmRegisterLogicalSurfaceForSignaling(a1, v22[0]);
    }
    else
    {
      HDEV = UserGetHDEV();
      updated = GreSetRedirectionSurfaceSignaling(
                  HDEV,
                  (__int64)a1,
                  *(__int64 *)&v22[1],
                  *((__int64 *)&v22[0] + 1),
                  v22[0]);
    }
    goto LABEL_43;
  }
  v12 = v11 - 2;
  if ( !v12 )
  {
    UserGetHDEV();
    updated = GreSfmOpenCompositorRef(v16, (__int64)a1);
    goto LABEL_43;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v14 = (Gre::Base *)UserGetHDEV();
    updated = GreSfmCloseCompositorRef(v14, (__int64)a1);
LABEL_43:
    v6 = updated;
    goto LABEL_44;
  }
  if ( v13 == 2 )
  {
    GreSfmGenerateMoveData((Gre::Base *)LODWORD(v22[0]));
  }
LABEL_44:
  if ( v6 < 0 )
  {
LABEL_52:
    v7 = 0;
    v19 = RtlNtStatusToDosError(v6);
    EngSetLastError(v19);
  }
  return v7;
}
