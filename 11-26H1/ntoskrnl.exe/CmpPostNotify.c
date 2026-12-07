/*
 * XREFs of CmpPostNotify
 * Callers:
 *     CmpCloseKeyObject
 *     CmpDeleteKeyObject
 *     CmpFlushNotify
 *     CmpNotifyChangeKey
 *     CmpPerformUnloadKey
 *     CmpReportNotifyHelper
 * Callees:
 *     CmpDelayedDerefKeys
 *     CmpSignalDeferredPosts
 *     ExAcquireFastMutexUnsafe
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     Feature_2400955706__private_IsEnabledDeviceUsageNoInline
 *     KeInsertQueueApc
 *     KeSetEvent
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     ObDereferenceObjectDeferDelete
 */

void __fastcall CmpPostNotify(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5, __int128 *a6, _QWORD *a7)
{
  __int64 v7; // r15
  __int128 *v9; // rsi
  char v10; // cl
  _QWORD *v11; // rbp
  int v12; // eax
  _QWORD *v13; // r14
  _QWORD *v14; // rbx
  _QWORD *v15; // rax
  _QWORD *v16; // rdx
  _QWORD **v17; // rdx
  void **v18; // rcx
  unsigned __int8 v19; // di
  _QWORD **v20; // rdx
  void **v21; // rcx
  bool v22; // zf
  __int64 v23; // rcx
  _QWORD *v24; // rax
  unsigned __int8 CurrentIrql; // di
  __int64 v26; // rcx
  _QWORD *v27; // rax
  _QWORD *v28; // rdx
  __int128 **v29; // rax
  __int128 **v30; // rcx
  int v31; // eax
  _QWORD *v32; // rcx
  __int64 v33; // rax
  _QWORD *v34; // rcx
  __int64 v35; // r8
  _QWORD *v36; // rdx
  __int128 **v37; // rax
  __int128 **v38; // rdx
  __int128 **v39; // rax
  __int128 **v40; // rcx
  int v41; // eax
  void ***v42; // rdi
  void **v43; // rcx
  void **v44; // rax
  __int64 v45; // rdx
  char **v46; // rax
  void **v47; // rcx
  __int64 v48; // rdx
  _QWORD *v49; // rax
  _QWORD *v50; // rcx
  _QWORD *v51; // rcx
  __int64 v52; // rax
  __int128 v53; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v54[3]; // [rsp+30h] [rbp-38h] BYREF

  v7 = a4;
  v53 = 0LL;
  v54[0] = 0LL;
  if ( !a6 )
  {
    *((_QWORD *)&v53 + 1) = &v53;
    *(_QWORD *)&v53 = &v53;
  }
  v9 = &v53;
  if ( a6 )
  {
    v9 = a6;
  }
  if ( !a7 )
  {
    *((_QWORD *)&v54[0] + 1) = v54;
    *(_QWORD *)&v54[0] = v54;
  }
  v10 = a5;
  v11 = v54;
  if ( a7 )
  {
    v11 = a7;
  }
  if ( !a5 )
  {
    ExAcquireFastMutexUnsafe(&CmpPostLock);
    v10 = 0;
  }
  v12 = *(_DWORD *)(a1 + 48);
  v13 = (_QWORD *)(a1 + 16);
  if ( (_QWORD *)*v13 == v13 )
  {
    *(_DWORD *)(a1 + 48) = v12 | 0x80000000;
    if ( !v10 )
    {
      ExReleaseFastMutexUnsafe(&CmpPostLock);
    }
    return;
  }
  *(_DWORD *)(a1 + 48) = v12 & 0x7FFFFFFF;
  while ( 1 )
  {
    v14 = (_QWORD *)*v13;
    if ( (_QWORD *)*v13 == v13 )
    {
      break;
    }
    if ( (_QWORD *)v14[1] != v13 )
    {
      goto LABEL_91;
    }
    v15 = (_QWORD *)*v14;
    if ( *(_QWORD **)(*v14 + 8LL) != v14 )
    {
      goto LABEL_91;
    }
    *v13 = v15;
    v15[1] = v13;
    if ( (unsigned int)Feature_2400955706__private_IsEnabledDeviceUsageNoInline() )
    {
      *v14 = 0LL;
      v14[1] = 0LL;
      if ( (_DWORD)v7 == 267 && (v14[7] & 0x10000) == 0 )
      {
        v23 = v14[4];
        v24 = v14 + 4;
        if ( v23 || v14[5] )
        {
          if ( *(_QWORD **)(v23 + 8) != v24 )
          {
            goto LABEL_91;
          }
          v16 = (_QWORD *)v14[5];
          if ( (_QWORD *)*v16 != v24 )
          {
            goto LABEL_91;
          }
          *v16 = v23;
          *(_QWORD *)(v23 + 8) = v16;
          *v24 = 0LL;
          v14[5] = 0LL;
        }
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 1 )
        {
          __writecr8(1uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v16) = 1;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v16);
        }
        v26 = v14[2];
        v27 = v14 + 2;
        if ( v26 || v14[3] )
        {
          if ( *(_QWORD **)(v26 + 8) != v27 )
          {
            goto LABEL_91;
          }
          v28 = (_QWORD *)v14[3];
          if ( (_QWORD *)*v28 != v27 )
          {
            goto LABEL_91;
          }
          *v28 = v26;
          *(_QWORD *)(v26 + 8) = v28;
          *v27 = 0LL;
          v14[3] = 0LL;
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        v22 = (unsigned __int16)*((_DWORD *)v14 + 14) == 1;
        goto LABEL_51;
      }
LABEL_58:
      v31 = *((_DWORD *)v14 + 14);
      if ( (v31 & 0x10000) == 0 )
      {
        v32 = v14;
        do
        {
          v33 = v32[4];
          *(_DWORD *)(v33 + 24) &= ~0x10000u;
          v32 = (_QWORD *)(v33 - 32);
        }
        while ( (_QWORD *)(v33 - 32) != v14 );
        *((_DWORD *)v14 + 14) |= 0x10000u;
        v31 = *((_DWORD *)v14 + 14);
      }
      if ( (_WORD)v31 != 1 )
      {
        v34 = (_QWORD *)v14[4];
        if ( v34 != v14 + 4 )
        {
          v35 = *(v34 - 4);
          if ( *(_QWORD **)(v35 + 8) != v34 - 4 )
          {
            goto LABEL_91;
          }
          v36 = (_QWORD *)*(v34 - 3);
          if ( (_QWORD *)*v36 != v34 - 4 )
          {
            goto LABEL_91;
          }
          *v36 = v35;
          *(_QWORD *)(v35 + 8) = v36;
          v37 = (__int128 **)v34[2];
          if ( v37 )
          {
            v38 = (__int128 **)*((_QWORD *)v9 + 1);
            if ( *v38 != v9 )
            {
              goto LABEL_91;
            }
            *v37 = v9;
            v37[1] = (__int128 *)v38;
            *v38 = (__int128 *)v37;
            *((_QWORD *)v9 + 1) = v37;
            v34[2] = 0LL;
          }
        }
        v39 = (__int128 **)v14[6];
        if ( v39 )
        {
          v40 = (__int128 **)*((_QWORD *)v9 + 1);
          if ( *v40 != v9 )
          {
            goto LABEL_91;
          }
          *v39 = v9;
          v39[1] = (__int128 *)v40;
          *v40 = (__int128 *)v39;
          *((_QWORD *)v9 + 1) = v39;
          v14[6] = 0LL;
        }
      }
      v41 = *((_DWORD *)v14 + 14);
      if ( (unsigned __int16)v41 == 1 )
      {
        v52 = v14[8];
        *v14 = 0LL;
        *(_DWORD *)(v52 + 24) = v7;
        KeSetEvent((PRKEVENT)v14[8], 0, 0);
      }
      else if ( (unsigned __int16)v41 == 2 )
      {
        KeInsertQueueApc(v14[8] + 16LL, v7, (__int64)v14, 0);
      }
      else if ( (unsigned int)(unsigned __int16)v41 - 3 <= 1 )
      {
        v42 = (void ***)v14[4];
        if ( v42 != v14 + 4 )
        {
          v43 = *v42;
          if ( (*v42)[1] != v42 )
          {
            goto LABEL_91;
          }
          v44 = v42[1];
          if ( *v44 != v42 )
          {
            goto LABEL_91;
          }
          *v44 = v43;
          v43[1] = v44;
          v45 = (__int64)*(v42 - 2);
          if ( *(void ****)(v45 + 8) != v42 - 2 )
          {
            goto LABEL_91;
          }
          v46 = (char **)*(v42 - 1);
          if ( *v46 != (char *)(v42 - 2) )
          {
            goto LABEL_91;
          }
          *v46 = (char *)v45;
          *(_QWORD *)(v45 + 8) = v46;
          v47 = v42[2];
          if ( v47 )
          {
            ObDereferenceObjectDeferDelete(v47[2]);
            ExFreePoolWithTag(v42[2], 0);
          }
          if ( ((_DWORD)v42[3] & 0x10000) != 0 )
          {
            ExFreePoolWithTag(v42[4], 0);
          }
          ExFreePoolWithTag(v42 - 4, 0);
        }
        v48 = v14[2];
        v49 = v14 + 2;
        if ( *(_QWORD **)(v48 + 8) != v14 + 2 )
        {
          goto LABEL_91;
        }
        v50 = (_QWORD *)v14[3];
        if ( (_QWORD *)*v50 != v49 )
        {
          goto LABEL_91;
        }
        *v50 = v48;
        *(_QWORD *)(v48 + 8) = v50;
        v51 = (_QWORD *)v11[1];
        if ( (_QWORD *)*v51 != v11 )
        {
          goto LABEL_91;
        }
        *v49 = v11;
        v14[3] = v51;
        *v51 = v49;
        v11[1] = v49;
      }
    }
    else
    {
      if ( (_DWORD)v7 != 267 || (v14[7] & 0x10000) != 0 )
      {
        goto LABEL_58;
      }
      v17 = (_QWORD **)v14[4];
      if ( v17[1] != v14 + 4 )
      {
        goto LABEL_91;
      }
      v18 = (void **)v14[5];
      if ( *v18 != v14 + 4 )
      {
        goto LABEL_91;
      }
      *v18 = v17;
      v17[1] = v18;
      v19 = KeGetCurrentIrql();
      if ( v19 != 1 )
      {
        __writecr8(1uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v17) = 1;
        KiRaiseIrqlProcessIrqlFlags(v19, (int)v17);
      }
      v20 = (_QWORD **)v14[2];
      if ( v20[1] != v14 + 2 || (v21 = (void **)v14[3], *v21 != v14 + 2) )
      {
LABEL_91:
        __fastfail(3u);
      }
      *v21 = v20;
      v20[1] = v21;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
      }
      __writecr8(v19);
      v22 = *((_DWORD *)v14 + 14) == 1;
LABEL_51:
      if ( !v22 )
      {
        v29 = (__int128 **)v14[6];
        if ( v29 )
        {
          v30 = (__int128 **)*((_QWORD *)v9 + 1);
          if ( *v30 != v9 )
          {
            goto LABEL_91;
          }
          *v29 = v9;
          v29[1] = (__int128 *)v30;
          *v30 = (__int128 *)v29;
          *((_QWORD *)v9 + 1) = v29;
          v14[6] = 0LL;
        }
        if ( (v14[7] & 0x10000) != 0 )
        {
          ExFreePoolWithTag((PVOID)v14[8], 0);
        }
        ExFreePoolWithTag(v14, 0);
      }
    }
  }
  if ( !a5 )
  {
    ExReleaseFastMutexUnsafe(&CmpPostLock);
  }
  if ( !a6 )
  {
    CmpDelayedDerefKeys((void **)v9);
  }
  if ( !a7 )
  {
    CmpSignalDeferredPosts(v11);
  }
}
