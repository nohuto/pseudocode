/*
 * XREFs of USBPORT_Core_FlushController @ 0x18001D930
 * Callers:
 *     USBPORTBUSIF_SuspendRootHub @ 0x1800271B0 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORT_SuspendController @ 0x180028070 (USBPORT_SuspendController.c)
 * Callees:
 *     USBPORT_ReleaseEpListLock @ 0x180012990 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x18001D760 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_AcquireEpListLock @ 0x18001DCB0 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_iReferenceEndpoint @ 0x18001DE30 (USBPORT_iReferenceEndpoint.c)
 *     USBPORT_iDereferenceEndpoint @ 0x18001E118 (USBPORT_iDereferenceEndpoint.c)
 *     USBPORT_Core_SyncAbortEndpoint @ 0x18001E1F4 (USBPORT_Core_SyncAbortEndpoint.c)
 */

__int64 **__fastcall USBPORT_Core_FlushController(_QWORD *Object)
{
  int *v1; // r14
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 **v5; // r14
  __int64 *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 *v10; // rsi
  __int64 *v11; // rax
  __int64 *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 **result; // rax
  __int64 *v16; // rsi
  __int64 *v17; // rax
  KIRQL v18; // dl
  __int64 v19; // rdx
  __int64 *v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 **v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 *v33; // [rsp+30h] [rbp-10h] BYREF
  __int64 **v34; // [rsp+38h] [rbp-8h]
  KIRQL v35; // [rsp+70h] [rbp+30h] BYREF

  v1 = (int *)Object[8];
  v35 = 0;
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  USBPORT_AcquireEpListLock(Object, &v35);
  v3 = Object[8];
  if ( *(_QWORD *)(v3 + 40) )
  {
    v24 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32);
    v25 = *(_QWORD *)(v3 + 40);
    v24 *= 32LL;
    *(_DWORD *)(v24 + v25) = 828793704;
    *(_QWORD *)(v24 + v25 + 8) = 0LL;
    *(_QWORD *)(v24 + v25 + 16) = 0LL;
    *(_QWORD *)(v24 + v25 + 24) = 0LL;
  }
  v4 = Object[8];
  v34 = &v33;
  v5 = (__int64 **)(v1 + 1148);
  v33 = (__int64 *)&v33;
  v6 = *v5;
  if ( *(_QWORD *)(v4 + 40) )
  {
    v26 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32);
    v27 = *(_QWORD *)(v4 + 40);
    v26 *= 32LL;
    *(_DWORD *)(v26 + v27) = 1046897512;
    *(_QWORD *)(v26 + v27 + 8) = 0LL;
    *(_QWORD *)(v26 + v27 + 16) = v6;
    *(_QWORD *)(v26 + v27 + 24) = v5;
  }
  while ( 1 )
  {
    v7 = Object[8];
    if ( v6 == (__int64 *)v5 )
      break;
    if ( *(_QWORD *)(v7 + 40) )
    {
      v8 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32);
      v9 = *(_QWORD *)(v7 + 40);
      v8 *= 32LL;
      *(_DWORD *)(v8 + v9) = 845570920;
      *(_QWORD *)(v8 + v9 + 8) = v6;
      *(_QWORD *)(v8 + v9 + 16) = 0LL;
      *(_QWORD *)(v8 + v9 + 24) = 0LL;
    }
    v10 = v6 + 73;
    if ( (int)USBPORT_iReferenceEndpoint((_DWORD)Object, (_DWORD)v6, (int)v6 + 584, (_DWORD)v6, 1667649605) >= 0 )
    {
      if ( (v6[4] & 2) != 0 )
      {
        v28 = *v10;
        *v10 = 0LL;
        USBPORT_iDereferenceEndpoint(Object, v28);
      }
      else
      {
        v11 = v6 + 43;
        if ( *((_DWORD *)v6 + 108) == 2 )
        {
          v23 = v34;
          if ( *v34 != (__int64 *)&v33 )
LABEL_29:
            __fastfail(3u);
          v6[44] = (__int64)v34;
          *v11 = (__int64)&v33;
          *v23 = v11;
          v34 = (__int64 **)(v6 + 43);
        }
        else
        {
          v12 = v33;
          if ( (__int64 **)v33[1] != &v33 )
            goto LABEL_29;
          *v11 = (__int64)v33;
          v6[44] = (__int64)&v33;
          v12[1] = (__int64)v11;
          v33 = v6 + 43;
        }
      }
    }
    v6 = (__int64 *)*v6;
  }
  if ( *(_QWORD *)(v7 + 40) )
  {
    v13 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32);
    v14 = *(_QWORD *)(v7 + 40);
    v13 *= 32LL;
    *(_DWORD *)(v13 + v14) = 1013343080;
    *(_QWORD *)(v13 + v14 + 8) = 0LL;
    *(_QWORD *)(v13 + v14 + 16) = 0LL;
    *(_QWORD *)(v13 + v14 + 24) = 0LL;
  }
  while ( 1 )
  {
    USBPORT_ReleaseEpListLock((__int64)Object, v35);
    result = &v33;
    if ( v33 == (__int64 *)&v33 )
      return result;
    USBPORT_AcquireEpListLock(Object, &v35);
    v16 = v33;
    if ( (__int64 **)v33[1] != &v33 )
      goto LABEL_29;
    v17 = (__int64 *)*v33;
    if ( *(__int64 **)(*v33 + 8) != v33 )
      goto LABEL_29;
    v18 = v35;
    v33 = (__int64 *)*v33;
    v17[1] = (__int64)&v33;
    USBPORT_ReleaseEpListLock((__int64)Object, v18);
    v19 = Object[8];
    v20 = v16 - 43;
    if ( *(_QWORD *)(v19 + 40) )
    {
      v29 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32);
      v30 = *(_QWORD *)(v19 + 40);
      v29 *= 32LL;
      *(_DWORD *)(v29 + v30) = 862348136;
      *(_QWORD *)(v29 + v30 + 8) = v20;
      *(_QWORD *)(v29 + v30 + 16) = 0LL;
      *(_QWORD *)(v29 + v30 + 24) = 0LL;
    }
    USBPORT_AssertSig((ULONG_PTR)(v16 - 43), *((_DWORD *)v20 + 4), 0x50456368u);
    if ( (unsigned int)USBPORT_SetGlobalEndpointStateAndWait((__int64)Object, (ULONG_PTR)(v16 - 43), 5, 2u) != 7 )
    {
      USBPORT_Core_SyncAbortEndpoint(Object);
      v21 = Object[8];
      if ( *(_QWORD *)(v21 + 40) )
      {
        v31 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32);
        v32 = *(_QWORD *)(v21 + 40);
        v31 *= 32LL;
        *(_DWORD *)(v31 + v32) = 879125352;
        *(_QWORD *)(v31 + v32 + 8) = v20;
        *(_QWORD *)(v31 + v32 + 16) = 0LL;
        *(_QWORD *)(v31 + v32 + 24) = 0LL;
      }
    }
    USBPORT_AcquireEpListLock(Object, &v35);
    v22 = v20[73];
    v20[73] = 0LL;
    v20[44] = 0LL;
    *v16 = 0LL;
    USBPORT_iDereferenceEndpoint(Object, v22);
  }
}
