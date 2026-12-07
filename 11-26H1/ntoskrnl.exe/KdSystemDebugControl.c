/*
 * XREFs of KdSystemDebugControl
 * Callers:
 *     <none>
 * Callees:
 *     ExLockUserBuffer
 *     ExUnlockUserBuffer
 *     KdpCopyMemoryChunks
 *     KdpSysCheckLowMemory
 *     KdpSysGetVersion
 *     KdpSysReadBusData
 *     KdpSysReadControlSpace
 *     KdpSysReadIoSpace
 *     KdpSysReadMsr
 *     KdpSysWriteBusData
 *     KdpSysWriteControlSpace
 *     KdpSysWriteIoSpace
 *     KdpSysWriteMsr
 */

__int64 __fastcall KdSystemDebugControl(int a1, __int64 *a2, int a3, __int64 a4, int a5, _DWORD *a6, char a7)
{
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  unsigned int v14; // esi
  __int64 v15; // r14
  ULONG v16; // r15d
  int v17; // ebx
  int Msr; // eax
  unsigned int v19; // esi
  __int64 v20; // r14
  ULONG v21; // r15d
  unsigned int v22; // esi
  __int64 v23; // r14
  unsigned int v24; // esi
  __int64 v25; // r14
  unsigned int v26; // esi
  __int64 v27; // r14
  unsigned int v28; // esi
  __int64 v29; // r14
  unsigned int v30; // esi
  __int64 v31; // r14
  int v32; // r15d
  int v33; // r12d
  int v34; // r13d
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  unsigned int v40; // esi
  ULONG v41; // r14d
  BUS_DATA_TYPE v42; // r15d
  ULONG v43; // r12d
  ULONG v44; // r13d
  unsigned int v45; // esi
  ULONG v46; // r14d
  BUS_DATA_TYPE v47; // r15d
  ULONG v48; // r12d
  ULONG v49; // r13d
  unsigned int v50; // esi
  __int64 v51; // r14
  int v52; // r15d
  int v53; // r12d
  int v54; // r13d
  int v55; // [rsp+44h] [rbp-54h] BYREF
  unsigned __int8 *v56; // [rsp+48h] [rbp-50h] BYREF
  PVOID P[9]; // [rsp+50h] [rbp-48h] BYREF

  v55 = 0;
  v56 = 0LL;
  P[0] = 0LL;
  if ( (KdpBootedNodebug || KdPitchDebugger || !(_BYTE)KdDebuggerEnabled) && !KdLocalDebugEnabled )
  {
    return 3221225506LL;
  }
  if ( a1 > 14 )
  {
    v35 = a1 - 15;
    if ( !v35 )
    {
      if ( a3 != 32 )
      {
        return 3221225476LL;
      }
      v50 = *((_DWORD *)a2 + 4);
      if ( v50 )
      {
        v51 = *a2;
        v52 = *((_DWORD *)a2 + 5);
        v53 = *((_DWORD *)a2 + 6);
        v54 = *((_DWORD *)a2 + 7);
        v17 = ExLockUserBuffer(a2[1], v50, a7, 0, &v56, (struct _MDL **)P);
        if ( v17 >= 0 )
        {
          Msr = KdpSysWriteIoSpace(v52, v53, v54, v51, v56, v50, &v55);
          goto LABEL_83;
        }
        goto LABEL_84;
      }
      goto LABEL_43;
    }
    v36 = v35 - 1;
    if ( !v36 )
    {
      if ( a3 != 16 )
      {
        return 3221225476LL;
      }
      Msr = KdpSysReadMsr(*(_DWORD *)a2, a2 + 1);
      goto LABEL_83;
    }
    v37 = v36 - 1;
    if ( !v37 )
    {
      if ( a3 != 16 )
      {
        return 3221225476LL;
      }
      Msr = KdpSysWriteMsr(*(_DWORD *)a2, (unsigned __int64 *)a2 + 1);
      goto LABEL_83;
    }
    v38 = v37 - 1;
    if ( !v38 )
    {
      if ( a3 != 32 )
      {
        return 3221225476LL;
      }
      v45 = *((_DWORD *)a2 + 4);
      if ( v45 )
      {
        v46 = *(_DWORD *)a2;
        v47 = *((_DWORD *)a2 + 5);
        v48 = *((_DWORD *)a2 + 6);
        v49 = *((_DWORD *)a2 + 7);
        v17 = ExLockUserBuffer(a2[1], v45, a7, 1, &v56, (struct _MDL **)P);
        if ( v17 >= 0 )
        {
          Msr = KdpSysReadBusData(v47, v48, v49, v46, v56, v45, &v55);
          goto LABEL_83;
        }
        goto LABEL_84;
      }
      goto LABEL_43;
    }
    v39 = v38 - 1;
    if ( !v39 )
    {
      if ( a3 != 32 )
      {
        return 3221225476LL;
      }
      v40 = *((_DWORD *)a2 + 4);
      if ( v40 )
      {
        v41 = *(_DWORD *)a2;
        v42 = *((_DWORD *)a2 + 5);
        v43 = *((_DWORD *)a2 + 6);
        v44 = *((_DWORD *)a2 + 7);
        v17 = ExLockUserBuffer(a2[1], v40, a7, 0, &v56, (struct _MDL **)P);
        if ( v17 >= 0 )
        {
          Msr = KdpSysWriteBusData(v42, v43, v44, v41, v56, v40, &v55);
          goto LABEL_83;
        }
        goto LABEL_84;
      }
      goto LABEL_43;
    }
    if ( v39 == 1 )
    {
      Msr = KdpSysCheckLowMemory(0);
      goto LABEL_83;
    }
    goto LABEL_60;
  }
  if ( a1 == 14 )
  {
    if ( a3 != 32 )
    {
      return 3221225476LL;
    }
    v30 = *((_DWORD *)a2 + 4);
    if ( v30 )
    {
      v31 = *a2;
      v32 = *((_DWORD *)a2 + 5);
      v33 = *((_DWORD *)a2 + 6);
      v34 = *((_DWORD *)a2 + 7);
      v17 = ExLockUserBuffer(a2[1], v30, a7, 1, &v56, (struct _MDL **)P);
      if ( v17 >= 0 )
      {
        Msr = KdpSysReadIoSpace(v32, v33, v34, v31, v56, v30, &v55);
        goto LABEL_83;
      }
      goto LABEL_84;
    }
    goto LABEL_43;
  }
  v8 = a1 - 7;
  if ( !v8 )
  {
    if ( a5 != 40 )
    {
      return 3221225476LL;
    }
    KdpSysGetVersion(a4);
    v17 = 0;
    goto LABEL_84;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( a3 != 24 )
    {
      return 3221225476LL;
    }
    v28 = *((_DWORD *)a2 + 4);
    if ( v28 )
    {
      v29 = *a2;
      v17 = ExLockUserBuffer(a2[1], v28, a7, 1, &v56, (struct _MDL **)P);
      if ( v17 >= 0 )
      {
        Msr = KdpCopyMemoryChunks(v29, (__int64)v56, v28, 0, 0, &v55);
        goto LABEL_83;
      }
      goto LABEL_84;
    }
    goto LABEL_43;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( a3 != 24 )
    {
      return 3221225476LL;
    }
    v26 = *((_DWORD *)a2 + 4);
    if ( v26 )
    {
      v27 = *a2;
      v17 = ExLockUserBuffer(a2[1], v26, a7, 0, &v56, (struct _MDL **)P);
      if ( v17 >= 0 )
      {
        Msr = KdpCopyMemoryChunks(v27, (__int64)v56, v26, 0, 1, &v55);
        goto LABEL_83;
      }
      goto LABEL_84;
    }
    goto LABEL_43;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( a3 != 24 )
    {
      return 3221225476LL;
    }
    v24 = *((_DWORD *)a2 + 4);
    if ( v24 )
    {
      v25 = *a2;
      v17 = ExLockUserBuffer(a2[1], v24, a7, 1, &v56, (struct _MDL **)P);
      if ( v17 >= 0 )
      {
        Msr = KdpCopyMemoryChunks(v25, (__int64)v56, v24, 0, 2, &v55);
        goto LABEL_83;
      }
      goto LABEL_84;
    }
    goto LABEL_43;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( a3 != 24 )
    {
      return 3221225476LL;
    }
    v22 = *((_DWORD *)a2 + 4);
    if ( v22 )
    {
      v23 = *a2;
      v17 = ExLockUserBuffer(a2[1], v22, a7, 0, &v56, (struct _MDL **)P);
      if ( v17 >= 0 )
      {
        Msr = KdpCopyMemoryChunks(v23, (__int64)v56, v22, 0, 3, &v55);
        goto LABEL_83;
      }
      goto LABEL_84;
    }
    goto LABEL_43;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      if ( a3 != 24 )
      {
        return 3221225476LL;
      }
      v14 = *((_DWORD *)a2 + 4);
      if ( v14 )
      {
        v15 = *a2;
        v16 = *((_DWORD *)a2 + 5);
        v17 = ExLockUserBuffer(a2[1], v14, a7, 0, &v56, (struct _MDL **)P);
        if ( v17 >= 0 )
        {
          Msr = KdpSysWriteControlSpace(v16, v15, (__int64)v56, v14, &v55);
LABEL_83:
          v17 = Msr;
          goto LABEL_84;
        }
        goto LABEL_84;
      }
LABEL_43:
      v17 = -1073741819;
      goto LABEL_84;
    }
LABEL_60:
    v17 = -1073741821;
    goto LABEL_84;
  }
  if ( a3 != 24 )
  {
    return 3221225476LL;
  }
  v19 = *((_DWORD *)a2 + 4);
  if ( !v19 )
  {
    goto LABEL_43;
  }
  v20 = *a2;
  v21 = *((_DWORD *)a2 + 5);
  v17 = ExLockUserBuffer(a2[1], v19, a7, 1, &v56, (struct _MDL **)P);
  if ( v17 >= 0 )
  {
    Msr = KdpSysReadControlSpace(v21, v20, (__int64)v56, v19, &v55);
    goto LABEL_83;
  }
LABEL_84:
  if ( a6 )
  {
    *a6 = v55;
  }
  if ( v56 )
  {
    ExUnlockUserBuffer((struct _MDL *)P[0]);
  }
  return (unsigned int)v17;
}
