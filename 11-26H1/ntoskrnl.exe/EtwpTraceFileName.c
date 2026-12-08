/*
 * XREFs of EtwpTraceFileName
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     EtwWriteEx
 *     PsGetCurrentServerSilo
 *     PsGetServerSiloGlobals
 */

void __fastcall EtwpTraceFileName(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 a4,
        unsigned int a5,
        __int16 a6)
{
  _EJOB *CurrentServerSilo; // rbx
  int v10; // ecx
  unsigned int v11; // edi
  bool v12; // zf
  __int64 v13; // rcx
  _DWORD *v14; // rax
  __int64 v15; // rbx
  unsigned int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int16 v21; // r8
  const EVENT_DESCRIPTOR *v22; // rdx
  __int16 v23; // [rsp+40h] [rbp-19h] BYREF
  int v24; // [rsp+44h] [rbp-15h]
  __int128 v25; // [rsp+48h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-1h] BYREF
  __int64 v27; // [rsp+68h] [rbp+Fh]
  int v28; // [rsp+70h] [rbp+17h]
  int v29; // [rsp+74h] [rbp+1Bh]
  __int16 *v30; // [rsp+78h] [rbp+1Fh]
  __int64 v31; // [rsp+80h] [rbp+27h]

  v23 = 0;
  v25 = 0LL;
  if ( a1 )
  {
    CurrentServerSilo = *(_EJOB **)(a1 + 1520);
  }
  else
  {
    CurrentServerSilo = PsGetCurrentServerSilo();
  }
  v10 = 0x2000;
  if ( *a3 <= 0x2000u )
  {
    v10 = *a3;
  }
  *(_QWORD *)&v25 = a2;
  UserData.Ptr = (ULONGLONG)&v25;
  v27 = *((_QWORD *)a3 + 1);
  v30 = &v23;
  *(_QWORD *)&UserData.Size = 8LL;
  v28 = v10;
  v29 = 0;
  v31 = 2LL;
  if ( EtwpHostSiloState != -4812 && (*(_DWORD *)(EtwpHostSiloState + 4812) & 0x200) != 0 )
  {
    if ( a6 == 1056 )
    {
      v22 = (const EVENT_DESCRIPTOR *)KFileEvt_NameCreate;
      goto LABEL_29;
    }
    if ( a6 == 1059 )
    {
      v22 = &KFileEvt_NameDelete;
LABEL_29:
      EtwWriteEx(EtwpFileProvRegHandle, v22, 0LL, 0, 0LL, 0LL, 3u, &UserData);
      goto LABEL_7;
    }
  }
  if ( a6 != 1060 )
  {
LABEL_7:
    v24 = 0;
    v11 = *(_DWORD *)(EtwpHostSiloState + 4520);
    while ( 1 )
    {
      v12 = !_BitScanForward((unsigned int *)&v13, v11);
      if ( v12 )
      {
        break;
      }
      v11 &= v11 - 1;
      v14 = (_DWORD *)(EtwpHostSiloState + 32LL * (unsigned int)v13 + 4556);
      if ( v14 )
      {
        if ( (*v14 & 0x200) != 0 )
        {
          EtwpLogKernelEvent(
            (__int64)&UserData,
            EtwpHostSiloState,
            *(unsigned __int8 *)(EtwpHostSiloState + 2 * v13 + 4504),
            3u,
            a6,
            0x501802u);
        }
      }
    }
    if ( CurrentServerSilo )
    {
      v15 = *((_QWORD *)PsGetServerSiloGlobals(CurrentServerSilo) + 104);
      if ( v15 )
      {
        v16 = *(_DWORD *)(v15 + 4520);
        while ( 1 )
        {
          v12 = !_BitScanForward((unsigned int *)&v17, v16);
          if ( v12 )
          {
            break;
          }
          v18 = (unsigned int)v17;
          v19 = 32 * v17;
          v16 &= v16 - 1;
          if ( v15 + v19 + 4556 && (*(_DWORD *)(v15 + v19 + 4556) & 0x200) != 0 )
          {
            EtwpLogKernelEvent((__int64)&UserData, v15, *(unsigned __int8 *)(v15 + 2 * v18 + 4504), 3u, a6, 0x501802u);
          }
        }
      }
    }
    return;
  }
  if ( !a4 || (_EJOB *)a4 == CurrentServerSilo )
  {
    v20 = *((_QWORD *)PsGetServerSiloGlobals((_EJOB *)a4) + 104);
    if ( v20 )
    {
      EtwpLogKernelEvent((__int64)&UserData, v20, a5, 3u, v21, 0x501802u);
    }
  }
}
