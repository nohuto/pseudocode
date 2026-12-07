/*
 * XREFs of PiPnpRtlCacheObjectBaseKey
 * Callers:
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlObjectActionCallback
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memset_0
 *     PiDmGetObject
 *     PiDmObjectRelease
 *     PiPnpRtlObjectEventRelease
 *     PsGetCurrentServerSiloGlobals
 *     RtlInsertElementGenericTableFullAvl
 *     RtlLookupElementGenericTableFullAvl
 */

__int64 __fastcall PiPnpRtlCacheObjectBaseKey(__int64 a1, unsigned __int16 *a2, int a3, _QWORD *a4)
{
  __int64 v4; // rdi
  struct _KTHREAD *CurrentThread; // rbx
  char *v9; // rsi
  __int64 *v10; // r15
  __int64 *i; // rax
  struct _KTHREAD *v12; // rax
  void *v13; // r12
  unsigned __int16 *v14; // rax
  __int64 v15; // rcx
  int v16; // ebx
  unsigned __int16 *v17; // rbx
  unsigned __int16 v18; // dx
  __int64 v19; // rsi
  int v20; // r11d
  unsigned __int16 v21; // dx
  int v22; // r10d
  unsigned __int64 v23; // r9
  char **v24; // rax
  int Object; // eax
  char *Pool2; // rax
  PVOID inserted; // rax
  _QWORD *v28; // rsi
  __int64 v29; // r12
  __int64 v30; // r15
  int v31; // eax
  int v32; // ebx
  int v33; // eax
  PVOID v34; // [rsp+20h] [rbp-E0h]
  __int64 *v35; // [rsp+40h] [rbp-C0h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+48h] [rbp-B8h] BYREF
  void *v37; // [rsp+50h] [rbp-B0h] BYREF
  PVOID NodeOrParent; // [rsp+58h] [rbp-A8h] BYREF
  char *Buffer; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+68h] [rbp-98h]
  __int128 v41; // [rsp+70h] [rbp-90h]
  _DWORD v42[4]; // [rsp+80h] [rbp-80h] BYREF
  int v43; // [rsp+90h] [rbp-70h]
  char v44; // [rsp+94h] [rbp-6Ch]
  _QWORD *v45; // [rsp+98h] [rbp-68h]
  int v46; // [rsp+A0h] [rbp-60h]
  int v47; // [rsp+A4h] [rbp-5Ch]
  int v48; // [rsp+D0h] [rbp-30h] BYREF
  char v49; // [rsp+D4h] [rbp-2Ch]
  _QWORD *v50; // [rsp+D8h] [rbp-28h]
  int v51; // [rsp+E0h] [rbp-20h]
  int v52; // [rsp+E4h] [rbp-1Ch]
  char v53[8]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE *v54; // [rsp+118h] [rbp+18h]
  _BYTE v55[16]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 *v56; // [rsp+170h] [rbp+70h]
  int v57; // [rsp+178h] [rbp+78h]
  int v58; // [rsp+17Ch] [rbp+7Ch]

  v4 = a3;
  v40 = a1;
  if ( a3 >= 7 )
  {
    return 3221225659LL;
  }
  CurrentThread = KeGetCurrentThread();
  v9 = 0LL;
  v10 = 0LL;
  v35 = 0LL;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&PiPnpRtlActiveOperationsLock, 1u);
  for ( i = (__int64 *)PiPnpRtlActiveOperations; i != &PiPnpRtlActiveOperations; v35 = 0LL )
  {
    v10 = i;
    v35 = i;
    if ( (struct _KTHREAD *)i[2] == CurrentThread )
    {
      break;
    }
    i = (__int64 *)*i;
    v10 = 0LL;
  }
  ExReleaseResourceLite(&PiPnpRtlActiveOperationsLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v10 )
  {
    v12 = KeGetCurrentThread();
    --v12->KernelApcDisable;
    ExAcquireResourceSharedLite(&PiPnpRtlRemoveOperationDispatchLock, 1u);
    memset_0(v55, 0, 0x70uLL);
    memset_0(v53, 0, 0x50uLL);
    NodeOrParent = 0LL;
    Buffer = v53;
    SearchResult = TableEmptyTree;
    v13 = 0LL;
    v37 = 0LL;
    v56 = a2;
    v58 = v4;
    v41 = 0LL;
    if ( a2 )
    {
      v14 = a2;
      v15 = 0x7FFFLL;
      do
      {
        if ( !*v14 )
        {
          break;
        }
        ++v14;
        --v15;
      }
      while ( v15 );
      v16 = -1073741811;
      if ( !v15 )
      {
        goto LABEL_41;
      }
      v17 = a2;
      v18 = 2 * (0x7FFF - v15);
    }
    else
    {
      v17 = (unsigned __int16 *)*((_QWORD *)&v41 + 1);
      v18 = v41;
    }
    if ( (_DWORD)v4 == 3 )
    {
      if ( v18 <= 8u )
      {
        v16 = -1073741772;
        goto LABEL_41;
      }
      v17 += 4;
    }
    v19 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
    v57 = 0;
    v22 = v21 >> 1;
    if ( v21 >= 2u )
    {
      do
      {
        v23 = *v17++;
        --v22;
        if ( (unsigned int)v23 >= 0x61 )
        {
          if ( (unsigned int)v23 > 0x7A )
          {
            if ( v19 && (unsigned __int16)v23 >= 0xC0u )
            {
              LOWORD(v23) = *(_WORD *)(v19
                                     + 2
                                     * ((v23 & 0xF)
                                      + *(unsigned __int16 *)(v19
                                                            + 2LL
                                                            * (((unsigned __int8)v23 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v19 + 2 * (v23 >> 8))))))
                          + v23;
            }
          }
          else
          {
            LOWORD(v23) = v23 - 32;
          }
        }
        v20 = (unsigned __int16)v23 + 65599 * v20;
      }
      while ( v22 );
      v10 = v35;
    }
    v57 = v20;
    v54 = v55;
    v24 = (char **)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v10 + 3), &Buffer, &NodeOrParent, &SearchResult);
    if ( v24 )
    {
      v9 = *v24;
      v16 = 0;
      if ( *v24 )
      {
        goto LABEL_35;
      }
    }
    else
    {
      v9 = 0LL;
    }
    Object = PiDmGetObject(v4, a2, &v37);
    v16 = Object;
    if ( Object == -1073741772 )
    {
      v13 = v37;
      v9 = 0LL;
      v16 = 0;
      goto LABEL_41;
    }
    if ( Object >= 0 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0xF0uLL, 'ApnP');
      v35 = (__int64 *)Pool2;
      v9 = Pool2;
      if ( Pool2 )
      {
        *(_QWORD *)Pool2 = 1LL;
        *((_QWORD *)Pool2 + 2) = 0LL;
        *((_QWORD *)Pool2 + 3) = 0LL;
        *((_QWORD *)Pool2 + 4) = 0LL;
        *((_QWORD *)Pool2 + 5) = 0LL;
        *((_QWORD *)Pool2 + 6) = 0LL;
        *((_QWORD *)Pool2 + 7) = 0LL;
        *((_QWORD *)Pool2 + 8) = 0LL;
        *((_QWORD *)Pool2 + 9) = 5LL;
        *((_QWORD *)Pool2 + 1) = v37;
        inserted = RtlInsertElementGenericTableFullAvl(
                     (PRTL_AVL_TABLE)(v10 + 3),
                     &v35,
                     8u,
                     0LL,
                     NodeOrParent,
                     SearchResult);
        v9 = (char *)v35;
        if ( inserted )
        {
          goto LABEL_34;
        }
        v16 = -1073741670;
        goto LABEL_38;
      }
      v16 = -1073741670;
    }
    v13 = v37;
LABEL_38:
    if ( v9 )
    {
      PiPnpRtlObjectEventRelease(v9);
    }
    v9 = 0LL;
LABEL_41:
    if ( v13 )
    {
      PiDmObjectRelease(v13);
    }
    if ( v16 < 0 )
    {
      goto LABEL_44;
    }
LABEL_34:
    if ( !v9 )
    {
LABEL_44:
      ExReleaseResourceLite(&PiPnpRtlRemoveOperationDispatchLock);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      return (unsigned int)v16;
    }
LABEL_35:
    v28 = v9 + 16;
    if ( *v28 )
    {
LABEL_36:
      *a4 = *v28;
      goto LABEL_44;
    }
    memset_0(v42, 0, 0x50uLL);
    v29 = v40;
    v43 = 0x2000000;
    v44 = 0;
    v45 = v28;
    v30 = *(_QWORD *)(v40 + 488);
    v47 = 0;
    if ( v30 )
    {
      LODWORD(v34) = 1;
      v31 = guard_dispatch_icall_no_overrides(v40, a2, (unsigned int)v4, 2LL, v34, v42);
      if ( v31 == -1073741822 )
      {
        v30 = 0LL;
      }
      else
      {
        if ( v31 == -1073741536 )
        {
          goto LABEL_60;
        }
        if ( v31 )
        {
          goto LABEL_68;
        }
      }
    }
    v32 = v47;
    memset_0(&v48, 0, 0x40uLL);
    if ( (_WORD)v32 || (int)v4 <= 0 )
    {
      v16 = -1073741811;
    }
    else if ( *(_QWORD *)(v29 + 8 * v4 + 296) )
    {
      v48 = v43;
      v49 = v44;
      v50 = v45;
      v52 = v32;
      v16 = guard_dispatch_icall_no_overrides(v29, a2, (unsigned int)v4, 2LL, &v48);
      if ( v16 >= 0 )
      {
        v46 = v51;
      }
    }
    else
    {
      v16 = -1073741822;
    }
    if ( !v30 )
    {
      goto LABEL_54;
    }
    v42[0] = v16;
    LODWORD(v34) = 2;
    v33 = guard_dispatch_icall_no_overrides(v29, a2, (unsigned int)v4, 2LL, v34, v42);
    if ( v33 == -1073741822 )
    {
      goto LABEL_54;
    }
    if ( v33 != -1073741536 )
    {
      if ( v33 )
      {
LABEL_68:
        v16 = -1073741595;
        goto LABEL_69;
      }
LABEL_54:
      if ( v16 >= 0 )
      {
        goto LABEL_36;
      }
LABEL_69:
      *v28 = 0LL;
      goto LABEL_44;
    }
LABEL_60:
    v16 = v42[0];
    goto LABEL_54;
  }
  return 3221226021LL;
}
