/*
 * XREFs of ?bInit@UMPDOBJ@@QEAAHXZ
 * Callers:
 *     ??0XUMPDOBJ@@QEAA@XZ
 * Callees:
 *     ??0PROXYPORT@@QEAA@_K@Z
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?bSandboxedCurrentProcess@@YAEXZ
 *     ?CreateUMPDHeap@UMPDOBJ@@AEAAPEAU_UMPDHEAP@@XZ
 *     ?FreeNonCachedUserMem@UMPDOBJ@@QEAAXXZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     memset_0
 */

__int64 __fastcall UMPDOBJ::bInit(struct _UMPDHEAP **this)
{
  __int64 v2; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v4; // rsi
  struct _GRETHREAD *CurrentThread; // rax
  struct _GRETHREAD *v7; // rbx
  __int64 v8; // rcx
  bool v9; // al
  UMPDOBJ *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rsi
  char v13; // r14
  struct Gre::Base::SESSION_GLOBALS *v14; // rbx
  __int64 v15; // r9
  struct _UMPDHEAP *v16; // rax
  struct _UMPDHEAP *UMPDHeap; // rax
  struct _UMPDHEAP *v18; // rax
  _OWORD v19[2]; // [rsp+20h] [rbp-30h] BYREF
  UMPDOBJ *v20; // [rsp+40h] [rbp-10h]
  char v21; // [rsp+48h] [rbp-8h]
  struct _UMPDHEAP *v22; // [rsp+78h] [rbp+28h] BYREF

  memset_0(this, 0, 0x1C0uLL);
  *((_DWORD *)this + 9) = 1886221639;
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v2);
  v4 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
  {
    GreGetCurrentThread();
    return 0LL;
  }
  CurrentThread = GreGetCurrentThread();
  v7 = CurrentThread;
  if ( !v4 || !CurrentThread )
  {
    return 0LL;
  }
  this[52] = GreGetCurrentThread();
  *((_DWORD *)this + 106) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
  v9 = bSandboxedCurrentProcess(v8);
  *((_BYTE *)this + 440) = v9;
  if ( !v9 )
  {
    if ( *((struct _GRETHREAD **)v7 + 9) == (struct _GRETHREAD *)((char *)v7 + 72) )
    {
      v16 = (struct _UMPDHEAP *)*((_QWORD *)v7 + 6);
      if ( !v16 )
      {
        UMPDHeap = UMPDOBJ::CreateUMPDHeap(v10);
        this[7] = UMPDHeap;
        *((_QWORD *)v7 + 6) = UMPDHeap;
        v16 = this[7];
LABEL_23:
        if ( !v16 )
        {
          return 0LL;
        }
        goto LABEL_11;
      }
      *((_DWORD *)v16 + 6) = 0;
    }
    else
    {
      v16 = UMPDOBJ::CreateUMPDHeap(v10);
    }
    this[7] = v16;
    goto LABEL_23;
  }
  v11 = *((_QWORD *)v7 + 7);
  if ( v11 )
  {
    this[51] = (struct _UMPDHEAP *)v11;
    *(_DWORD *)(v11 + 72) = 0;
  }
  else
  {
    PROXYPORT::PROXYPORT((PROXYPORT *)&v22);
    v18 = v22;
    if ( !v22 )
    {
      return 0LL;
    }
    this[51] = v22;
    *((_QWORD *)v7 + 7) = v18;
  }
  this[3] = v7;
LABEL_11:
  v12 = *((_QWORD *)v7 + 41);
  v13 = 0;
  if ( v12 && *(_BYTE *)(v12 + 80) )
  {
    *(_BYTE *)(v12 + 80) = 0;
    v13 = 1;
  }
  v14 = Gre::Base::Globals(v10);
  memset(v19, 0, sizeof(v19));
  PushThreadGuardedObject(
    (__int64)v19,
    (__int64)v19,
    (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v15) = 17;
  v20 = 0LL;
  v21 = 0;
  if ( !HmgInsertObjectInternal((__int64)v14, (__int64)this, 11LL, v15) )
  {
    HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v19);
    if ( v13 )
    {
      *(_BYTE *)(v12 + 80) = 1;
    }
    UMPDOBJ::FreeNonCachedUserMem((UMPDOBJ *)this);
    return 0LL;
  }
  v20 = (UMPDOBJ *)this;
  GreInitializePushLock((__int64)(this + 48));
  if ( v20 && !v21 )
  {
    _InterlockedDecrement16((volatile signed __int16 *)v20 + 6);
  }
  PopThreadGuardedObject((__int64)v19);
  if ( v13 )
  {
    *(_BYTE *)(v12 + 80) = 1;
  }
  return 1LL;
}
