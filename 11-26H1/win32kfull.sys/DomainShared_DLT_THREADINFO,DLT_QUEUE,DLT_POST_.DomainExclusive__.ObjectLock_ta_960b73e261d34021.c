/*
 * XREFs of ??0?$ObjectLock@UtagObjLock@@U1@U1@@?$DomainExclusive@$$V@?$DomainShared@VDLT_THREADINFO@@VDLT_QUEUE@@VDLT_POST@@@@QEAA@AEAUtagObjLock@@00@Z
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 * Callees:
 *     ??$ClearCObjLock@PEAUtagObjLock@@@@YAXAEAPEAUtagObjLock@@@Z
 *     vDLOrderDispositionCompare
 *     vOLOrderCompare
 */

char *__fastcall DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>(
        char *Base,
        __int64 a2,
        __int64 a3,
        tagObjLock *a4)
{
  unsigned int DLT; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 UserSessionState; // rax
  tagObjLock **v16; // r15
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // rax
  tagObjLock *v32; // rcx
  unsigned int i; // ebx
  unsigned int j; // ebx
  unsigned int v35; // edi
  char *v36; // rbx
  unsigned int k; // ebx

  DLT = DLT_THREADINFO::getDLT();
  *(_QWORD *)Base = GetDomainLockRef(DLT);
  Base[8] = 0;
  v9 = DLT_QUEUE::getDLT();
  *((_QWORD *)Base + 2) = GetDomainLockRef(v9);
  Base[24] = 0;
  v10 = DLT_POST::getDLT();
  *((_QWORD *)Base + 4) = GetDomainLockRef(v10);
  Base[40] = 0;
  UserSessionState = W32GetUserSessionState(v12, v11, v13, v14);
  Base[56] = 0;
  v16 = (tagObjLock **)(Base + 64);
  *((_QWORD *)Base + 6) = UserSessionState + 43528;
  *((_OWORD *)Base + 4) = 0LL;
  *((_OWORD *)Base + 5) = 0LL;
  Base[96] = 0;
  v21 = W32GetUserSessionState(v18, v17, v19, v20);
  v25 = 0LL;
  if ( a2 != v21 + 43624 )
  {
    v25 = a2;
  }
  *((_QWORD *)Base + 10) = v25;
  v26 = W32GetUserSessionState(v25, v22, v23, v24);
  v30 = 0LL;
  if ( a3 != v26 + 43624 )
  {
    v30 = a3;
  }
  *((_QWORD *)Base + 9) = v30;
  v31 = W32GetUserSessionState(v30, v27, v28, v29);
  v32 = 0LL;
  if ( a4 != (tagObjLock *)(v31 + 43624) )
  {
    v32 = a4;
  }
  *v16 = v32;
  qsort(Base + 64, 3uLL, 8uLL, (int (__cdecl *)(const void *, const void *))vOLOrderCompare);
  for ( i = 1; i < 3; ++i )
  {
    if ( !(unsigned int)vOLOrderCompare(&v16[i], &v16[i - 1]) )
    {
      ClearCObjLock<tagObjLock *>(&v16[i - 1]);
    }
  }
  qsort(Base, 3uLL, 0x10uLL, (int (__cdecl *)(const void *, const void *))vDLOrderDispositionCompare);
  for ( j = 1; j < 3; ++j )
  {
    if ( !(unsigned int)vDLOrderDispositionCompare(
                          (unsigned __int64 **)&Base[16 * j],
                          (unsigned __int64 **)&Base[16 * (j - 1)]) )
    {
      ClearCObjLock<tagObjLock *>(&Base[16 * (j - 1)]);
    }
  }
  if ( !Base[96] )
  {
    v35 = 0;
    v36 = Base;
    do
    {
      if ( *(_QWORD *)v36 )
      {
        if ( v36[8] )
        {
          tagDomLock::LockExclusive();
        }
        else
        {
          tagDomLock::LockShared();
        }
      }
      ++v35;
      v36 += 16;
    }
    while ( v35 < 3 );
    for ( k = 0; k < 3; ++k )
    {
      if ( *v16 )
      {
        tagObjLock::LockExclusive(*v16);
      }
      ++v16;
    }
    Base[96] = 1;
  }
  return Base;
}
