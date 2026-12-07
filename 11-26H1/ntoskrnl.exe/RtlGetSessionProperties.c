/*
 * XREFs of RtlGetSessionProperties
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     PsGetCurrentServerSiloGlobals
 */

NTSTATUS RtlGetSessionProperties(ULONG SessionId, PULONG SharedUserSessionId)
{
  __int64 v4; // rdx
  char *v5; // rax
  _OWORD *v6; // rcx
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  _BYTE v21[624]; // [rsp+20h] [rbp-4E8h] BYREF
  char v22; // [rsp+290h] [rbp-278h] BYREF

  memset_0(v21, 0, sizeof(v21));
  if ( SessionId == -1 || !SharedUserSessionId )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = 4LL;
  *SharedUserSessionId = 0;
  v5 = &v22;
  v6 = v21;
  do
  {
    v7 = v6[1];
    *(_OWORD *)v5 = *v6;
    v8 = v6[2];
    *((_OWORD *)v5 + 1) = v7;
    v9 = v6[3];
    *((_OWORD *)v5 + 2) = v8;
    v10 = v6[4];
    *((_OWORD *)v5 + 3) = v9;
    v11 = v6[5];
    *((_OWORD *)v5 + 4) = v10;
    v12 = v6[6];
    *((_OWORD *)v5 + 5) = v11;
    v13 = v6[7];
    v6 += 8;
    *((_OWORD *)v5 + 6) = v12;
    *((_OWORD *)v5 + 7) = v13;
    v5 += 128;
    --v4;
  }
  while ( v4 );
  v14 = v6[1];
  *(_OWORD *)v5 = *v6;
  v15 = v6[2];
  *((_OWORD *)v5 + 1) = v14;
  v16 = v6[3];
  *((_OWORD *)v5 + 2) = v15;
  v17 = v6[4];
  *((_OWORD *)v5 + 3) = v16;
  v18 = v6[5];
  *((_OWORD *)v5 + 4) = v17;
  v19 = v6[6];
  *((_OWORD *)v5 + 5) = v18;
  *((_OWORD *)v5 + 6) = v19;
  *SharedUserSessionId = *(_DWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 161) + 24LL) == SessionId;
  return 0;
}
