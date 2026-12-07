/*
 * XREFs of ??0?$ObjectLock@UtagObjLock@@U1@@?$DomainExclusive@$$V@?$DomainShared@VDLT_THREADINFO@@VDLT_QUEUE@@@@QEAA@AEAUtagObjLock@@0@Z
 * Callers:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ??$ClearCObjLock@PEAUtagObjLock@@@@YAXAEAPEAUtagObjLock@@@Z
 *     vDLOrderDispositionCompare
 *     vOLOrderCompare
 */

char *__fastcall DomainShared<DLT_THREADINFO,DLT_QUEUE>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock>::ObjectLock<tagObjLock,tagObjLock>(
        char *Base,
        __int64 a2,
        tagObjLock *a3)
{
  unsigned int DLT; // eax
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 UserSessionState; // rax
  tagObjLock **v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rax
  tagObjLock *v24; // rcx
  unsigned int i; // ebx
  unsigned int j; // ebx
  unsigned int v27; // edi
  char *v28; // rbx
  unsigned int k; // ebx

  DLT = DLT_THREADINFO::getDLT();
  *(_QWORD *)Base = GetDomainLockRef(DLT);
  Base[8] = 0;
  v7 = DLT_QUEUE::getDLT();
  *((_QWORD *)Base + 2) = GetDomainLockRef(v7);
  Base[24] = 0;
  UserSessionState = W32GetUserSessionState(v9, v8, v10, v11);
  Base[40] = 0;
  v13 = (tagObjLock **)(Base + 48);
  *((_QWORD *)Base + 4) = UserSessionState + 43528;
  *((_OWORD *)Base + 3) = 0LL;
  *((_QWORD *)Base + 8) = 0LL;
  Base[72] = 0;
  v18 = W32GetUserSessionState(v15, v14, v16, v17);
  v22 = 0LL;
  if ( a2 != v18 + 43624 )
  {
    v22 = a2;
  }
  *((_QWORD *)Base + 7) = v22;
  v23 = W32GetUserSessionState(v22, v19, v20, v21);
  v24 = 0LL;
  if ( a3 != (tagObjLock *)(v23 + 43624) )
  {
    v24 = a3;
  }
  *v13 = v24;
  qsort(Base + 48, 2uLL, 8uLL, (int (__cdecl *)(const void *, const void *))vOLOrderCompare);
  for ( i = 1; i < 2; ++i )
  {
    if ( !(unsigned int)vOLOrderCompare(&v13[i], &v13[i - 1]) )
    {
      ClearCObjLock<tagObjLock *>(&v13[i - 1]);
    }
  }
  qsort(Base, 2uLL, 0x10uLL, (int (__cdecl *)(const void *, const void *))vDLOrderDispositionCompare);
  for ( j = 1; j < 2; ++j )
  {
    if ( !(unsigned int)vDLOrderDispositionCompare(
                          (unsigned __int64 **)&Base[16 * j],
                          (unsigned __int64 **)&Base[16 * (j - 1)]) )
    {
      ClearCObjLock<tagObjLock *>(&Base[16 * (j - 1)]);
    }
  }
  if ( !Base[72] )
  {
    v27 = 0;
    v28 = Base;
    do
    {
      if ( *(_QWORD *)v28 )
      {
        if ( v28[8] )
        {
          tagDomLock::LockExclusive();
        }
        else
        {
          tagDomLock::LockShared();
        }
      }
      ++v27;
      v28 += 16;
    }
    while ( v27 < 2 );
    for ( k = 0; k < 2; ++k )
    {
      if ( *v13 )
      {
        tagObjLock::LockExclusive(*v13);
      }
      ++v13;
    }
    Base[72] = 1;
  }
  return Base;
}
