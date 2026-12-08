/*
 * XREFs of IoBuildPoDeviceNotifyList
 * Callers:
 *     PopBuildDeviceNotifyList
 * Callees:
 *     IoGetAttachedDeviceReference
 *     IoGetLowerDeviceObjectWithTag
 *     IopCaptureObjectName
 *     IopCheckDeviceFlags
 *     IopFreePoDeviceNotifyListHead
 *     IopIsNotifyInBroadcast
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PnpLockDeviceActionQueue
 *     PnpPowerStateTransitionWatchdogPopRecord
 *     PnpPowerStateTransitionWatchdogPushRecord
 *     PsReferenceSiloContext
 */

__int64 *__fastcall IoBuildPoDeviceNotifyList(char *a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  char *v6; // rax
  char *v7; // rax
  char *v8; // rax
  char *v9; // rax
  char *i; // rbx
  __int64 ***v11; // rdi
  struct _DEVICE_OBJECT *v12; // rcx
  PDEVICE_OBJECT AttachedDeviceReference; // rax
  _WORD *v14; // rax
  void *v15; // rcx
  _WORD *v16; // rax
  void *v17; // rcx
  PVOID *v18; // rcx
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // r9
  __int64 v22; // r9
  char **v23; // r10
  PVOID v24; // rdx
  __int64 v25; // rbx
  __int64 m; // r11
  __int64 v27; // rbx
  __int64 n; // r11
  __int64 v29; // rcx
  char **v30; // rax
  char *v31; // rdx
  char ***v32; // rax
  __int64 *v33; // r11
  __int64 *v34; // rcx
  __int64 *v35; // rax
  __int64 *v36; // rdx
  __int64 *v37; // rax
  __int64 *result; // rax
  _QWORD *v39; // rcx
  char v40; // r10
  _QWORD *v41; // rdx
  _QWORD *j; // rax
  __int64 v43; // rdx
  _QWORD *v44; // rax
  _QWORD *v45; // rdi
  _QWORD *v46; // rax
  _QWORD *k; // rax
  __int64 v48; // r9
  char v49; // cl
  char v50; // al
  struct _DEVICE_OBJECT *v51; // r14
  struct _DEVICE_OBJECT *LowerDeviceObjectWithTag; // rbx
  __int64 v53; // rax
  char v54; // r11
  _QWORD *v55; // rax
  _BYTE *v56; // rcx
  unsigned __int8 v57; // al
  _QWORD *v58; // rcx
  _QWORD *v59; // r8
  __int64 v60; // r10
  unsigned __int8 v61; // r9
  NTSTATUS v62; // ebx
  __int64 *v63; // rcx
  __int64 *v64; // r11
  __int64 *v65; // [rsp+20h] [rbp-28h] BYREF
  __int64 **v66; // [rsp+28h] [rbp-20h]
  __int64 v67; // [rsp+30h] [rbp-18h] BYREF
  char **v68; // [rsp+38h] [rbp-10h]

  v66 = &v65;
  v65 = (__int64 *)&v65;
  v68 = (char **)&v67;
  v67 = (__int64)&v67;
  if ( (a2 & 1) == 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      v62 = PnpPowerStateTransitionWatchdogPushRecord();
      PnpLockDeviceActionQueue();
      if ( v62 >= 0 )
      {
        PnpPowerStateTransitionWatchdogPopRecord();
      }
    }
    else
    {
      PnpLockDeviceActionQueue();
    }
  }
  memset_0(a1, 0, 0x180uLL);
  v4 = 0LL;
  *((_DWORD *)a1 + 94) = a2;
  do
  {
    v5 = 9 * v4++;
    v6 = &a1[8 * v5 + 24];
    *(_QWORD *)&a1[8 * v5 + 32] = v6;
    *(_QWORD *)v6 = v6;
    v7 = &a1[8 * v5 + 40];
    *(_QWORD *)&a1[8 * v5 + 48] = v7;
    *(_QWORD *)v7 = v7;
    v8 = &a1[8 * v5 + 56];
    *(_QWORD *)&a1[8 * v5 + 64] = v8;
    *(_QWORD *)v8 = v8;
    v9 = &a1[8 * v5 + 72];
    *(_QWORD *)&a1[8 * v5 + 80] = v9;
    *(_QWORD *)v9 = v9;
  }
  while ( v4 != 5 );
  for ( i = (char *)IopRootDeviceNode; *((_QWORD *)i + 1); i = (char *)*((_QWORD *)i + 1) )
  {
    ;
  }
  while ( i != IopRootDeviceNode )
  {
    i[216] = 0;
    v11 = (__int64 ***)(i + 160);
    *((_QWORD *)i + 31) = 0LL;
    *((_QWORD *)i + 32) = 0LL;
    v12 = (struct _DEVICE_OBJECT *)*((_QWORD *)i + 4);
    *((_QWORD *)i + 28) = v12;
    AttachedDeviceReference = IoGetAttachedDeviceReference(v12);
    *((_QWORD *)i + 26) = AttachedDeviceReference;
    v14 = IopCaptureObjectName(AttachedDeviceReference->DriverObject);
    v15 = (void *)*((_QWORD *)i + 26);
    *((_QWORD *)i + 30) = v14;
    v16 = IopCaptureObjectName(v15);
    v17 = (void *)*((_QWORD *)i + 28);
    *((_QWORD *)i + 29) = v16;
    PsReferenceSiloContext(v17);
    i[216] = 0;
    if ( IopCheckDeviceFlags((__int64)(i + 160), 0x2000) )
    {
      i[216] |= 2u;
    }
    v18 = (PVOID *)(i + 16);
    if ( *((PVOID *)i + 2) == IopRootDeviceNode && *((_DWORD *)i + 112) && (*((_DWORD *)i + 99) & 4) == 0 )
    {
      v19 = v66;
      if ( *v66 != (__int64 *)&v65 )
      {
LABEL_32:
        __fastfail(3u);
      }
      *((_QWORD *)i + 21) = v66;
      *v11 = &v65;
      *v19 = v11;
      v66 = (__int64 **)(i + 160);
    }
    i = *(char **)i;
    if ( i )
    {
      while ( *((_QWORD *)i + 1) )
      {
        i = (char *)*((_QWORD *)i + 1);
      }
    }
    else
    {
      i = (char *)*v18;
    }
  }
  while ( 1 )
  {
    v34 = v65;
    if ( v65 == (__int64 *)&v65 )
    {
      break;
    }
    if ( (__int64 **)v65[1] != &v65 )
    {
      goto LABEL_32;
    }
    v35 = (__int64 *)*v65;
    if ( *(__int64 **)(*v65 + 8) != v65 )
    {
      goto LABEL_32;
    }
    v65 = (__int64 *)*v65;
    v35[1] = (__int64)&v65;
    v36 = v34 - 20;
    *((_BYTE *)v34 + 56) |= 1u;
    v37 = v34 - 20;
    if ( *(v34 - 19) )
    {
      do
      {
        v37 = (__int64 *)v37[1];
      }
      while ( v37[1] );
    }
    while ( v37 != v36 )
    {
      *((_BYTE *)v37 + 216) |= 1u;
      v63 = (__int64 *)*v37;
      if ( *v37 )
      {
        v37 = (__int64 *)*v37;
        if ( v63[1] )
        {
          do
          {
            v37 = (__int64 *)v37[1];
          }
          while ( v37[1] );
        }
      }
      else
      {
        v37 = (__int64 *)v37[2];
      }
    }
  }
  do
  {
    v39 = IopRootDeviceNode;
    v40 = 0;
    while ( v39[1] )
    {
      v39 = (_QWORD *)v39[1];
    }
    while ( 1 )
    {
      v41 = IopRootDeviceNode;
      if ( v39 == IopRootDeviceNode )
      {
        break;
      }
      if ( (v39[27] & 2) != 0 )
      {
        for ( j = v39; j[1]; j = (_QWORD *)j[1] )
        {
          ;
        }
        while ( j != v39 )
        {
          *((_BYTE *)j + 216) |= 2u;
          v43 = *j;
          if ( *j )
          {
            j = (_QWORD *)*j;
            if ( *(_QWORD *)(v43 + 8) )
            {
              do
              {
                j = (_QWORD *)j[1];
              }
              while ( j[1] );
            }
          }
          else
          {
            j = (_QWORD *)j[2];
          }
        }
      }
      v44 = (_QWORD *)*v39;
      if ( *v39 )
      {
        v39 = (_QWORD *)*v39;
        if ( v44[1] )
        {
          do
          {
            v39 = (_QWORD *)v39[1];
          }
          while ( v39[1] );
        }
      }
      else
      {
        v39 = (_QWORD *)v39[2];
      }
    }
    while ( v41[1] )
    {
      v41 = (_QWORD *)v41[1];
    }
    v45 = IopRootDeviceNode;
    if ( v41 == IopRootDeviceNode )
    {
      break;
    }
    do
    {
      if ( (v41[27] & 2) != 0 )
      {
        for ( k = (_QWORD *)v41[22]; k != v41 + 22; k = (_QWORD *)*k )
        {
          v48 = *(k - 1);
          v49 = *(_BYTE *)(v48 + 56);
          if ( (v49 & 2) == 0 )
          {
            v40 = 1;
            *(_BYTE *)(v48 + 56) = v49 | 2;
          }
        }
      }
      v46 = (_QWORD *)*v41;
      if ( *v41 )
      {
        v41 = (_QWORD *)*v41;
        if ( v46[1] )
        {
          do
          {
            v41 = (_QWORD *)v41[1];
          }
          while ( v41[1] );
        }
      }
      else
      {
        v41 = (_QWORD *)v41[2];
      }
      v45 = IopRootDeviceNode;
    }
    while ( v41 != IopRootDeviceNode );
  }
  while ( v40 );
  while ( v45[1] )
  {
    v45 = (_QWORD *)v45[1];
  }
  while ( 1 )
  {
    v21 = IopRootDeviceNode;
    if ( v45 == IopRootDeviceNode )
    {
      break;
    }
    v50 = *((_BYTE *)v45 + 216);
    if ( (v50 & 2) != 0 )
    {
      v51 = (struct _DEVICE_OBJECT *)v45[26];
      *((_BYTE *)v45 + 216) = v50 + 1;
      ObfReferenceObjectWithTag(v51, 'pPoP');
      while ( v51 )
      {
        if ( v51->DeviceType == 7 )
        {
          ObfDereferenceObjectWithTag(v51, 'pPoP');
          if ( IopCheckDeviceFlags((__int64)(v45 + 20), 256) )
          {
            *((_BYTE *)v45 + 216) = 2;
          }
          break;
        }
        LowerDeviceObjectWithTag = (struct _DEVICE_OBJECT *)IoGetLowerDeviceObjectWithTag(v51, 0x70506F50u);
        ObfDereferenceObjectWithTag(v51, 'pPoP');
        v51 = LowerDeviceObjectWithTag;
      }
    }
    v53 = *v45;
    if ( *v45 )
    {
      v45 = (_QWORD *)*v45;
      if ( *(_QWORD *)(v53 + 8) )
      {
        do
        {
          v45 = (_QWORD *)v45[1];
        }
        while ( v45[1] );
      }
    }
    else
    {
      v45 = (_QWORD *)v45[2];
    }
  }
  do
  {
    v54 = 0;
    while ( v21[1] )
    {
      v21 = (_QWORD *)v21[1];
    }
    while ( 1 )
    {
      v55 = IopRootDeviceNode;
      if ( v21 == IopRootDeviceNode )
      {
        break;
      }
      v56 = (_BYTE *)v21[2];
      if ( v56 != IopRootDeviceNode )
      {
        v57 = *((_BYTE *)v21 + 216);
        if ( v56[216] > v57 )
        {
          v56[216] = v57;
          v56 = (_BYTE *)v21[2];
        }
      }
      v21 = (_QWORD *)*v21;
      if ( v21 )
      {
        while ( v21[1] )
        {
          v21 = (_QWORD *)v21[1];
        }
      }
      else
      {
        v21 = v56;
      }
    }
    while ( v55[1] )
    {
      v55 = (_QWORD *)v55[1];
    }
    v21 = IopRootDeviceNode;
    if ( v55 == IopRootDeviceNode )
    {
      break;
    }
    do
    {
      v58 = (_QWORD *)v55[24];
      v59 = v55;
      while ( v58 != v55 + 24 )
      {
        v60 = v58[5];
        v61 = *((_BYTE *)v55 + 216);
        if ( *(_BYTE *)(v60 + 56) > v61 )
        {
          v54 = 1;
          *(_BYTE *)(v60 + 56) = v61;
        }
        v58 = (_QWORD *)*v58;
      }
      v55 = (_QWORD *)*v55;
      if ( v55 )
      {
        while ( v55[1] )
        {
          v55 = (_QWORD *)v55[1];
        }
      }
      else
      {
        v55 = (_QWORD *)v59[2];
      }
      v21 = IopRootDeviceNode;
    }
    while ( v55 != IopRootDeviceNode );
  }
  while ( v54 );
  while ( v21[1] )
  {
    v21 = (_QWORD *)v21[1];
  }
  while ( v21 != IopRootDeviceNode )
  {
    if ( IopIsNotifyInBroadcast(*((_DWORD *)a1 + 94), (__int64)(v21 + 20)) )
    {
      ++*(_DWORD *)&a1[72 * *(unsigned __int8 *)(v22 + 216) + 16];
      v24 = *(PVOID *)(v22 + 16);
      if ( v24 != IopRootDeviceNode && IopIsNotifyInBroadcast(*((_DWORD *)a1 + 94), (__int64)v24 + 160) )
      {
        ++*(_DWORD *)(v22 + 256);
        ++*(_DWORD *)(*(_QWORD *)(v22 + 16) + 248LL);
      }
      v25 = v22 + 192;
      for ( m = *(_QWORD *)(v22 + 192); m != v25; m = *v64 )
      {
        if ( IopIsNotifyInBroadcast(*((_DWORD *)a1 + 94), *(_QWORD *)(m + 40)) )
        {
          ++*(_DWORD *)(v22 + 256);
        }
      }
      v27 = v22 + 176;
      for ( n = *(_QWORD *)(v22 + 176); n != v27; n = *v33 )
      {
        if ( IopIsNotifyInBroadcast(*((_DWORD *)a1 + 94), *(_QWORD *)(n - 8)) )
        {
          ++*(_DWORD *)(v22 + 248);
        }
      }
      v29 = 9LL * *(unsigned __int8 *)(v22 + 216);
      v30 = *(char ***)&a1[72 * *(unsigned __int8 *)(v22 + 216) + 32];
      v31 = &a1[72 * *(unsigned __int8 *)(v22 + 216) + 24];
      if ( *v30 != v31 )
      {
        goto LABEL_32;
      }
      *v23 = v31;
      *(_QWORD *)(v22 + 168) = v30;
      *v30 = (char *)v23;
      *(_QWORD *)&a1[8 * v29 + 32] = v23;
    }
    else
    {
      v32 = (char ***)v68;
      if ( *v68 != (char *)&v67 )
      {
        goto LABEL_32;
      }
      *(_QWORD *)(v22 + 168) = v68;
      *v23 = (char *)&v67;
      *v32 = v23;
      v68 = v23;
    }
    v20 = *(_QWORD **)v22;
    if ( *(_QWORD *)v22 )
    {
      v21 = *(_QWORD **)v22;
      if ( v20[1] )
      {
        do
        {
          v21 = (_QWORD *)v21[1];
        }
        while ( v21[1] );
      }
    }
    else
    {
      v21 = *(_QWORD **)(v22 + 16);
    }
  }
  IopFreePoDeviceNotifyListHead(&v67);
  result = &IopWarmEjectPdo;
  *a1 = 1;
  *((_QWORD *)a1 + 1) = &IopWarmEjectPdo;
  return result;
}
